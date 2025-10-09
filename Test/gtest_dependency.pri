isEmpty(GOOGLETEST_DIR):GOOGLETEST_DIR=$$(GOOGLETEST_DIR)

!isEmpty(GOOGLETEST_DIR): {
    INCLUDEPATH *= "$$GOOGLETEST_DIR/include"
    INCLUDEPATH *= "$$GOOGLETEST_DIR/../googlemock/include"

    DEPENDPATH *= "$$GOOGLETEST_DIR/include"
    DEPENDPATH *= "$$GOOGLETEST_DIR/../googlemock/include"

    LIBS *= -L"$$GOOGLETEST_DIR/lib" -lgtest -lgtest_main -lgmock -lgmock_main
} else {
    LIBS *= -lgtest -lgtest_main -lgmock -lgmock_main
}
