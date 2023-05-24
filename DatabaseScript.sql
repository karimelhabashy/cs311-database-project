/*==============================================================*/
/* DBMS name:      Microsoft SQL Server 2005                    */
/* Created on:     5/19/2023 8:42:28 PM                         */
/*==============================================================*/


if exists (select 1
   from sys.sysreferences r join sys.sysobjects o on (o.id = r.constid and o.type = 'F')
   where r.fkeyid = object_id('AIRCRAFT') and o.name = 'FK_AIRCRAFT_ADDS_ADMIN')
alter table AIRCRAFT
   drop constraint FK_AIRCRAFT_ADDS_ADMIN
go

if exists (select 1
   from sys.sysreferences r join sys.sysobjects o on (o.id = r.constid and o.type = 'F')
   where r.fkeyid = object_id('AVIALABLESEATS') and o.name = 'FK_AVIALABL_CONTAINS_CLASS')
alter table AVIALABLESEATS
   drop constraint FK_AVIALABL_CONTAINS_CLASS
go

if exists (select 1
   from sys.sysreferences r join sys.sysobjects o on (o.id = r.constid and o.type = 'F')
   where r.fkeyid = object_id('BOOKING') and o.name = 'FK_BOOKING_BOOKS_CUSTOMER')
alter table BOOKING
   drop constraint FK_BOOKING_BOOKS_CUSTOMER
go

if exists (select 1
   from sys.sysreferences r join sys.sysobjects o on (o.id = r.constid and o.type = 'F')
   where r.fkeyid = object_id('BOOKING') and o.name = 'FK_BOOKING_HAS_FLIGHT')
alter table BOOKING
   drop constraint FK_BOOKING_HAS_FLIGHT
go

if exists (select 1
   from sys.sysreferences r join sys.sysobjects o on (o.id = r.constid and o.type = 'F')
   where r.fkeyid = object_id('CLASS') and o.name = 'FK_CLASS_CONSIST_O_FLIGHT')
alter table CLASS
   drop constraint FK_CLASS_CONSIST_O_FLIGHT
go

if exists (select 1
   from sys.sysreferences r join sys.sysobjects o on (o.id = r.constid and o.type = 'F')
   where r.fkeyid = object_id('FLIGHT') and o.name = 'FK_FLIGHT_BELONG_TO_AIRCRAFT')
alter table FLIGHT
   drop constraint FK_FLIGHT_BELONG_TO_AIRCRAFT
go

if exists (select 1
   from sys.sysreferences r join sys.sysobjects o on (o.id = r.constid and o.type = 'F')
   where r.fkeyid = object_id('FLIGHT') and o.name = 'FK_FLIGHT_CREATS_ADMIN')
alter table FLIGHT
   drop constraint FK_FLIGHT_CREATS_ADMIN
go

if exists (select 1
   from sys.sysreferences r join sys.sysobjects o on (o.id = r.constid and o.type = 'F')
   where r.fkeyid = object_id('HAVE') and o.name = 'FK_HAVE_HAVE_CUSTOMER')
alter table HAVE
   drop constraint FK_HAVE_HAVE_CUSTOMER
go

if exists (select 1
   from sys.sysreferences r join sys.sysobjects o on (o.id = r.constid and o.type = 'F')
   where r.fkeyid = object_id('HAVE') and o.name = 'FK_HAVE_HAVE2_DEPENDAN')
alter table HAVE
   drop constraint FK_HAVE_HAVE2_DEPENDAN
go

if exists (select 1
            from  sysobjects
           where  id = object_id('ADMIN')
            and   type = 'U')
   drop table ADMIN
go

if exists (select 1
            from  sysindexes
           where  id    = object_id('AIRCRAFT')
            and   name  = 'ADDS_FK'
            and   indid > 0
            and   indid < 255)
   drop index AIRCRAFT.ADDS_FK
go

if exists (select 1
            from  sysobjects
           where  id = object_id('AIRCRAFT')
            and   type = 'U')
   drop table AIRCRAFT
go

if exists (select 1
            from  sysindexes
           where  id    = object_id('AVIALABLESEATS')
            and   name  = 'CONTAINS_FK'
            and   indid > 0
            and   indid < 255)
   drop index AVIALABLESEATS.CONTAINS_FK
go

if exists (select 1
            from  sysobjects
           where  id = object_id('AVIALABLESEATS')
            and   type = 'U')
   drop table AVIALABLESEATS
go

if exists (select 1
            from  sysindexes
           where  id    = object_id('BOOKING')
            and   name  = 'HAS_FK'
            and   indid > 0
            and   indid < 255)
   drop index BOOKING.HAS_FK
go

if exists (select 1
            from  sysindexes
           where  id    = object_id('BOOKING')
            and   name  = 'BOOKS_FK'
            and   indid > 0
            and   indid < 255)
   drop index BOOKING.BOOKS_FK
go

