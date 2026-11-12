package com.oculus.appmanager.info.model;

import kotlin.AnonymousClass000;
import kotlin.C04780kz;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes2.dex */
public final class RequestOrigin {
    public static final /* synthetic */ RequestOrigin[] $VALUES;
    public static final RequestOrigin APP_LAUNCH_PROMPT;
    public static final RequestOrigin AUTOUPDATE;
    public static final RequestOrigin DUMPER;
    public static final RequestOrigin ENTERPRISE;
    public static final RequestOrigin GAMING_ACTIVITY;
    public static final RequestOrigin GUIDEBOOK;
    public static final RequestOrigin HOME_LIBRARY;
    public static final RequestOrigin LIBRARY;

    @Deprecated
    public static final RequestOrigin LIBRARY_PROVIDER;
    public static final RequestOrigin NOTIFICATION;
    public static final RequestOrigin NUX360;
    public static final RequestOrigin PACIFIC_SETUP;
    public static final RequestOrigin PLATFORM_SDK;
    public static final RequestOrigin POST_NUX_DEFAULT_APPS_INSTALL;
    public static final RequestOrigin Q4B;
    public static final RequestOrigin REMOTE_INSTALL;
    public static final RequestOrigin REMOTE_REMOVAL;
    public static final RequestOrigin REMOTE_UNINSTALL;
    public static final RequestOrigin ROADBLOCK;
    public static final RequestOrigin SETTINGS;
    public static final RequestOrigin STORAGE_MANAGER;
    public static final RequestOrigin STORE;
    public static final RequestOrigin STORE_AR;
    public static final RequestOrigin TEST_PROVIDER;
    public static final RequestOrigin TV;
    public static final RequestOrigin TWILIGHT;
    public static final RequestOrigin UNKNOWN;
    public static final RequestOrigin UNOFFICIAL_APP_PROMPT;

