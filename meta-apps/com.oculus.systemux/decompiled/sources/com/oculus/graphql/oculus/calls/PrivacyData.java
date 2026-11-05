package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class PrivacyData extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "base_state")
    public PrivacyData setBaseState(@PrivacyBaseState String str) {
        put("base_state", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "allow")
    public PrivacyData setAllow(@Nullable List<String> list) {
        put("allow", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "deny")
    public PrivacyData setDeny(@Nullable List<String> list) {
        put("deny", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "privacy_targeting")
    public PrivacyData setPrivacyTargeting(@Nullable PrivacyRowInputTargetingFieldsInput privacyRowInputTargetingFieldsInput) {
        put("privacy_targeting", privacyRowInputTargetingFieldsInput);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "tag_expansion_state")
    public PrivacyData setTagExpansionState(@PrivacyTagExpansionState @Nullable String str) {
        put("tag_expansion_state", str);
        return this;
    }
}
