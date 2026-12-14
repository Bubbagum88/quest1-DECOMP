package com.oculus.graphql.oculus.privacy;

import X.C1WY;
import com.oculus.graphql.oculus.calls.PrivacyConceptSetPrivacyData;
import com.oculus.graphql.oculus.privacy.PrivateProfileMutationImpl;

/* loaded from: classes2.dex */
public final class PrivateProfileMutation {

    public interface Builder extends C1WY, BuilderForInput {
        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutation.BuilderForInput
        Builder setInput(PrivacyConceptSetPrivacyData privacyConceptSetPrivacyData);
    }

    public interface BuilderForInput {
        Builder setInput(PrivacyConceptSetPrivacyData privacyConceptSetPrivacyData);
    }

    public static BuilderForInput create() {
        return new PrivateProfileMutationImpl.Builder();
    }
}
