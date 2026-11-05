package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.OCPrivacyConcept;
import com.oculus.graphql.oculus.calls.PrivacyConceptSetPrivacyData;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PrivacyConceptMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<PrivacyConceptMutationResponse>, PrivacyConceptMutationResponse>, BuilderForConcept, BuilderForInput {
        @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutation.BuilderForConcept
        Builder setConcept(@OCPrivacyConcept String str);

        @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutation.BuilderForInput
        Builder setInput(PrivacyConceptSetPrivacyData privacyConceptSetPrivacyData);
    }

    @GeneratedGraphQL
    public interface BuilderForConcept {
        Builder setConcept(@OCPrivacyConcept String str);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        BuilderForConcept setInput(PrivacyConceptSetPrivacyData privacyConceptSetPrivacyData);
    }

    public static BuilderForInput create() {
        return PrivacyConceptMutationImpl.create();
    }
}
