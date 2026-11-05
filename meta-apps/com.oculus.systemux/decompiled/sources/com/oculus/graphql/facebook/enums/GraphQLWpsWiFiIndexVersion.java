package com.oculus.graphql.facebook.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public enum GraphQLWpsWiFiIndexVersion {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    CLIENT_WPS_URSA_V2_WIFI_INDEX_THRIFT,
    CLIENT_WPS_WIFI_INDEX_THRIFT,
    CLIENT_WPS_WIFI_INDEX_V3,
    CLIENT_WPS_WIFI_INDEX_V2,
    CLIENT_WPS_WIFI_INDEX_VDEBUG,
    CLIENT_WPS_URSA_V2_WIFI_INDEX_THRIFT_WITH_FEATURES,
    CLIENT_WPS_WIFI_INDEX_THRIFT_V2;

    public static GraphQLWpsWiFiIndexVersion fromString(String str) {
        return (GraphQLWpsWiFiIndexVersion) EnumHelper.fromString(str, UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }
}
