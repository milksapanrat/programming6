// --- E1 ---
// course is const because its value should not change after the object is created. It must be initialized in the initializer list because const members cannot be 
// assigned inside the constructor body.

// --- E2 ---
// This design idea is called RAII (Resource Acquisition Is Initialization). The constructor allocates memory and the destructor frees it automatically. The user does not have to 
// remember to free the memory manually. If the destructor is removed, the allocated memory will not be freed, causing a memory leak.

// --- E3 ---
// mark() checks the index to prevent accessing an invalid array position. It returns true if the index is valid and false if it is invalid. This helps prevent errors and 
// accessing memory outside the array.

// --- E4 ---
// Passing AttendanceSheet by value creates a copy of the object. Both objects share the same present pointer. When the copied object is destroyed, it deletes the shared memory.
// The original object then has an invalid pointer. This can cause a crash or double deletion.

// Safe declaration: Pass the object by reference to avoid copying.

//void report(const AttendanceSheet& s) {
    // Report attendance here
//}
