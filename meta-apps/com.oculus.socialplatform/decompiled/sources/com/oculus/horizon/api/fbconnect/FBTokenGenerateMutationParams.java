package com.oculus.horizon.api.fbconnect;

import com.google.common.base.Platform;
import com.google.common.collect.ImmutableMap;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gd;

@Immutable
/* loaded from: classes2.dex */
public class FBTokenGenerateMutationParams {

    @Nullable
    public final String cachedAccessToken;

    @Nullable
    public final String overrideOcAppId;

    public FBTokenGenerateMutationParams(@Nullable String str, @Nullable String str2) {
        this.cachedAccessToken = str;
        this.overrideOcAppId = str2;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        String str = this.cachedAccessToken;
        if (!Platform.stringIsNullOrEmpty(str)) {
            A0O.put("cached_access_token", str);
        }
        String str2 = this.overrideOcAppId;
        if (!Platform.stringIsNullOrEmpty(str2)) {
            A0O.put("override_oc_app_id", str2);
        }
        return GraphQLParamsHelper.encodeMutationParams(A0O.build());
    }
}
