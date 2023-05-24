# CS311 — Database Systems: Project

An airline reservation and management system integrating a relational database with a C++/CLI Windows Forms front-end.

---

## Overview

A full-stack desktop application allowing airport staff and passengers to manage flights, aircraft, and bookings through a GUI backed by a SQL Server database.

**Technology**: C++/CLI (Visual Studio), Windows Forms, SQL Server

---

## Database

| File | Description |
|------|-------------|
| `DatabaseScript.sql` | Full database creation script — tables, constraints, stored procedures |
| `Conceptual Diagram.cdm` | Entity-relationship conceptual model |
| `Physical Diagram.pdm` | Physical data model with keys and indexes |

---

## Application — Airline System

**Location**: `airline_system/`  
**Platform**: Windows (Visual Studio C++/CLI project)

### Features

| Module | Description |
|--------|-------------|
| Login / Register | User and admin authentication |
| Admin Panel | Central dashboard for management operations |
| Add/Update Flight | CRUD operations on flight records |
| Add/Update Aircraft | Manage aircraft fleet |
| Add/Update User | User account management |
| Book Flight | Passenger flight booking |
| Cancel Flight | Booking cancellation |
| Change Ticket | Modify existing bookings |
| Show Flights | View available and booked flights |

### Build
Open `airline_system/Airline system.sln` in Visual Studio and build with the SQL Server connection configured.

---

## Task
See `task.pdf` for the original project specification.
