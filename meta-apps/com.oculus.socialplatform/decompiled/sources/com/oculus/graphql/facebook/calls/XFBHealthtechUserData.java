package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.horizon.vr_lifecycle.query.GraphQLVRLifecycleParams;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class XFBHealthtechUserData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = GraphQLVRLifecycleParams.ARGUMENT_DEVICE_ID)
    public XFBHealthtechUserData setDeviceId(String str) {
        put(GraphQLVRLifecycleParams.ARGUMENT_DEVICE_ID, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "health_data")
    public XFBHealthtechUserData setHealthData(List<XFBHealthtechData> list) {
        put("health_data", list);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public /* bridge */ /* synthetic */ C2VD setActorId(@Nullable String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public XFBHealthtechUserData setClientMutationId(@Nullable String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public XFBHealthtechUserData setActorId(@Nullable String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }
}
