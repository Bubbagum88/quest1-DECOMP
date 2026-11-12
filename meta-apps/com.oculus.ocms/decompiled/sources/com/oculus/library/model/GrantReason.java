package com.oculus.library.model;

import kotlin.AnonymousClass000;
import kotlin.C04780kz;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes2.dex */
public final class GrantReason {
    public static final /* synthetic */ GrantReason[] $VALUES;
    public static final GrantReason ADDITIONAL_ENTITLEMENT_GRANT;
    public static final GrantReason ADMIN_OFFER;
    public static final GrantReason BUNDLE_OFFER;
    public static final GrantReason CSR;
    public static final GrantReason DEVELOPER;
    public static final GrantReason ENTERPRISE;
    public static final GrantReason EXTENSION_CONSUMED;
    public static final GrantReason F2P_IAP_MIGRATION;
    public static final GrantReason INTERN;
    public static final GrantReason NUX;
    public static final GrantReason NUX_BUNDLE;
    public static final GrantReason OCULUS_EMPLOYEE_OFFER;
    public static final GrantReason OCULUS_KEYS;
    public static final GrantReason PAID_OFFER;
    public static final GrantReason PREORDER;
    public static final GrantReason PRESS_OFFER;
    public static final GrantReason RELEASE_CHANNEL_OFFER;
    public static final GrantReason RETAIL_DEMO;
    public static final GrantReason SAMSUNG_IMEI_PROMOTION;
    public static final GrantReason SHARED_ON_DEVICE;
    public static final GrantReason STORE_WIDE_OFFER;
    public static final GrantReason TEST_USER;
    public static final GrantReason THREE_DOF_UPGRADE;
    public static final GrantReason TRIAL_OFFER;
    public static final GrantReason UNKNOWN;
    public static final GrantReason XBUY;

    static {
        GrantReason grantReason = new GrantReason("UNKNOWN", 0);
        UNKNOWN = grantReason;
        GrantReason grantReason2 = new GrantReason("ADDITIONAL_ENTITLEMENT_GRANT", 1);
        ADDITIONAL_ENTITLEMENT_GRANT = grantReason2;
        GrantReason grantReason3 = new GrantReason("ADMIN_OFFER", 2);
        ADMIN_OFFER = grantReason3;
        GrantReason grantReason4 = new GrantReason("BUNDLE_OFFER", 3);
        BUNDLE_OFFER = grantReason4;
        GrantReason grantReason5 = new GrantReason("CSR", 4);
        CSR = grantReason5;
        GrantReason grantReason6 = new GrantReason("DEVELOPER", 5);
        DEVELOPER = grantReason6;
        GrantReason grantReason7 = new GrantReason("EXTENSION_CONSUMED", 6);
        EXTENSION_CONSUMED = grantReason7;
        GrantReason grantReason8 = new GrantReason("F2P_IAP_MIGRATION", 7);
        F2P_IAP_MIGRATION = grantReason8;
        GrantReason grantReason9 = new GrantReason("INTERN", 8);
        INTERN = grantReason9;
        GrantReason grantReason10 = new GrantReason("NUX", 9);
        NUX = grantReason10;
        GrantReason grantReason11 = new GrantReason("NUX_BUNDLE", 10);
        NUX_BUNDLE = grantReason11;
        GrantReason grantReason12 = new GrantReason("OCULUS_EMPLOYEE_OFFER", 11);
        OCULUS_EMPLOYEE_OFFER = grantReason12;
        GrantReason grantReason13 = new GrantReason("OCULUS_KEYS", 12);
        OCULUS_KEYS = grantReason13;
        GrantReason grantReason14 = new GrantReason("PAID_OFFER", 13);
        PAID_OFFER = grantReason14;
        GrantReason grantReason15 = new GrantReason("PREORDER", 14);
        PREORDER = grantReason15;
        GrantReason grantReason16 = new GrantReason("PRESS_OFFER", 15);
        PRESS_OFFER = grantReason16;
        GrantReason grantReason17 = new GrantReason("RELEASE_CHANNEL_OFFER", 16);
        RELEASE_CHANNEL_OFFER = grantReason17;
        GrantReason grantReason18 = new GrantReason("RETAIL_DEMO", 17);
        RETAIL_DEMO = grantReason18;
        GrantReason grantReason19 = new GrantReason("SAMSUNG_IMEI_PROMOTION", 18);
        SAMSUNG_IMEI_PROMOTION = grantReason19;
        GrantReason grantReason20 = new GrantReason("SHARED_ON_DEVICE", 19);
        SHARED_ON_DEVICE = grantReason20;
        GrantReason grantReason21 = new GrantReason("STORE_WIDE_OFFER", 20);
        STORE_WIDE_OFFER = grantReason21;
        GrantReason grantReason22 = new GrantReason("TEST_USER", 21);
        TEST_USER = grantReason22;
        GrantReason grantReason23 = new GrantReason("THREE_DOF_UPGRADE", 22);
        THREE_DOF_UPGRADE = grantReason23;
        GrantReason grantReason24 = new GrantReason("TRIAL_OFFER", 23);
        TRIAL_OFFER = grantReason24;
        GrantReason grantReason25 = new GrantReason("XBUY", 24);
        XBUY = grantReason25;
        GrantReason grantReason26 = new GrantReason("ENTERPRISE", 25);
        ENTERPRISE = grantReason26;
        GrantReason[] grantReasonArr = new GrantReason[26];
        grantReasonArr[0] = grantReason;
        grantReasonArr[1] = grantReason2;
        grantReasonArr[2] = grantReason3;
        grantReasonArr[3] = grantReason4;
        grantReasonArr[4] = grantReason5;
        grantReasonArr[5] = grantReason6;
        grantReasonArr[6] = grantReason7;
        grantReasonArr[7] = grantReason8;
        grantReasonArr[8] = grantReason9;
        grantReasonArr[9] = grantReason10;
        grantReasonArr[10] = grantReason11;
        grantReasonArr[11] = grantReason12;
        grantReasonArr[12] = grantReason13;
        AnonymousClass000.A0u(grantReason14, grantReason15, grantReason16, grantReason17, grantReasonArr);
        AnonymousClass000.A0v(grantReason18, grantReason19, grantReason20, grantReason21, grantReasonArr);
        C04780kz.A1V(grantReasonArr, grantReason22, grantReason23);
        grantReasonArr[23] = grantReason24;
        grantReasonArr[24] = grantReason25;
        grantReasonArr[25] = grantReason26;
        $VALUES = grantReasonArr;
    }

    public static GrantReason valueOf(String str) {
        return (GrantReason) Enum.valueOf(GrantReason.class, str);
    }

    public static GrantReason[] values() {
        return (GrantReason[]) $VALUES.clone();
    }

    public GrantReason(String str, int i) {
    }
}
