package com.oculus.appmanager.constants;

import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C08540qd;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes2.dex */
public final class PackageManagerCodes {
    public static final /* synthetic */ PackageManagerCodes[] $VALUES;
    public static final PackageManagerCodes ALREADY_EXISTS;
    public static final PackageManagerCodes BAD_MANIFEST;
    public static final PackageManagerCodes BAD_PACKAGE_NAME;
    public static final PackageManagerCodes BAD_SHARED_USER_ID;
    public static final PackageManagerCodes CERTIFICATE_ENCODING;
    public static final PackageManagerCodes CONFLICTING_PROVIDER;
    public static final PackageManagerCodes CONTAINER_ERROR;
    public static final PackageManagerCodes CPU_ABI_INCOMPATIBLE;
    public static final PackageManagerCodes DEXOPT;
    public static final PackageManagerCodes DUPLICATE_PACKAGE;
    public static final PackageManagerCodes INCONSISTENT_CERTIFICATES;
    public static final PackageManagerCodes INSUFFICIENT_STORAGE;
    public static final PackageManagerCodes INTERNAL_ERROR;
    public static final PackageManagerCodes INVALID_APK;
    public static final PackageManagerCodes INVALID_INSTALL_LOCATION;
    public static final PackageManagerCodes INVALID_URI;
    public static final PackageManagerCodes MANIFEST_EMPTY;
    public static final PackageManagerCodes MANIFEST_MALFORMED;
    public static final PackageManagerCodes MEDIA_UNAVAILABLE;
    public static final PackageManagerCodes MISSING_FEATURE;
    public static final PackageManagerCodes MISSING_SHARED_LIBRARY;
    public static final PackageManagerCodes NEWER_SDK;
    public static final PackageManagerCodes NOT_APK;
    public static final PackageManagerCodes NO_CERTIFICATES;
    public static final PackageManagerCodes NO_SHARED_USER;
    public static final PackageManagerCodes OLDER_SDK;
    public static final PackageManagerCodes PACKAGE_CHANGED;
    public static final PackageManagerCodes REPLACE_COULDNT_DELETE;
    public static final PackageManagerCodes SHARED_USER_INCOMPATIBLE;
    public static final PackageManagerCodes TEST_ONLY;
    public static final PackageManagerCodes UNEXPECTED_EXCEPTION;
    public static final PackageManagerCodes UPDATE_INCOMPATIBLE;
    public static final PackageManagerCodes VERIFICATION_FAILURE;
    public static final PackageManagerCodes VERIFICATION_TIMEOUT;
    public final int code;

