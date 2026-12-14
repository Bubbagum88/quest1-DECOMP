package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class SetMessengerCallGroupLaunchData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "deeplink_target_id")
    public SetMessengerCallGroupLaunchData setDeeplinkTargetId(@Nullable String str) {
        put("deeplink_target_id", str);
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
    public SetMessengerCallGroupLaunchData setClientMutationId(@Nullable String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "server_info_data")
    public SetMessengerCallGroupLaunchData setServerInfoData(String str) {
        put("server_info_data", str);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public SetMessengerCallGroupLaunchData setActorId(@Nullable String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }
}
