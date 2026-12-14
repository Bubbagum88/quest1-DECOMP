package com.oculus.graphql.oculus.privacy;

import X.AnonymousClass000;
import X.C1Lf;
import X.C1X4;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.UserUnblockData;
import com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutation;

/* loaded from: classes2.dex */
public final class PrivacySocialUnblockUserMutationImpl {
    public static final String QUERY_NAME = "PrivacySocialUnblockUserMutation";

    public final class Builder implements PrivacySocialUnblockUserMutation.Builder {
        public boolean isInputSet;
        public C1X4 mParams;

        @Override // X.C1WY
        public C1Lf build() {
            Preconditions.checkArgument(this.isInputSet);
            return new C1Lf(this.mParams, PrivacySocialUnblockUserMutationResponseImpl.class, PrivacySocialUnblockUserMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutation.Builder, com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutation.BuilderForInput
        public Builder setInput(UserUnblockData userUnblockData) {
            this.mParams.A00("input", userUnblockData);
            this.isInputSet = AnonymousClass000.A1T(userUnblockData);
            return this;
        }

        public Builder() {
            this.mParams = new C1X4();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutation.Builder, com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutation.BuilderForInput
        public /* bridge */ /* synthetic */ PrivacySocialUnblockUserMutation.Builder setInput(UserUnblockData userUnblockData) {
            setInput(userUnblockData);
            return this;
        }
    }

    public static PrivacySocialUnblockUserMutation.BuilderForInput create() {
        return new Builder();
    }
}
