package com.oculus.horizon.api.fbconnect;

import com.google.common.base.Platform;
import com.google.common.collect.ImmutableMap;
import com.oculus.horizon.api.graphql.GraphQLParamsHelper;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.C04790l0;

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
        ImmutableMap.Builder builderA0F = C04790l0.A0F();
        String str = this.cachedAccessToken;
        if (!Platform.stringIsNullOrEmpty(str)) {
            builderA0F.put("cached_access_token", str);
        }
        String str2 = this.overrideOcAppId;
        if (!Platform.stringIsNullOrEmpty(str2)) {
            builderA0F.put("override_oc_app_id", str2);
        }
        return GraphQLParamsHelper.encodeMutationParams(builderA0F.build());
    }
}