    static {
        RequestOrigin requestOrigin = new RequestOrigin("UNKNOWN", 0);
        UNKNOWN = requestOrigin;
        RequestOrigin requestOrigin2 = new RequestOrigin("LIBRARY_PROVIDER", 1);
        LIBRARY_PROVIDER = requestOrigin2;
        RequestOrigin requestOrigin3 = new RequestOrigin("ROADBLOCK", 2);
        ROADBLOCK = requestOrigin3;
        RequestOrigin requestOrigin4 = new RequestOrigin("NUX360", 3);
        NUX360 = requestOrigin4;
        RequestOrigin requestOrigin5 = new RequestOrigin("LIBRARY", 4);
        LIBRARY = requestOrigin5;
        RequestOrigin requestOrigin6 = new RequestOrigin("REMOTE_INSTALL", 5);
        REMOTE_INSTALL = requestOrigin6;
        RequestOrigin requestOrigin7 = new RequestOrigin("REMOTE_UNINSTALL", 6);
        REMOTE_UNINSTALL = requestOrigin7;
        RequestOrigin requestOrigin8 = new RequestOrigin("STORE", 7);
        STORE = requestOrigin8;
        RequestOrigin requestOrigin9 = new RequestOrigin("TV", 8);
        TV = requestOrigin9;
        RequestOrigin requestOrigin10 = new RequestOrigin("AUTOUPDATE", 9);
        AUTOUPDATE = requestOrigin10;
        RequestOrigin requestOrigin11 = new RequestOrigin("DUMPER", 10);
        DUMPER = requestOrigin11;
        RequestOrigin requestOrigin12 = new RequestOrigin("PLATFORM_SDK", 11);
        PLATFORM_SDK = requestOrigin12;
        RequestOrigin requestOrigin13 = new RequestOrigin("TWILIGHT", 12);
        TWILIGHT = requestOrigin13;
        RequestOrigin requestOrigin14 = new RequestOrigin("PACIFIC_SETUP", 13);
        PACIFIC_SETUP = requestOrigin14;
        RequestOrigin requestOrigin15 = new RequestOrigin("HOME_LIBRARY", 14);
        HOME_LIBRARY = requestOrigin15;
        RequestOrigin requestOrigin16 = new RequestOrigin("APP_LAUNCH_PROMPT", 15);
        APP_LAUNCH_PROMPT = requestOrigin16;
        RequestOrigin requestOrigin17 = new RequestOrigin("STORAGE_MANAGER", 16);
        STORAGE_MANAGER = requestOrigin17;
        RequestOrigin requestOrigin18 = new RequestOrigin("NOTIFICATION", 17);
        NOTIFICATION = requestOrigin18;
        RequestOrigin requestOrigin19 = new RequestOrigin("SETTINGS", 18);
        SETTINGS = requestOrigin19;
        RequestOrigin requestOrigin20 = new RequestOrigin("ENTERPRISE", 19);
        ENTERPRISE = requestOrigin20;
        RequestOrigin requestOrigin21 = new RequestOrigin("UNOFFICIAL_APP_PROMPT", 20);
        UNOFFICIAL_APP_PROMPT = requestOrigin21;
        RequestOrigin requestOrigin22 = new RequestOrigin("GAMING_ACTIVITY", 21);
        GAMING_ACTIVITY = requestOrigin22;
        RequestOrigin requestOrigin23 = new RequestOrigin("TEST_PROVIDER", 22);
        TEST_PROVIDER = requestOrigin23;
        RequestOrigin requestOrigin24 = new RequestOrigin("REMOTE_REMOVAL", 23);
        REMOTE_REMOVAL = requestOrigin24;
        RequestOrigin requestOrigin25 = new RequestOrigin("GUIDEBOOK", 24);
        GUIDEBOOK = requestOrigin25;
        RequestOrigin requestOrigin26 = new RequestOrigin("Q4B", 25);
        Q4B = requestOrigin26;
        RequestOrigin requestOrigin27 = new RequestOrigin("POST_NUX_DEFAULT_APPS_INSTALL", 26);
        POST_NUX_DEFAULT_APPS_INSTALL = requestOrigin27;
        RequestOrigin requestOrigin28 = new RequestOrigin("STORE_AR", 27);
        STORE_AR = requestOrigin28;
        RequestOrigin[] requestOriginArr = new RequestOrigin[28];
        requestOriginArr[0] = requestOrigin;
        requestOriginArr[1] = requestOrigin2;
        requestOriginArr[2] = requestOrigin3;
        requestOriginArr[3] = requestOrigin4;
        requestOriginArr[4] = requestOrigin5;
        requestOriginArr[5] = requestOrigin6;
        requestOriginArr[6] = requestOrigin7;
        requestOriginArr[7] = requestOrigin8;
        requestOriginArr[8] = requestOrigin9;
        requestOriginArr[9] = requestOrigin10;
        requestOriginArr[10] = requestOrigin11;
        requestOriginArr[11] = requestOrigin12;
        requestOriginArr[12] = requestOrigin13;
        AnonymousClass000.A0u(requestOrigin14, requestOrigin15, requestOrigin16, requestOrigin17, requestOriginArr);
        AnonymousClass000.A0v(requestOrigin18, requestOrigin19, requestOrigin20, requestOrigin21, requestOriginArr);
        C04780kz.A1V(requestOriginArr, requestOrigin22, requestOrigin23);
        AnonymousClass000.A0w(requestOrigin24, requestOrigin25, requestOrigin26, requestOrigin27, requestOriginArr);
        requestOriginArr[27] = requestOrigin28;
        $VALUES = requestOriginArr;
    }

    public static RequestOrigin valueOf(String str) {
        return (RequestOrigin) Enum.valueOf(RequestOrigin.class, str);
    }

    public static RequestOrigin[] values() {
        return (RequestOrigin[]) $VALUES.clone();
    }

    public RequestOrigin(String str, int i) {
    }
}
