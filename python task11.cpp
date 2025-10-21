# Task 11: Employee Registration Form using Tkinter
import tkinter as tk
from tkinter import messagebox

# Function to submit data
def submit():
    emp_id = entry_id.get()
    name = entry_name.get()
    dept = entry_dept.get()
    contact = entry_contact.get()
    if emp_id and name and dept and contact:
        messagebox.showinfo("Employee Details",
                            f"Employee ID: {emp_id}\nName: {name}\nDepartment: {dept}\nContact: {contact}")
    else:
        messagebox.showwarning("Input Error", "Please fill all fields.")

# Function to reset fields
def reset():
    entry_id.delete(0, tk.END)
    entry_name.delete(0, tk.END)
    entry_dept.delete(0, tk.END)
    entry_contact.delete(0, tk.END)

# Main window
root = tk.Tk()
root.title("Employee Registration Form")
root.geometry("400x300")

# Labels
tk.Label(root, text="Employee ID:").grid(row=0, column=0, padx=10, pady=10, sticky="w")
tk.Label(root, text="Name:").grid(row=1, column=0, padx=10, pady=10, sticky="w")
tk.Label(root, text="Department:").grid(row=2, column=0, padx=10, pady=10, sticky="w")
tk.Label(root, text="Contact Number:").grid(row=3, column=0, padx=10, pady=10, sticky="w")

# Entry fields
entry_id = tk.Entry(root)
entry_name = tk.Entry(root)
entry_dept = tk.Entry(root)
entry_contact = tk.Entry(root)

entry_id.grid(row=0, column=1, padx=10, pady=10)
entry_name.grid(row=1, column=1, padx=10, pady=10)
entry_dept.grid(row=2, column=1, padx=10, pady=10)
entry_contact.grid(row=3, column=1, padx=10, pady=10)

# Buttons
tk.Button(root, text="Submit", command=submit, bg="green", fg="white").grid(row=4, column=0, padx=10, pady=20)
tk.Button(root, text="Reset", command=reset, bg="red", fg="white").grid(row=4, column=1, padx=10, pady=20)

root.mainloop()

