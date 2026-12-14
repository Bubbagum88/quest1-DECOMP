package com.oculus.graphql.oculus.privacy;

import X.C1WY;
import com.oculus.graphql.oculus.calls.PrivacyConceptSetPrivacyData;
import com.oculus.graphql.oculus.privacy.PrivacyConceptMutationImpl;

/* loaded from: classes2.dex */
public final class PrivacyConceptMutation {

    public interface Builder extends C1WY, BuilderForConcept, BuilderForInput {
        @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutation.BuilderForConcept
        Builder setConcept(String str);

        @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutation.BuilderForInput
        Builder setInput(PrivacyConceptSetPrivacyData privacyConceptSetPrivacyData);
    }

    public interface BuilderForConcept {
        Builder setConcept(String str);
    }

    public interface BuilderForInput {
        BuilderForConcept setInput(PrivacyConceptSetPrivacyData privacyConceptSetPrivacyData);
    }

    public static BuilderForInput create() {
        return new PrivacyConceptMutationImpl.Builder();
    }
}
