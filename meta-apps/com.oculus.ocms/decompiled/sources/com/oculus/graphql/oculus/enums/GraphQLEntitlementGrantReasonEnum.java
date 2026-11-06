package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Immutable
/* loaded from: classes2.dex */
public final class GraphQLEntitlementGrantReasonEnum {
    public static final /* synthetic */ GraphQLEntitlementGrantReasonEnum[] $VALUES;
    public static final GraphQLEntitlementGrantReasonEnum ADDITIONAL_ENTITLEMENT_GRANT;
    public static final GraphQLEntitlementGrantReasonEnum ADMIN_OFFER;
    public static final GraphQLEntitlementGrantReasonEnum BUNDLE_OFFER;
    public static final GraphQLEntitlementGrantReasonEnum CSR;
    public static final GraphQLEntitlementGrantReasonEnum DEVELOPER;
    public static final GraphQLEntitlementGrantReasonEnum ENTERPRISE;
    public static final GraphQLEntitlementGrantReasonEnum EXTENSION_CONSUMED;
    public static final GraphQLEntitlementGrantReasonEnum F2P_IAP_MIGRATION;
    public static final GraphQLEntitlementGrantReasonEnum FREE_OFFER;
    public static final GraphQLEntitlementGrantReasonEnum GIFT;
    public static final GraphQLEntitlementGrantReasonEnum INTERN;
    public static final GraphQLEntitlementGrantReasonEnum NUX;
    public static final GraphQLEntitlementGrantReasonEnum NUX_BUNDLE;
    public static final GraphQLEntitlementGrantReasonEnum OCULUS_EMPLOYEE_OFFER;
    public static final GraphQLEntitlementGrantReasonEnum OCULUS_KEYS;
    public static final GraphQLEntitlementGrantReasonEnum PAID_OFFER;
    public static final GraphQLEntitlementGrantReasonEnum PREORDER;
    public static final GraphQLEntitlementGrantReasonEnum PRESS_OFFER;
    public static final GraphQLEntitlementGrantReasonEnum RELEASE_CHANNEL_OFFER;
    public static final GraphQLEntitlementGrantReasonEnum RELEASE_CHANNEL_PERMANENT;
    public static final GraphQLEntitlementGrantReasonEnum RETAIL_DEMO;
    public static final GraphQLEntitlementGrantReasonEnum SAMSUNG_IMEI_PROMOTION;
    public static final GraphQLEntitlementGrantReasonEnum SHARED_ON_DEVICE;
    public static final GraphQLEntitlementGrantReasonEnum STORE_WIDE_OFFER;
    public static final GraphQLEntitlementGrantReasonEnum TEST_USER;
    public static final GraphQLEntitlementGrantReasonEnum THREE_DOF_UPGRADE;
    public static final GraphQLEntitlementGrantReasonEnum TRIAL_OFFER;
    public static final GraphQLEntitlementGrantReasonEnum UNKNOWN;
    public static final GraphQLEntitlementGrantReasonEnum UNSET_OR_UNRECOGNIZED_ENUM_VALUE;
    public static final GraphQLEntitlementGrantReasonEnum XBUY;

