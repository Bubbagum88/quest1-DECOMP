package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes.dex */
public final class AddUserToDenyListVrDeeplinkTargetWithDaclData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public AddUserToDenyListVrDeeplinkTargetWithDaclData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "vr_deeplink_target_with_dacl_id")
    public AddUserToDenyListVrDeeplinkTargetWithDaclData setVrDeeplinkTargetWithDaclId(String str) {
        put("vr_deeplink_target_with_dacl_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "user")
    public AddUserToDenyListVrDeeplinkTargetWithDaclData setUser(String str) {
        put("user", str);
        return this;
    }
}
