#define BOOST_TEST_MODULE MyTestSuite
#include <boost/test/included/unit_test.hpp>
#include "../solution.cpp"

BOOST_AUTO_TEST_SUITE(SolutionTests)

    BOOST_AUTO_TEST_CASE(test_exact_match)
    {
        BOOST_TEST(solution("hello", "hello"));
    }

    BOOST_AUTO_TEST_CASE(test_partial_match)
    {
        BOOST_TEST(solution("hello", "llo"));
    }

    BOOST_AUTO_TEST_CASE(test_no_match)
    {
        BOOST_TEST(!solution("hello", "xyz"));
    }

    BOOST_AUTO_TEST_CASE(test_empty_ending)
    {
        BOOST_TEST(solution("any_string", ""));
    }

    BOOST_AUTO_TEST_CASE(test_empty_string)
    {
        BOOST_TEST(solution("", ""));
    }

    BOOST_AUTO_TEST_CASE(test_one_char_match)
    {
        BOOST_TEST(solution("a", "a"));
    }

    BOOST_AUTO_TEST_CASE(test_ending_longer_than_str)
    {
        BOOST_TEST(!solution("hi", "hello"));
    }

    BOOST_AUTO_TEST_CASE(test_false_positive)
    {
        BOOST_TEST(!solution("hello", "ellox"));
    }

    BOOST_AUTO_TEST_CASE(test_multiple_matches)
    {
        BOOST_TEST(solution("aaaabbbb", "bbbb"));
    }

BOOST_AUTO_TEST_SUITE_END()

BOOST_AUTO_TEST_SUITE(Disemvowel_Test_Suite)

    BOOST_AUTO_TEST_CASE(test_exact_matches)
    {
        BOOST_TEST(disemvowel("hello") == "hll");
    }

    BOOST_AUTO_TEST_CASE(test_full_match)

    {
        BOOST_TEST(disemvowel("This website is for losers LOL!") == "Ths wbst s fr lsrs LL!");
    }

BOOST_AUTO_TEST_SUITE_END()

BOOST_AUTO_TEST_SUITE(getCount_test_suite)

    BOOST_AUTO_TEST_CASE(test_exact_matches)
    {
        BOOST_TEST(getCount("hello") == 2);
    }

    BOOST_AUTO_TEST_CASE(test_full_match)

    {
        BOOST_TEST(getCount("This website is for losers LOL!") == 9);
    }

    BOOST_AUTO_TEST_CASE(test_from_site)

    {
        BOOST_TEST(getCount("abracadabra") == 5);
    }

BOOST_AUTO_TEST_SUITE_END()

BOOST_AUTO_TEST_SUITE(persistence_test_suite)

    BOOST_AUTO_TEST_CASE(test1)
    {
        BOOST_TEST(persistence(39) == 3);
    }

    BOOST_AUTO_TEST_CASE(test2)

    {
        BOOST_TEST(persistence(4) == 0);
    }

    BOOST_AUTO_TEST_CASE(test3)

    {
        BOOST_TEST(persistence(25) == 2);
    }

    BOOST_AUTO_TEST_CASE(test4)

    {
        BOOST_TEST(persistence(999) == 4);
    }

    BOOST_AUTO_TEST_CASE(test5)

    {
        BOOST_TEST(persistence(444) == 3);
    }
BOOST_AUTO_TEST_CASE(test6)

{
    BOOST_TEST(persistence(222) == 1);
}

BOOST_AUTO_TEST_SUITE_END()
BOOST_AUTO_TEST_SUITE(odd_or_even_test_suite)

    BOOST_AUTO_TEST_CASE(test_exact_matches)
{
    BOOST_TEST(odd_or_even({0}) == "even");
    BOOST_TEST(odd_or_even({1}) == "odd");
    BOOST_TEST(odd_or_even({}) == "even");

}

BOOST_AUTO_TEST_CASE(test_full_match)

{
    BOOST_TEST(odd_or_even({0, 1, 5}) == "even");
    BOOST_TEST(odd_or_even({0, 1, 3}) == "even");
    BOOST_TEST(odd_or_even({1023, 1, 2}) == "even");
}

BOOST_AUTO_TEST_CASE(test_from_site)

{
    BOOST_TEST(odd_or_even({}) == "even");
}

BOOST_AUTO_TEST_SUITE_END()
