package com.oculus.graphql.oculus.privacy;

import X.AnonymousClass000;
import X.C1Lf;
import X.C1X4;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.PrivacyConceptSetPrivacyData;
import com.oculus.graphql.oculus.privacy.PrivacyConceptMutation;

/* loaded from: classes2.dex */
public final class PrivacyConceptMutationImpl {
    public static final String QUERY_NAME = "PrivacyConceptMutation";

    public final class Builder implements PrivacyConceptMutation.Builder {
        public boolean isConceptSet;
        public boolean isInputSet;
        public C1X4 mParams;

        @Override // X.C1WY
        public C1Lf build() {
            Preconditions.checkArgument(this.isInputSet);
            Preconditions.checkArgument(this.isConceptSet);
            return new C1Lf(this.mParams, PrivacyConceptMutationResponseImpl.class, PrivacyConceptMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutation.Builder, com.oculus.graphql.oculus.privacy.PrivacyConceptMutation.BuilderForConcept
        public Builder setConcept(String str) {
            C1X4 c1x4 = this.mParams;
            if (str != null) {
                c1x4.A00.put("concept", str);
            }
            this.isConceptSet = AnonymousClass000.A1T(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutation.Builder, com.oculus.graphql.oculus.privacy.PrivacyConceptMutation.BuilderForInput
        public Builder setInput(PrivacyConceptSetPrivacyData privacyConceptSetPrivacyData) {
            this.mParams.A00("input", privacyConceptSetPrivacyData);
            this.isInputSet = AnonymousClass000.A1T(privacyConceptSetPrivacyData);
            return this;
        }

        public Builder() {
            this.mParams = new C1X4();
            this.isInputSet = false;
            this.isConceptSet = false;
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutation.Builder, com.oculus.graphql.oculus.privacy.PrivacyConceptMutation.BuilderForConcept
        public /* bridge */ /* synthetic */ PrivacyConceptMutation.Builder setConcept(String str) {
            setConcept(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutation.Builder, com.oculus.graphql.oculus.privacy.PrivacyConceptMutation.BuilderForInput
        public /* bridge */ /* synthetic */ PrivacyConceptMutation.Builder setInput(PrivacyConceptSetPrivacyData privacyConceptSetPrivacyData) {
            setInput(privacyConceptSetPrivacyData);
            return this;
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacyConceptMutation.BuilderForInput
        public /* bridge */ /* synthetic */ PrivacyConceptMutation.BuilderForConcept setInput(PrivacyConceptSetPrivacyData privacyConceptSetPrivacyData) {
            setInput(privacyConceptSetPrivacyData);
            return this;
        }
    }

    public static PrivacyConceptMutation.BuilderForInput create() {
        return new Builder();
    }
}
