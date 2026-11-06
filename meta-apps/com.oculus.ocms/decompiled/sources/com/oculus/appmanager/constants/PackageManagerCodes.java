package com.oculus.appmanager.constants;

import com.oculus.ocms.defaultapps.DefaultAppsBroadcastReceiver;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;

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
        PackageManagerCodes packageManagerCodesA0G = C04790l0.A0G("ALREADY_EXISTS", 0, -1);
        ALREADY_EXISTS = packageManagerCodesA0G;
        PackageManagerCodes packageManagerCodesA0G2 = C04790l0.A0G("INVALID_APK", 1, -2);
        INVALID_APK = packageManagerCodesA0G2;
        PackageManagerCodes packageManagerCodesA0G3 = C04790l0.A0G("INVALID_URI", 2, -3);
        INVALID_URI = packageManagerCodesA0G3;
        PackageManagerCodes packageManagerCodesA0G4 = C04790l0.A0G("INSUFFICIENT_STORAGE", 3, -4);
        INSUFFICIENT_STORAGE = packageManagerCodesA0G4;
        PackageManagerCodes packageManagerCodesA0G5 = C04790l0.A0G("DUPLICATE_PACKAGE", 4, -5);
        DUPLICATE_PACKAGE = packageManagerCodesA0G5;
        PackageManagerCodes packageManagerCodesA0G6 = C04790l0.A0G("NO_SHARED_USER", 5, -6);
        NO_SHARED_USER = packageManagerCodesA0G6;
        PackageManagerCodes packageManagerCodesA0G7 = C04790l0.A0G("UPDATE_INCOMPATIBLE", 6, -7);
        UPDATE_INCOMPATIBLE = packageManagerCodesA0G7;
        PackageManagerCodes packageManagerCodesA0G8 = C04790l0.A0G("SHARED_USER_INCOMPATIBLE", 7, -8);
        SHARED_USER_INCOMPATIBLE = packageManagerCodesA0G8;
        PackageManagerCodes packageManagerCodesA0G9 = C04790l0.A0G("MISSING_SHARED_LIBRARY", 8, -9);
        MISSING_SHARED_LIBRARY = packageManagerCodesA0G9;
        PackageManagerCodes packageManagerCodesA0G10 = C04790l0.A0G("REPLACE_COULDNT_DELETE", 9, -10);
        REPLACE_COULDNT_DELETE = packageManagerCodesA0G10;
        PackageManagerCodes packageManagerCodesA0G11 = C04790l0.A0G("DEXOPT", 10, -11);
        DEXOPT = packageManagerCodesA0G11;
        PackageManagerCodes packageManagerCodesA0G12 = C04790l0.A0G("OLDER_SDK", 11, -12);
        OLDER_SDK = packageManagerCodesA0G12;
        PackageManagerCodes packageManagerCodesA0G13 = C04790l0.A0G("CONFLICTING_PROVIDER", 12, -13);
        CONFLICTING_PROVIDER = packageManagerCodesA0G13;
        PackageManagerCodes packageManagerCodesA0G14 = C04790l0.A0G("NEWER_SDK", 13, -14);
        NEWER_SDK = packageManagerCodesA0G14;
        PackageManagerCodes packageManagerCodesA0G15 = C04790l0.A0G("TEST_ONLY", 14, -15);
        TEST_ONLY = packageManagerCodesA0G15;
        PackageManagerCodes packageManagerCodesA0G16 = C04790l0.A0G("CPU_ABI_INCOMPATIBLE", 15, -16);
        CPU_ABI_INCOMPATIBLE = packageManagerCodesA0G16;
        PackageManagerCodes packageManagerCodesA0G17 = C04790l0.A0G("MISSING_FEATURE", 16, -17);
        MISSING_FEATURE = packageManagerCodesA0G17;
        PackageManagerCodes packageManagerCodesA0G18 = C04790l0.A0G("CONTAINER_ERROR", 17, -18);
        CONTAINER_ERROR = packageManagerCodesA0G18;
        PackageManagerCodes packageManagerCodesA0G19 = C04790l0.A0G("INVALID_INSTALL_LOCATION", 18, -19);
        INVALID_INSTALL_LOCATION = packageManagerCodesA0G19;
        PackageManagerCodes packageManagerCodesA0G20 = C04790l0.A0G("MEDIA_UNAVAILABLE", 19, -20);
        MEDIA_UNAVAILABLE = packageManagerCodesA0G20;
        PackageManagerCodes packageManagerCodesA0G21 = C04790l0.A0G("VERIFICATION_TIMEOUT", 20, -21);
        VERIFICATION_TIMEOUT = packageManagerCodesA0G21;
        PackageManagerCodes packageManagerCodesA0G22 = C04790l0.A0G("VERIFICATION_FAILURE", 21, -22);
        VERIFICATION_FAILURE = packageManagerCodesA0G22;
        PackageManagerCodes packageManagerCodesA0G23 = C04790l0.A0G("PACKAGE_CHANGED", 22, -23);
        PACKAGE_CHANGED = packageManagerCodesA0G23;
        PackageManagerCodes packageManagerCodesA0G24 = C04790l0.A0G("NOT_APK", 23, -100);
        NOT_APK = packageManagerCodesA0G24;
        PackageManagerCodes packageManagerCodesA0G25 = C04790l0.A0G("BAD_MANIFEST", 24, -101);
        BAD_MANIFEST = packageManagerCodesA0G25;
        PackageManagerCodes packageManagerCodesA0G26 = C04790l0.A0G("UNEXPECTED_EXCEPTION", 25, -102);
        UNEXPECTED_EXCEPTION = packageManagerCodesA0G26;
        PackageManagerCodes packageManagerCodesA0G27 = C04790l0.A0G("NO_CERTIFICATES", 26, -103);
        NO_CERTIFICATES = packageManagerCodesA0G27;
        PackageManagerCodes packageManagerCodesA0G28 = C04790l0.A0G("INCONSISTENT_CERTIFICATES", 27, -104);
        INCONSISTENT_CERTIFICATES = packageManagerCodesA0G28;
        PackageManagerCodes packageManagerCodesA0G29 = C04790l0.A0G("CERTIFICATE_ENCODING", 28, -105);
        CERTIFICATE_ENCODING = packageManagerCodesA0G29;
        PackageManagerCodes packageManagerCodesA0G30 = C04790l0.A0G("BAD_PACKAGE_NAME", 29, -106);
        BAD_PACKAGE_NAME = packageManagerCodesA0G30;
        PackageManagerCodes packageManagerCodesA0G31 = C04790l0.A0G("BAD_SHARED_USER_ID", 30, -107);
        BAD_SHARED_USER_ID = packageManagerCodesA0G31;
        PackageManagerCodes packageManagerCodesA0G32 = C04790l0.A0G("MANIFEST_MALFORMED", 31, -108);
        MANIFEST_MALFORMED = packageManagerCodesA0G32;
        PackageManagerCodes packageManagerCodesA0G33 = C04790l0.A0G("MANIFEST_EMPTY", 32, -109);
        MANIFEST_EMPTY = packageManagerCodesA0G33;
        PackageManagerCodes packageManagerCodesA0G34 = C04790l0.A0G("INTERNAL_ERROR", 33, DefaultAppsBroadcastReceiver.PACKAGE_MANAGER_INSTALL_FAILED_INTERNAL_ERROR);
        INTERNAL_ERROR = packageManagerCodesA0G34;
        PackageManagerCodes[] packageManagerCodesArr = new PackageManagerCodes[34];
        packageManagerCodesArr[0] = packageManagerCodesA0G;
        packageManagerCodesArr[1] = packageManagerCodesA0G2;
        packageManagerCodesArr[2] = packageManagerCodesA0G3;
        packageManagerCodesArr[3] = packageManagerCodesA0G4;
        packageManagerCodesArr[4] = packageManagerCodesA0G5;
        packageManagerCodesArr[5] = packageManagerCodesA0G6;
        packageManagerCodesArr[6] = packageManagerCodesA0G7;
        packageManagerCodesArr[7] = packageManagerCodesA0G8;
        packageManagerCodesArr[8] = packageManagerCodesA0G9;
        packageManagerCodesArr[9] = packageManagerCodesA0G10;
        packageManagerCodesArr[10] = packageManagerCodesA0G11;
        packageManagerCodesArr[11] = packageManagerCodesA0G12;
        packageManagerCodesArr[12] = packageManagerCodesA0G13;
        AnonymousClass000.A0u(packageManagerCodesA0G14, packageManagerCodesA0G15, packageManagerCodesA0G16, packageManagerCodesA0G17, packageManagerCodesArr);
        AnonymousClass000.A0v(packageManagerCodesA0G18, packageManagerCodesA0G19, packageManagerCodesA0G20, packageManagerCodesA0G21, packageManagerCodesArr);
        C04780kz.A1V(packageManagerCodesArr, packageManagerCodesA0G22, packageManagerCodesA0G23);
        AnonymousClass000.A0w(packageManagerCodesA0G24, packageManagerCodesA0G25, packageManagerCodesA0G26, packageManagerCodesA0G27, packageManagerCodesArr);
        AnonymousClass000.A0x(packageManagerCodesA0G28, packageManagerCodesA0G29, packageManagerCodesA0G30, packageManagerCodesA0G31, packageManagerCodesArr);
        packageManagerCodesArr[31] = packageManagerCodesA0G32;
        packageManagerCodesArr[32] = packageManagerCodesA0G33;
        packageManagerCodesArr[33] = packageManagerCodesA0G34;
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
