package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class AddUserToDenyListVrDeeplinkTargetWithDaclData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public AddUserToDenyListVrDeeplinkTargetWithDaclData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "user")
    public AddUserToDenyListVrDeeplinkTargetWithDaclData setUser(String str) {
        put("user", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "vr_deeplink_target_with_dacl_id")
    public AddUserToDenyListVrDeeplinkTargetWithDaclData setVrDeeplinkTargetWithDaclId(String str) {
        put("vr_deeplink_target_with_dacl_id", str);
        return this;
    }
}
