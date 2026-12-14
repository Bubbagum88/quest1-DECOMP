package com.oculus.graphql.oculus.privacy;

import X.AnonymousClass000;
import X.C1Lf;
import X.C1X4;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.HideAppGroupingData;
import com.oculus.graphql.oculus.privacy.HideAppGroupingMutation;

/* loaded from: classes2.dex */
public final class HideAppGroupingMutationImpl {
    public static final String QUERY_NAME = "HideAppGrouping";

    public final class Builder implements HideAppGroupingMutation.Builder {
        public boolean isInputSet;
        public C1X4 mParams;

        @Override // X.C1WY
        public C1Lf build() {
            Preconditions.checkArgument(this.isInputSet);
            return new C1Lf(this.mParams, HideAppGroupingResponseImpl.class, HideAppGroupingMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.privacy.HideAppGroupingMutation.Builder, com.oculus.graphql.oculus.privacy.HideAppGroupingMutation.BuilderForInput
        public Builder setInput(HideAppGroupingData hideAppGroupingData) {
            this.mParams.A00("input", hideAppGroupingData);
            this.isInputSet = AnonymousClass000.A1T(hideAppGroupingData);
            return this;
        }

        public Builder() {
            this.mParams = new C1X4();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.oculus.privacy.HideAppGroupingMutation.Builder, com.oculus.graphql.oculus.privacy.HideAppGroupingMutation.BuilderForInput
        public /* bridge */ /* synthetic */ HideAppGroupingMutation.Builder setInput(HideAppGroupingData hideAppGroupingData) {
            setInput(hideAppGroupingData);
            return this;
        }
    }

    public static HideAppGroupingMutation.BuilderForInput create() {
        return new Builder();
    }
}