if exists (select 1
            from  sysobjects
           where  id = object_id('BOOKING')
            and   type = 'U')
   drop table BOOKING
go

if exists (select 1
            from  sysindexes
           where  id    = object_id('CLASS')
            and   name  = 'CONSIST_OF_FK'
            and   indid > 0
            and   indid < 255)
   drop index CLASS.CONSIST_OF_FK
go

if exists (select 1
            from  sysobjects
           where  id = object_id('CLASS')
            and   type = 'U')
   drop table CLASS
go

if exists (select 1
            from  sysobjects
           where  id = object_id('CUSTOMER')
            and   type = 'U')
   drop table CUSTOMER
go

if exists (select 1
            from  sysobjects
           where  id = object_id('DEPENDANT')
            and   type = 'U')
   drop table DEPENDANT
go

if exists (select 1
            from  sysindexes
           where  id    = object_id('FLIGHT')
            and   name  = 'CREATS_FK'
            and   indid > 0
            and   indid < 255)
   drop index FLIGHT.CREATS_FK
go

if exists (select 1
            from  sysindexes
           where  id    = object_id('FLIGHT')
            and   name  = 'BELONG_TO_FK'
            and   indid > 0
            and   indid < 255)
   drop index FLIGHT.BELONG_TO_FK
go

if exists (select 1
            from  sysobjects
           where  id = object_id('FLIGHT')
            and   type = 'U')
   drop table FLIGHT
go

if exists (select 1
            from  sysindexes
           where  id    = object_id('HAVE')
            and   name  = 'HAVE2_FK'
            and   indid > 0
            and   indid < 255)
   drop index HAVE.HAVE2_FK
go

if exists (select 1
            from  sysindexes
           where  id    = object_id('HAVE')
            and   name  = 'HAVE_FK'
            and   indid > 0
            and   indid < 255)
   drop index HAVE.HAVE_FK
go

if exists (select 1
            from  sysobjects
           where  id = object_id('HAVE')
            and   type = 'U')
   drop table HAVE
go

/*==============================================================*/
/* Table: ADMIN                                                 */
/*==============================================================*/
create table ADMIN (
   SSN                  varchar(14)          not null,
   USER_NAME            varchar(25)          not null,
   PASSWORD             varchar(25)          not null,
   FIRST_NAME           varchar(25)          not null,
   LAST_NAME            varchar(25)          not null,
   PHONE                varchar(11)          not null,
   constraint PK_ADMIN primary key nonclustered (SSN)
)
go

/*==============================================================*/
/* Table: AIRCRAFT                                              */
/*==============================================================*/
create table AIRCRAFT (
   CRAFT_ID             numeric              not null identity(1,1),
   SSN                  varchar(14)          not null,
   CRAFT_NAME           varchar(25)          not null,
   CRAFT_CAPACITY       varchar(25)          not null,
   CRAFT_MODEL          varchar(25)          not null,
   constraint PK_AIRCRAFT primary key nonclustered (CRAFT_ID)
)
go

/*==============================================================*/
/* Index: ADDS_FK                                               */
/*==============================================================*/
create index ADDS_FK on AIRCRAFT (
SSN ASC
)
go

/*==============================================================*/
/* Table: AVIALABLESEATS                                        */
/*==============================================================*/
create table AVIALABLESEATS (
   AVIALABEL_SEATS      numeric              not null,
   CLASS_NAME           varchar(25)          not null,
   FLIGHT_NUMBER        numeric              not null,
constraint PK_AVIALABLESEATS primary key nonclustered (AVIALABEL_SEATS , CLASS_NAME , FLIGHT_NUMBER)
)
go

/*==============================================================*/
/* Index: CONTAINS_FK                                           */
/*==============================================================*/
create index CONTAINS_FK on AVIALABLESEATS (
CLASS_NAME ASC
)
go

/*==============================================================*/
/* Index: CONTAINS_FK                                           */
/*==============================================================*/
create index CONTAINS_FK2 on AVIALABLESEATS (
FLIGHT_NUMBER ASC
)
go


/*==============================================================*/
/* Table: BOOKING                                               */
/*==============================================================*/
create table BOOKING (
   BOOKING_ID           numeric              not null identity(1,1),
   SSN2                 varchar(14)          not null,
   FLIGHT_NUMBER        numeric              not null,
   BOOKING_DATE         varchar(14)          not null,
   SEAT_NUMBER          numeric              not null,
   BOOKING_STATUS       varchar(25)          not null,
   TOTAL_PRICE          numeric              not null,
   Class				varchar(14)          not null,
   constraint PK_BOOKING primary key nonclustered (BOOKING_ID)
)
go

/*==============================================================*/
/* Index: BOOKS_FK                                              */
/*==============================================================*/
create index BOOKS_FK on BOOKING (
SSN2 ASC
)
go

/*==============================================================*/
/* Index: HAS_FK                                                */
/*==============================================================*/
create index HAS_FK on BOOKING (
FLIGHT_NUMBER ASC
)
go

