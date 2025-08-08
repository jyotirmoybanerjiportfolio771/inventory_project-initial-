#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

// Declare functions from inventory.c
int addItemData(const char*, int, float);
int updateItemData(int, int);
int removeItemData(int);

void test_add_and_count(void) {
    int id1 = addItemData("Apple", 10, 0.99f);
    CU_ASSERT_EQUAL(id1, 1);
    int id2 = addItemData("Banana", 5, 0.59f);
    CU_ASSERT_EQUAL(id2, 2);
}

void test_update_success(void) {
    CU_ASSERT_EQUAL(updateItemData(1, 20), 0);
}

void test_update_fail(void) {
    CU_ASSERT_EQUAL(updateItemData(999, 1), -1);
}

void test_remove_success(void) {
    CU_ASSERT_EQUAL(removeItemData(2), 0);
    CU_ASSERT_EQUAL(updateItemData(1, 15), 0);
}

void test_remove_fail(void) {
    CU_ASSERT_EQUAL(removeItemData(999), -1);
}

int main() {
    CU_initialize_registry();
    CU_pSuite suite = CU_add_suite("Inventory Tests", NULL, NULL);

    CU_add_test(suite, "add items",        test_add_and_count);
    CU_add_test(suite, "update success",   test_update_success);
    CU_add_test(suite, "update fail",      test_update_fail);
    CU_add_test(suite, "remove success",   test_remove_success);
    CU_add_test(suite, "remove fail",      test_remove_fail);

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
