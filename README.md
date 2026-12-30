# Estrutura do Projeto

| Diretório | Arquivos | Descrição |
| :--- | :--- | :--- |
| `persistence/engine/` | `pg_engine.{h,c}` | Evita colisão genérica com outros subsistemas do servidor C (ex.: `engine.c` de rede ou de fila) e deixa explícito que a interface encapsula libpq (`PGconn`, reconexão, `PQstatus`). |
| `persistence/tx/` | `pg_tx.{h,c}` | Isola início, commit, rollback, savepoints e verificação de estado (`PQTRANS_INERROR`) para não misturar ciclo de vida de transação com abertura de conexão. |
| `persistence/repositories/` | `<entidade>_repo.{h,c}` | Concentra operações atômicas e consultas de uma tabela (ou agregado mínimo), recebendo conexão/transação já aberta. |
| `persistence/workflows/` | `<fluxo>_tx.{h,c}` | Abriga transações que cruzam múltiplas tabelas (ex.: criar pedido, baixar estoque e gravar `request_id` de auditoria), evitando que um repositório faça `COMMIT` sozinho. |
| `persistence/schema/` | `migrations.sql` | Mantém DDL fora dos arquivos de CRUD diário para não acoplar criação de tabela à execução do servidor. |
