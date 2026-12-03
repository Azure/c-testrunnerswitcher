// Copyright (c) Microsoft. All rights reserved.
// Licensed under the MIT license. See LICENSE file in the project root for full license information.

#if defined CPPUNITTEST_SYMBOL && defined USE_CTEST
#ifdef __cplusplus
extern "C" {
#endif
    void CPPUNITTEST_SYMBOL(void) {}

#ifdef __cplusplus
}
#endif
#endif /*CPPUNITTEST_SYMBOL && USE_CTEST*/

#include "testrunnerswitcher.h"

#define TEST_ENUM_CLASS_VALUES \
    TEST_ENUM_CLASS_VALUE_A, \
    TEST_ENUM_CLASS_VALUE_B

namespace test_namespace
{
    enum class test_enum_class
    {
        TEST_ENUM_CLASS_VALUES
    };
}

using TEST_ENUM_CLASS = test_namespace::test_enum_class;

TEST_DEFINE_ENUM_CLASS_TYPE(TEST_ENUM_CLASS, TEST_ENUM_CLASS_VALUES)

BEGIN_TEST_SUITE(enum_class_ut)

TEST_FUNCTION(ASSERT_ARE_EQUAL_with_equal_enum_class_values_succeeds) // no-srs
{
    // arrange

    // act

    // assert
    ASSERT_ARE_EQUAL(TEST_ENUM_CLASS, TEST_ENUM_CLASS::TEST_ENUM_CLASS_VALUE_A, test_namespace::test_enum_class::TEST_ENUM_CLASS_VALUE_A);
}

TEST_FUNCTION(ASSERT_ARE_NOT_EQUAL_with_different_enum_class_values_succeeds) // no-srs
{
    // arrange

    // act

    // assert
    ASSERT_ARE_NOT_EQUAL(TEST_ENUM_CLASS, TEST_ENUM_CLASS::TEST_ENUM_CLASS_VALUE_A, TEST_ENUM_CLASS::TEST_ENUM_CLASS_VALUE_B);
}

END_TEST_SUITE(enum_class_ut)
