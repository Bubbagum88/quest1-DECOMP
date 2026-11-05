package com.oculus.graphql.oculus.enums;

import com.facebook.graphql.enums.EnumHelper;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public enum GraphQLReleaseChannelAutomaticUpdatesMode {
    UNSET_OR_UNRECOGNIZED_ENUM_VALUE,
    DISABLED,
    ENABLED;

    public static GraphQLReleaseChannelAutomaticUpdatesMode fromString(String str) {
        return (GraphQLReleaseChannelAutomaticUpdatesMode) EnumHelper.A00(UNSET_OR_UNRECOGNIZED_ENUM_VALUE, str);
    }
}
