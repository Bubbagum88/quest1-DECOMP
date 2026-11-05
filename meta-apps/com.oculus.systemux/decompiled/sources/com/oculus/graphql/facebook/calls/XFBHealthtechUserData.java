package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class XFBHealthtechUserData extends GraphQlMutationCallInput {
    @Override // com.facebook.graphql.calls.GraphQlMutationCallInput
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public XFBHealthtechUserData setActorId(@Nullable String str) {
        put("actor_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public XFBHealthtechUserData setClientMutationId(@Nullable String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "device_id")
    public XFBHealthtechUserData setDeviceId(String str) {
        put("device_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "health_data")
    public XFBHealthtechUserData setHealthData(List<XFBHealthtechData> list) {
        put("health_data", list);
        return this;
    }
}
