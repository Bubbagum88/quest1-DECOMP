package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class PrivacyInfo extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "base_state")
    public PrivacyInfo setBaseState(@OCPrivacyBaseState String str) {
        put("base_state", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "included_users")
    public PrivacyInfo setIncludedUsers(@Nullable List<String> list) {
        put("included_users", list);
        return this;
    }
}
