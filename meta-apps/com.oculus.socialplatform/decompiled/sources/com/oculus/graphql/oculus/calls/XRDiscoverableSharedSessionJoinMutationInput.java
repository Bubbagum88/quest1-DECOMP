package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class XRDiscoverableSharedSessionJoinMutationInput extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "joiner_participant_app_info")
    public XRDiscoverableSharedSessionJoinMutationInput setJoinerParticipantAppInfo(@Nullable String str) {
        put("joiner_participant_app_info", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "uuid")
    public XRDiscoverableSharedSessionJoinMutationInput setUuid(String str) {
        put("uuid", str);
        return this;
    }
}
