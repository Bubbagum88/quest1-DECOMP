package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.panelapp.socialsettings.graphql.SocialSettingsGraphQL;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class PrivacyConceptSetPrivacyData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "identity_in_search")
    public PrivacyConceptSetPrivacyData setIdentityInSearch(@Nullable Boolean bool) {
        put("identity_in_search", bool);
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
    public PrivacyConceptSetPrivacyData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = SocialSettingsGraphQL.PRIVACY)
    public PrivacyConceptSetPrivacyData setPrivacy(PrivacyInfo privacyInfo) {
        put(SocialSettingsGraphQL.PRIVACY, privacyInfo);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = SocialSettingsGraphQL.PRIVACY_CONCEPT)
    public PrivacyConceptSetPrivacyData setPrivacyConcept(@OCPrivacyConcept String str) {
        put(SocialSettingsGraphQL.PRIVACY_CONCEPT, str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "source")
    public PrivacyConceptSetPrivacyData setSource(@Nullable @OCSetPrivacyMutationSource String str) {
        put("source", str);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public PrivacyConceptSetPrivacyData setActorId(@Nullable String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }
}
