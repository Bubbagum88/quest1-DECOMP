package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLEntitlementGrantReasonEnum {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    ADDITIONAL_ENTITLEMENT_GRANT,
    ADMIN_OFFER,
    BUNDLE_OFFER,
    CSR,
    DEVELOPER,
    ENTERPRISE,
    EXTENSION_CONSUMED,
    F2P_IAP_MIGRATION,
    GIFT,
    INTERN,
    NUX,
    NUX_BUNDLE,
    OCULUS_EMPLOYEE_OFFER,
    OCULUS_KEYS,
    PAID_OFFER,
    FREE_OFFER,
    PREORDER,
    PRESS_OFFER,
    RELEASE_CHANNEL_OFFER,
    RELEASE_CHANNEL_PERMANENT,
    RETAIL_DEMO,
    SAMSUNG_IMEI_PROMOTION,
    SHARED_ON_DEVICE,
    STORE_WIDE_OFFER,
    TEST_USER,
    THREE_DOF_UPGRADE,
    TRIAL_OFFER,
    UNKNOWN,
    XBUY;

    public static GraphQLEntitlementGrantReasonEnum fromString(String str) {
        return (GraphQLEntitlementGrantReasonEnum) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
