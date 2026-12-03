__EXEC(parserSeed = 40;)
evaluatedRoot = __EVAL(parserSeed + 2);
rootNumber = 42;
rootString = 'root';
rootArray[] = { .5, 1., -1.25e2, $10, 0X20, { 1, 2, }, };
enum { ENUM_ZERO, ENUM_EXPLICIT = 4, ENUM_NEXT, };
rootEnum = ENUM_NEXT;

class arma_compat_base
{
    inheritedOnly = 7;
    values[] = { 1 };
};
class arma_compat_child: arma_compat_base
{
    values += { 2, { 3, }, };
};
class arma_compat_clear: arma_compat_base
{
    localOnly = 8;
};
class arma_compat_clear {};

class nested_tests
{
    node = "0";
    class nested1
    {
        node = "1";
        class nested2
        {
            node = "2";
            class nested3
            {
                node = "3";
                class nested4
                {
                    node = "4";
                };
            };
        };
    };
};
class type_tests
{
    type_array[] = { 1, "test", { 1, 2, 3 } };
    type_string = "test";
    type_anytext = any fancy text should be accepted;
    type_anypath = a\b.paa;
    type_anytext_array[] = { any, fancy, text, should, be, accepted };
    type_scalar = 1;
    class type_class {};
};
class flat_tests {
    class A { key = 1; };
    class B { key = 2; };
    class C: A {};
    class D: C { key = 4; };
    class E: B { key = 5; };
};
class test_select_selects_addon
{
    class addon {};
};

class test_config_classes_only_returns_config_entries
{
    property = 0;
    class TestSub
    {
        subProperty = 0;
    }; 
};
class config_variance_tests
{
    class just_number_idents {
        class 0 {
            1 = 5;
            2[] = {1,2};
        };
    };
};
