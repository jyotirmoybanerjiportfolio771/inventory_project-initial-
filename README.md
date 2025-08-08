# Simple Inventory Management (C)

A basic B.Tech–level inventory management system written in C.  
Allows you to add, display, update, and remove items in a console-based menu.

## Features
- Add new items (ID, name, quantity, price)  
- Display all items in a neat table  
- Update the quantity of an existing item by ID  
- Remove items by ID (and reassign item IDs)  
- Simple text-based menu for user interaction  

## Prerequisites
- GCC (or any C compiler)  
- CUnit library for testing  

## Usage

1. **Clone the repo**  
   ```bash
   git clone https://github.com/your-username/inventory-c.git
   cd inventory-c
   ```

2. **Compile application**  
   ```bash
   gcc -o inventory inventory.c
   ```

3. **Run application**  
   ```bash
   ./inventory
   ```

4. **Compile & run tests**  
   ```bash
   gcc -DTEST -o test_inventory test_inventory.c inventory.c -lcunit
   ./test_inventory
   ```

## File Structure
```
inventory-c/
├── inventory.c        # Main source code with UI and testable API
├── test_inventory.c   # CUnit test cases
└── README.md          # Project documentation
```

## Future Enhancements
- Persist data to a file (load/save inventory)  
- Search items by name  
- Sort items by quantity or price  
- Input validation and error handling improvements  

---  
**Author:** Jyotirmoy Banerji  
**Email:** banerjijyotirmoy09@gmail.com  
