package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlMutationCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class PrivacyConceptSetPrivacyData extends GraphQlMutationCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public PrivacyConceptSetPrivacyData setClientMutationId(String str) {
        put("client_mutation_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "privacy_concept")
    public PrivacyConceptSetPrivacyData setPrivacyConcept(@OCPrivacyConcept String str) {
        put("privacy_concept", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "privacy")
    public PrivacyConceptSetPrivacyData setPrivacy(PrivacyInfo privacyInfo) {
        put("privacy", privacyInfo);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "source")
    public PrivacyConceptSetPrivacyData setSource(@Nullable @OCSetPrivacyMutationSource String str) {
        put("source", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "identity_in_search")
    public PrivacyConceptSetPrivacyData setIdentityInSearch(@Nullable Boolean bool) {
        put("identity_in_search", bool);
        return this;
    }

    @Override // com.facebook.graphql.calls.GraphQlMutationCallInput
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public PrivacyConceptSetPrivacyData setActorId(@Nullable String str) {
        put("actor_id", str);
        return this;
    }
}
