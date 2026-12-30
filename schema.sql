create table if not exists usuario(
    id int,
    nome varchar(100) not null,
    cpf char(11) not null,
    rg varchar(15) not null,
    data_nascimento,
    senha varchar(64) not null,
    status int not null
    created_at,
    updated_at
);

create table if not exists logs_auditoria(
    id int,
    action varchar(20) not null,
    fk_user int not null,
    old_data not null, 
    new_data not null,
    created_at
);

create table if not exists endereco(
    id int,
    logradouro varchar(100) not null,
    numero int not null,
    complemento varchar(50) not null,
    cep char(8) not null,
    cidade varchar(50) not null,
    estado char(2) not null,
    created_at,
    updated_at
);

create table if not exists perfil(
    id int,
    descricao varchar(20) not null,
    codigo varchar(5) not null,
    created_at,
    updated_at
);

create table if not exists usuario_perfil(
    id int,
    fk_usuario int not null,
    fk_perfil int not null  
);