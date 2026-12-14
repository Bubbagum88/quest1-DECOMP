package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class PrivacyRowInputTargetingFieldsInput extends GraphQlCallInput {
    public PrivacyRowInputTargetingFieldsInput setTargetedPublishingFields(String str) {
        put("targeted_publishing_fields", str);
        return this;
    }

    public PrivacyRowInputTargetingFieldsInput setTargetedPublishingId(String str) {
        put("targeted_publishing_id", str);
        return this;
    }

    public PrivacyRowInputTargetingFieldsInput setWoodhengeAudiences(String str) {
        put("woodhenge_audiences", str);
        return this;
    }

    public PrivacyRowInputTargetingFieldsInput setWoodhengeTiers(String str) {
        put("woodhenge_tiers", str);
        return this;
    }
}