    static {
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum = new GraphQLEntitlementGrantReasonEnum("UNSET_OR_UNRECOGNIZED_ENUM_VALUE", 0);
        UNSET_OR_UNRECOGNIZED_ENUM_VALUE = graphQLEntitlementGrantReasonEnum;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum2 = new GraphQLEntitlementGrantReasonEnum("ADDITIONAL_ENTITLEMENT_GRANT", 1);
        ADDITIONAL_ENTITLEMENT_GRANT = graphQLEntitlementGrantReasonEnum2;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum3 = new GraphQLEntitlementGrantReasonEnum("ADMIN_OFFER", 2);
        ADMIN_OFFER = graphQLEntitlementGrantReasonEnum3;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum4 = new GraphQLEntitlementGrantReasonEnum("BUNDLE_OFFER", 3);
        BUNDLE_OFFER = graphQLEntitlementGrantReasonEnum4;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum5 = new GraphQLEntitlementGrantReasonEnum("CSR", 4);
        CSR = graphQLEntitlementGrantReasonEnum5;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum6 = new GraphQLEntitlementGrantReasonEnum("DEVELOPER", 5);
        DEVELOPER = graphQLEntitlementGrantReasonEnum6;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum7 = new GraphQLEntitlementGrantReasonEnum("ENTERPRISE", 6);
        ENTERPRISE = graphQLEntitlementGrantReasonEnum7;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum8 = new GraphQLEntitlementGrantReasonEnum("EXTENSION_CONSUMED", 7);
        EXTENSION_CONSUMED = graphQLEntitlementGrantReasonEnum8;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum9 = new GraphQLEntitlementGrantReasonEnum("F2P_IAP_MIGRATION", 8);
        F2P_IAP_MIGRATION = graphQLEntitlementGrantReasonEnum9;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum10 = new GraphQLEntitlementGrantReasonEnum("GIFT", 9);
        GIFT = graphQLEntitlementGrantReasonEnum10;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum11 = new GraphQLEntitlementGrantReasonEnum("INTERN", 10);
        INTERN = graphQLEntitlementGrantReasonEnum11;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum12 = new GraphQLEntitlementGrantReasonEnum("NUX", 11);
        NUX = graphQLEntitlementGrantReasonEnum12;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum13 = new GraphQLEntitlementGrantReasonEnum("NUX_BUNDLE", 12);
        NUX_BUNDLE = graphQLEntitlementGrantReasonEnum13;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum14 = new GraphQLEntitlementGrantReasonEnum("OCULUS_EMPLOYEE_OFFER", 13);
        OCULUS_EMPLOYEE_OFFER = graphQLEntitlementGrantReasonEnum14;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum15 = new GraphQLEntitlementGrantReasonEnum("OCULUS_KEYS", 14);
        OCULUS_KEYS = graphQLEntitlementGrantReasonEnum15;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum16 = new GraphQLEntitlementGrantReasonEnum("PAID_OFFER", 15);
        PAID_OFFER = graphQLEntitlementGrantReasonEnum16;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum17 = new GraphQLEntitlementGrantReasonEnum("FREE_OFFER", 16);
        FREE_OFFER = graphQLEntitlementGrantReasonEnum17;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum18 = new GraphQLEntitlementGrantReasonEnum("PREORDER", 17);
        PREORDER = graphQLEntitlementGrantReasonEnum18;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum19 = new GraphQLEntitlementGrantReasonEnum("PRESS_OFFER", 18);
        PRESS_OFFER = graphQLEntitlementGrantReasonEnum19;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum20 = new GraphQLEntitlementGrantReasonEnum("RELEASE_CHANNEL_OFFER", 19);
        RELEASE_CHANNEL_OFFER = graphQLEntitlementGrantReasonEnum20;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum21 = new GraphQLEntitlementGrantReasonEnum("RELEASE_CHANNEL_PERMANENT", 20);
        RELEASE_CHANNEL_PERMANENT = graphQLEntitlementGrantReasonEnum21;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum22 = new GraphQLEntitlementGrantReasonEnum("RETAIL_DEMO", 21);
        RETAIL_DEMO = graphQLEntitlementGrantReasonEnum22;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum23 = new GraphQLEntitlementGrantReasonEnum("SAMSUNG_IMEI_PROMOTION", 22);
        SAMSUNG_IMEI_PROMOTION = graphQLEntitlementGrantReasonEnum23;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum24 = new GraphQLEntitlementGrantReasonEnum("SHARED_ON_DEVICE", 23);
        SHARED_ON_DEVICE = graphQLEntitlementGrantReasonEnum24;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum25 = new GraphQLEntitlementGrantReasonEnum("STORE_WIDE_OFFER", 24);
        STORE_WIDE_OFFER = graphQLEntitlementGrantReasonEnum25;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum26 = new GraphQLEntitlementGrantReasonEnum("TEST_USER", 25);
        TEST_USER = graphQLEntitlementGrantReasonEnum26;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum27 = new GraphQLEntitlementGrantReasonEnum("THREE_DOF_UPGRADE", 26);
        THREE_DOF_UPGRADE = graphQLEntitlementGrantReasonEnum27;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum28 = new GraphQLEntitlementGrantReasonEnum("TRIAL_OFFER", 27);
        TRIAL_OFFER = graphQLEntitlementGrantReasonEnum28;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum29 = new GraphQLEntitlementGrantReasonEnum("UNKNOWN", 28);
        UNKNOWN = graphQLEntitlementGrantReasonEnum29;
        GraphQLEntitlementGrantReasonEnum graphQLEntitlementGrantReasonEnum30 = new GraphQLEntitlementGrantReasonEnum("XBUY", 29);
        XBUY = graphQLEntitlementGrantReasonEnum30;
        GraphQLEntitlementGrantReasonEnum[] graphQLEntitlementGrantReasonEnumArr = new GraphQLEntitlementGrantReasonEnum[30];
        graphQLEntitlementGrantReasonEnumArr[0] = graphQLEntitlementGrantReasonEnum;
        graphQLEntitlementGrantReasonEnumArr[1] = graphQLEntitlementGrantReasonEnum2;
        graphQLEntitlementGrantReasonEnumArr[2] = graphQLEntitlementGrantReasonEnum3;
        graphQLEntitlementGrantReasonEnumArr[3] = graphQLEntitlementGrantReasonEnum4;
        graphQLEntitlementGrantReasonEnumArr[4] = graphQLEntitlementGrantReasonEnum5;
        graphQLEntitlementGrantReasonEnumArr[5] = graphQLEntitlementGrantReasonEnum6;
        graphQLEntitlementGrantReasonEnumArr[6] = graphQLEntitlementGrantReasonEnum7;
        graphQLEntitlementGrantReasonEnumArr[7] = graphQLEntitlementGrantReasonEnum8;
        graphQLEntitlementGrantReasonEnumArr[8] = graphQLEntitlementGrantReasonEnum9;
        graphQLEntitlementGrantReasonEnumArr[9] = graphQLEntitlementGrantReasonEnum10;
        graphQLEntitlementGrantReasonEnumArr[10] = graphQLEntitlementGrantReasonEnum11;
        graphQLEntitlementGrantReasonEnumArr[11] = graphQLEntitlementGrantReasonEnum12;
        graphQLEntitlementGrantReasonEnumArr[12] = graphQLEntitlementGrantReasonEnum13;
        AnonymousClass000.A0u(graphQLEntitlementGrantReasonEnum14, graphQLEntitlementGrantReasonEnum15, graphQLEntitlementGrantReasonEnum16, graphQLEntitlementGrantReasonEnum17, graphQLEntitlementGrantReasonEnumArr);
        AnonymousClass000.A0v(graphQLEntitlementGrantReasonEnum18, graphQLEntitlementGrantReasonEnum19, graphQLEntitlementGrantReasonEnum20, graphQLEntitlementGrantReasonEnum21, graphQLEntitlementGrantReasonEnumArr);
        C04780kz.A1V(graphQLEntitlementGrantReasonEnumArr, graphQLEntitlementGrantReasonEnum22, graphQLEntitlementGrantReasonEnum23);
        AnonymousClass000.A0w(graphQLEntitlementGrantReasonEnum24, graphQLEntitlementGrantReasonEnum25, graphQLEntitlementGrantReasonEnum26, graphQLEntitlementGrantReasonEnum27, graphQLEntitlementGrantReasonEnumArr);
        graphQLEntitlementGrantReasonEnumArr[27] = graphQLEntitlementGrantReasonEnum28;
        graphQLEntitlementGrantReasonEnumArr[28] = graphQLEntitlementGrantReasonEnum29;
        graphQLEntitlementGrantReasonEnumArr[29] = graphQLEntitlementGrantReasonEnum30;
        $VALUES = graphQLEntitlementGrantReasonEnumArr;
    }

    public static GraphQLEntitlementGrantReasonEnum fromString(String str) {
        return (GraphQLEntitlementGrantReasonEnum) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }

    public static GraphQLEntitlementGrantReasonEnum valueOf(String str) {
        return (GraphQLEntitlementGrantReasonEnum) Enum.valueOf(GraphQLEntitlementGrantReasonEnum.class, str);
    }

    public static GraphQLEntitlementGrantReasonEnum[] values() {
        return (GraphQLEntitlementGrantReasonEnum[]) $VALUES.clone();
    }

    public GraphQLEntitlementGrantReasonEnum(String str, int i) {
    }
}