/*==============================================================*/
/* Table: CLASS                                                 */
/*==============================================================*/
create table CLASS (
   CLASS_NAME           varchar(25)          not null,
   FLIGHT_NUMBER        numeric              not null,
   PRICE                numeric              not null,
 constraint PK_CLASS primary key nonclustered (CLASS_NAME , FLIGHT_NUMBER)
 )
go

/*==============================================================*/
/* Index: CONSIST_OF_FK                                         */
/*==============================================================*/
create index CONSIST_OF_FK on CLASS (
FLIGHT_NUMBER ASC
)
go

/*==============================================================*/
/* Table: CUSTOMER                                              */
/*==============================================================*/
create table CUSTOMER (
   SSN2                 varchar(14)          not null,
   USER_NAME            varchar(25)          not null,
   PASSWORD             varchar(25)          not null,
   FIRST_NAME           varchar(25)          not null,
   LAST_NAME            varchar(25)          not null,
   PHONE                varchar(11)          not null,
   BIRTH_DATE           datetime             not null,
   PASSPORT_NUMBER      varchar(25)          not null,
   NATIONALITY          varchar(25)          null,
   constraint PK_CUSTOMER primary key nonclustered (SSN2)
)
go

/*==============================================================*/
/* Table: DEPENDANT                                             */
/*==============================================================*/
create table DEPENDANT (
   NAME                 varchar(25)          not null,
   GENDER               varchar(25)          not null,
   BIRTH_DATE           datetime             not null,
   NATIONALITY          varchar(25)          null,
   constraint PK_DEPENDANT primary key nonclustered (NAME)
)
go

/*==============================================================*/
/* Table: FLIGHT                                                */
/*==============================================================*/
create table FLIGHT (
   FLIGHT_NUMBER        numeric              not null identity(1,1),
   SSN                  varchar(14)          not null,
   CRAFT_ID             numeric              not null,
   DEPARTUR_DATE        varchar(14)          not null,
   ARRIVAL_DATE         varchar(14)          not null,
   SOURCE               varchar(25)          not null,
   DESTINATION          varchar(25)          not null,
   depTime              varchar(14)          not null,
   arTime               varchar(14)          not null,

   constraint PK_FLIGHT primary key nonclustered (FLIGHT_NUMBER)
)
go

/*==============================================================*/
/* Index: BELONG_TO_FK                                          */
/*==============================================================*/
create index BELONG_TO_FK on FLIGHT (
CRAFT_ID ASC
)
go

/*==============================================================*/
/* Index: CREATS_FK                                             */
/*==============================================================*/
create index CREATS_FK on FLIGHT (
SSN ASC
)
go

/*==============================================================*/
/* Table: HAVE                                                  */
/*==============================================================*/
create table HAVE (
   SSN2                 varchar(14)          not null,
   NAME                 varchar(25)          not null,
   constraint PK_HAVE primary key (SSN2, NAME)
)
go

/*==============================================================*/
/* Index: HAVE_FK                                               */
/*==============================================================*/
create index HAVE_FK on HAVE (
SSN2 ASC
)
go

/*==============================================================*/
/* Index: HAVE2_FK                                              */
/*==============================================================*/
create index HAVE2_FK on HAVE (
NAME ASC
)
go

alter table AIRCRAFT
   add constraint FK_AIRCRAFT_ADDS_ADMIN foreign key (SSN)
      references ADMIN (SSN)
go

alter table AVIALABLESEATS
   add constraint FK_AVIALABL_CONTAINS_CLASS foreign key (CLASS_NAME , FLIGHT_NUMBER)
      references CLASS (CLASS_NAME , FLIGHT_NUMBER)
go

alter table BOOKING
   add constraint FK_BOOKING_BOOKS_CUSTOMER foreign key (SSN2)
      references CUSTOMER (SSN2)
go

alter table BOOKING
   add constraint FK_BOOKING_HAS_FLIGHT foreign key (FLIGHT_NUMBER)
      references FLIGHT (FLIGHT_NUMBER)
go

alter table CLASS
   add constraint FK_CLASS_CONSIST_O_FLIGHT foreign key (FLIGHT_NUMBER)
      references FLIGHT (FLIGHT_NUMBER)
go

alter table FLIGHT
   add constraint FK_FLIGHT_BELONG_TO_AIRCRAFT foreign key (CRAFT_ID)
      references AIRCRAFT (CRAFT_ID)
go

alter table FLIGHT
   add constraint FK_FLIGHT_CREATS_ADMIN foreign key (SSN)
      references ADMIN (SSN)
go

alter table HAVE
   add constraint FK_HAVE_HAVE_CUSTOMER foreign key (SSN2)
      references CUSTOMER (SSN2)
go

alter table HAVE
   add constraint FK_HAVE_HAVE2_DEPENDAN foreign key (NAME)
      references DEPENDANT (NAME)
go

