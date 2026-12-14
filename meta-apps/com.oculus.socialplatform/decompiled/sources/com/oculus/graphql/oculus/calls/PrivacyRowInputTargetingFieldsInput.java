package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class PrivacyRowInputTargetingFieldsInput extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "targeted_publishing_fields")
    public PrivacyRowInputTargetingFieldsInput setTargetedPublishingFields(@Nullable String str) {
        put("targeted_publishing_fields", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "targeted_publishing_id")
    public PrivacyRowInputTargetingFieldsInput setTargetedPublishingId(String str) {
        put("targeted_publishing_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "woodhenge_audiences")
    public PrivacyRowInputTargetingFieldsInput setWoodhengeAudiences(@Nullable String str) {
        put("woodhenge_audiences", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "woodhenge_tiers")
    public PrivacyRowInputTargetingFieldsInput setWoodhengeTiers(@Nullable String str) {
        put("woodhenge_tiers", str);
        return this;
    }
}
