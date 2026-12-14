package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import java.util.List;

/* loaded from: classes2.dex */
public final class PrivacyData extends GraphQlCallInput {
    public PrivacyData setAllow(List list) {
        put("allow", list);
        return this;
    }

    public PrivacyData setBaseState(String str) {
        put("base_state", str);
        return this;
    }

    public PrivacyData setDeny(List list) {
        put("deny", list);
        return this;
    }

    public PrivacyData setPrivacyTargeting(PrivacyRowInputTargetingFieldsInput privacyRowInputTargetingFieldsInput) {
        put("privacy_targeting", privacyRowInputTargetingFieldsInput);
        return this;
    }

    public PrivacyData setTagExpansionState(String str) {
        put("tag_expansion_state", str);
        return this;
    }
}
