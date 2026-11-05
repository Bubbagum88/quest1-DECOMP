package com.oculus.horizon.testdata;

import androidx.annotation.VisibleForTesting;
import com.google.common.base.Platform;

/* loaded from: classes2.dex */
public class TestData {
    public static final boolean DISABLE_HEARTBEATS = false;
    public static final boolean DISABLE_LIBRARY_FETCHING = false;
    public static final boolean DISABLE_STORE_FETCHING = false;

    @VisibleForTesting
    public static final String EMAIL = "";

    @VisibleForTesting
    public static final String FIRST_NAME = "";
    public static final boolean FORCE_ROADBLOCK_CONTROLLER = false;
    public static final boolean FORCE_ROADBLOCK_HSW = false;
    public static final boolean FORCE_ROADBLOCK_PAYMENT_METHOD = false;
    public static final boolean FORCE_ROADBLOCK_PIN = false;
    public static final boolean FORCE_SAMSUNG_BUNDLE = false;

    @VisibleForTesting
    public static final String LAST_NAME = "";

    @VisibleForTesting
    public static final int NOUNCE = 0;
    public static final String TEST_EMAIL;
    public static final String TEST_FIRST_NAME = "";
    public static final String TEST_LAST_NAME = "";
    public static final String TEST_PASSWORD;
    public static final String TEST_PIN;
    public static final String TEST_USER;

    @VisibleForTesting
    public static final String USER = "";

    static {
        boolean zStringIsNullOrEmpty = Platform.stringIsNullOrEmpty("");
        TEST_EMAIL = zStringIsNullOrEmpty ? "" : "+0@oculus.com";
        TEST_USER = zStringIsNullOrEmpty ? "" : "0";
        TEST_PASSWORD = zStringIsNullOrEmpty ? "" : "n0t3st!!";
        TEST_PIN = zStringIsNullOrEmpty ? null : "1234";
    }
}
