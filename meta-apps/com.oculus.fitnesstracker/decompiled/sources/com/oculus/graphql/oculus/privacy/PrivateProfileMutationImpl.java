package com.oculus.graphql.oculus.privacy;

import X.AnonymousClass000;
import X.C1Lf;
import X.C1X4;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.PrivacyConceptSetPrivacyData;
import com.oculus.graphql.oculus.privacy.PrivateProfileMutation;

/* loaded from: classes2.dex */
public final class PrivateProfileMutationImpl {
    public static final String QUERY_NAME = "PrivateProfileMutation";

    public final class Builder implements PrivateProfileMutation.Builder {
        public boolean isInputSet;
        public C1X4 mParams;

        @Override // X.C1WY
        public C1Lf build() {
            Preconditions.checkArgument(this.isInputSet);
            return new C1Lf(this.mParams, PrivateProfileMutationResponseImpl.class, PrivateProfileMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutation.Builder, com.oculus.graphql.oculus.privacy.PrivateProfileMutation.BuilderForInput
        public Builder setInput(PrivacyConceptSetPrivacyData privacyConceptSetPrivacyData) {
            this.mParams.A00("input", privacyConceptSetPrivacyData);
            this.isInputSet = AnonymousClass000.A1T(privacyConceptSetPrivacyData);
            return this;
        }

        public Builder() {
            this.mParams = new C1X4();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivateProfileMutation.Builder, com.oculus.graphql.oculus.privacy.PrivateProfileMutation.BuilderForInput
        public /* bridge */ /* synthetic */ PrivateProfileMutation.Builder setInput(PrivacyConceptSetPrivacyData privacyConceptSetPrivacyData) {
            setInput(privacyConceptSetPrivacyData);
            return this;
        }
    }

    public static PrivateProfileMutation.BuilderForInput create() {
        return new Builder();
    }
}
