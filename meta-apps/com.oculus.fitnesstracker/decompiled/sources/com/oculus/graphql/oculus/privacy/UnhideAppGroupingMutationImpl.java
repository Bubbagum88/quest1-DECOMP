package com.oculus.graphql.oculus.privacy;

import X.AnonymousClass000;
import X.C1Lf;
import X.C1X4;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.UnhideAppGroupingData;
import com.oculus.graphql.oculus.privacy.UnhideAppGroupingMutation;

/* loaded from: classes2.dex */
public final class UnhideAppGroupingMutationImpl {
    public static final String QUERY_NAME = "UnhideAppGrouping";

    public final class Builder implements UnhideAppGroupingMutation.Builder {
        public boolean isInputSet;
        public C1X4 mParams;

        @Override // X.C1WY
        public C1Lf build() {
            Preconditions.checkArgument(this.isInputSet);
            return new C1Lf(this.mParams, UnhideAppGroupingResponseImpl.class, UnhideAppGroupingMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.privacy.UnhideAppGroupingMutation.Builder, com.oculus.graphql.oculus.privacy.UnhideAppGroupingMutation.BuilderForInput
        public Builder setInput(UnhideAppGroupingData unhideAppGroupingData) {
            this.mParams.A00("input", unhideAppGroupingData);
            this.isInputSet = AnonymousClass000.A1T(unhideAppGroupingData);
            return this;
        }

        public Builder() {
            this.mParams = new C1X4();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.oculus.privacy.UnhideAppGroupingMutation.Builder, com.oculus.graphql.oculus.privacy.UnhideAppGroupingMutation.BuilderForInput
        public /* bridge */ /* synthetic */ UnhideAppGroupingMutation.Builder setInput(UnhideAppGroupingData unhideAppGroupingData) {
            setInput(unhideAppGroupingData);
            return this;
        }
    }

    public static UnhideAppGroupingMutation.BuilderForInput create() {
        return new Builder();
    }
}