    static {
        PackageManagerCodes packageManagerCodesA0O = C08540qd.A0O("ALREADY_EXISTS", 0, -1);
        ALREADY_EXISTS = packageManagerCodesA0O;
        PackageManagerCodes packageManagerCodesA0O2 = C08540qd.A0O("INVALID_APK", 1, -2);
        INVALID_APK = packageManagerCodesA0O2;
        PackageManagerCodes packageManagerCodesA0O3 = C08540qd.A0O("INVALID_URI", 2, -3);
        INVALID_URI = packageManagerCodesA0O3;
        PackageManagerCodes packageManagerCodesA0O4 = C08540qd.A0O("INSUFFICIENT_STORAGE", 3, -4);
        INSUFFICIENT_STORAGE = packageManagerCodesA0O4;
        PackageManagerCodes packageManagerCodesA0O5 = C08540qd.A0O("DUPLICATE_PACKAGE", 4, -5);
        DUPLICATE_PACKAGE = packageManagerCodesA0O5;
        PackageManagerCodes packageManagerCodesA0O6 = C08540qd.A0O("NO_SHARED_USER", 5, -6);
        NO_SHARED_USER = packageManagerCodesA0O6;
        PackageManagerCodes packageManagerCodesA0O7 = C08540qd.A0O("UPDATE_INCOMPATIBLE", 6, -7);
        UPDATE_INCOMPATIBLE = packageManagerCodesA0O7;
        PackageManagerCodes packageManagerCodesA0O8 = C08540qd.A0O("SHARED_USER_INCOMPATIBLE", 7, -8);
        SHARED_USER_INCOMPATIBLE = packageManagerCodesA0O8;
        PackageManagerCodes packageManagerCodesA0O9 = C08540qd.A0O("MISSING_SHARED_LIBRARY", 8, -9);
        MISSING_SHARED_LIBRARY = packageManagerCodesA0O9;
        PackageManagerCodes packageManagerCodesA0O10 = C08540qd.A0O("REPLACE_COULDNT_DELETE", 9, -10);
        REPLACE_COULDNT_DELETE = packageManagerCodesA0O10;
        PackageManagerCodes packageManagerCodesA0O11 = C08540qd.A0O("DEXOPT", 10, -11);
        DEXOPT = packageManagerCodesA0O11;
        PackageManagerCodes packageManagerCodesA0O12 = C08540qd.A0O("OLDER_SDK", 11, -12);
        OLDER_SDK = packageManagerCodesA0O12;
        PackageManagerCodes packageManagerCodesA0O13 = C08540qd.A0O("CONFLICTING_PROVIDER", 12, -13);
        CONFLICTING_PROVIDER = packageManagerCodesA0O13;
        PackageManagerCodes packageManagerCodesA0O14 = C08540qd.A0O("NEWER_SDK", 13, -14);
        NEWER_SDK = packageManagerCodesA0O14;
        PackageManagerCodes packageManagerCodesA0O15 = C08540qd.A0O("TEST_ONLY", 14, -15);
        TEST_ONLY = packageManagerCodesA0O15;
        PackageManagerCodes packageManagerCodesA0O16 = C08540qd.A0O("CPU_ABI_INCOMPATIBLE", 15, -16);
        CPU_ABI_INCOMPATIBLE = packageManagerCodesA0O16;
        PackageManagerCodes packageManagerCodesA0O17 = C08540qd.A0O("MISSING_FEATURE", 16, -17);
        MISSING_FEATURE = packageManagerCodesA0O17;
        PackageManagerCodes packageManagerCodesA0O18 = C08540qd.A0O("CONTAINER_ERROR", 17, -18);
        CONTAINER_ERROR = packageManagerCodesA0O18;
        PackageManagerCodes packageManagerCodesA0O19 = C08540qd.A0O("INVALID_INSTALL_LOCATION", 18, -19);
        INVALID_INSTALL_LOCATION = packageManagerCodesA0O19;
        PackageManagerCodes packageManagerCodesA0O20 = C08540qd.A0O("MEDIA_UNAVAILABLE", 19, -20);
        MEDIA_UNAVAILABLE = packageManagerCodesA0O20;
        PackageManagerCodes packageManagerCodesA0O21 = C08540qd.A0O("VERIFICATION_TIMEOUT", 20, -21);
        VERIFICATION_TIMEOUT = packageManagerCodesA0O21;
        PackageManagerCodes packageManagerCodesA0O22 = C08540qd.A0O("VERIFICATION_FAILURE", 21, -22);
        VERIFICATION_FAILURE = packageManagerCodesA0O22;
        PackageManagerCodes packageManagerCodesA0O23 = C08540qd.A0O("PACKAGE_CHANGED", 22, -23);
        PACKAGE_CHANGED = packageManagerCodesA0O23;
        PackageManagerCodes packageManagerCodesA0O24 = C08540qd.A0O("NOT_APK", 23, -100);
        NOT_APK = packageManagerCodesA0O24;
        PackageManagerCodes packageManagerCodesA0O25 = C08540qd.A0O("BAD_MANIFEST", 24, -101);
        BAD_MANIFEST = packageManagerCodesA0O25;
        PackageManagerCodes packageManagerCodesA0O26 = C08540qd.A0O("UNEXPECTED_EXCEPTION", 25, -102);
        UNEXPECTED_EXCEPTION = packageManagerCodesA0O26;
        PackageManagerCodes packageManagerCodesA0O27 = C08540qd.A0O("NO_CERTIFICATES", 26, -103);
        NO_CERTIFICATES = packageManagerCodesA0O27;
        PackageManagerCodes packageManagerCodesA0O28 = C08540qd.A0O("INCONSISTENT_CERTIFICATES", 27, -104);
        INCONSISTENT_CERTIFICATES = packageManagerCodesA0O28;
        PackageManagerCodes packageManagerCodesA0O29 = C08540qd.A0O("CERTIFICATE_ENCODING", 28, -105);
        CERTIFICATE_ENCODING = packageManagerCodesA0O29;
        PackageManagerCodes packageManagerCodesA0O30 = C08540qd.A0O("BAD_PACKAGE_NAME", 29, -106);
        BAD_PACKAGE_NAME = packageManagerCodesA0O30;
        PackageManagerCodes packageManagerCodesA0O31 = C08540qd.A0O("BAD_SHARED_USER_ID", 30, -107);
        BAD_SHARED_USER_ID = packageManagerCodesA0O31;
        PackageManagerCodes packageManagerCodesA0O32 = C08540qd.A0O("MANIFEST_MALFORMED", 31, -108);
        MANIFEST_MALFORMED = packageManagerCodesA0O32;
        PackageManagerCodes packageManagerCodesA0O33 = C08540qd.A0O("MANIFEST_EMPTY", 32, -109);
        MANIFEST_EMPTY = packageManagerCodesA0O33;
        PackageManagerCodes packageManagerCodesA0O34 = C08540qd.A0O("INTERNAL_ERROR", 33, -110);
        INTERNAL_ERROR = packageManagerCodesA0O34;
        PackageManagerCodes[] packageManagerCodesArr = new PackageManagerCodes[34];
        packageManagerCodesArr[0] = packageManagerCodesA0O;
        packageManagerCodesArr[1] = packageManagerCodesA0O2;
        packageManagerCodesArr[2] = packageManagerCodesA0O3;
        packageManagerCodesArr[3] = packageManagerCodesA0O4;
        packageManagerCodesArr[4] = packageManagerCodesA0O5;
        packageManagerCodesArr[5] = packageManagerCodesA0O6;
        packageManagerCodesArr[6] = packageManagerCodesA0O7;
        packageManagerCodesArr[7] = packageManagerCodesA0O8;
        packageManagerCodesArr[8] = packageManagerCodesA0O9;
        packageManagerCodesArr[9] = packageManagerCodesA0O10;
        packageManagerCodesArr[10] = packageManagerCodesA0O11;
        packageManagerCodesArr[11] = packageManagerCodesA0O12;
        packageManagerCodesArr[12] = packageManagerCodesA0O13;
        AnonymousClass000.A0z(packageManagerCodesA0O14, packageManagerCodesA0O15, packageManagerCodesA0O16, packageManagerCodesA0O17, packageManagerCodesArr);
        C08520qb.A1J(packageManagerCodesA0O18, packageManagerCodesA0O19, packageManagerCodesA0O20, packageManagerCodesA0O21, packageManagerCodesArr);
        C08520qb.A1W(packageManagerCodesArr, packageManagerCodesA0O22, packageManagerCodesA0O23);
        AnonymousClass000.A11(packageManagerCodesA0O24, packageManagerCodesA0O25, packageManagerCodesA0O26, packageManagerCodesA0O27, packageManagerCodesArr);
        C08520qb.A1K(packageManagerCodesA0O28, packageManagerCodesA0O29, packageManagerCodesA0O30, packageManagerCodesA0O31, packageManagerCodesArr);
        packageManagerCodesArr[31] = packageManagerCodesA0O32;
        packageManagerCodesArr[32] = packageManagerCodesA0O33;
        packageManagerCodesArr[33] = packageManagerCodesA0O34;
        $VALUES = packageManagerCodesArr;
    }

    public static PackageManagerCodes valueOf(String str) {
        return (PackageManagerCodes) Enum.valueOf(PackageManagerCodes.class, str);
    }

    public static PackageManagerCodes[] values() {
        return (PackageManagerCodes[]) $VALUES.clone();
    }

    public PackageManagerCodes(String str, int i, int i2) {
        this.code = i2;
    }
}
