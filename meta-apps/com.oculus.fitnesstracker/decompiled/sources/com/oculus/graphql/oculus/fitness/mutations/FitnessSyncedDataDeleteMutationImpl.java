package com.oculus.graphql.oculus.fitness.mutations;

import X.AnonymousClass000;
import X.C1Lf;
import X.C1X4;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.XOCFitnessSyncedDataDeleteData;
import com.oculus.graphql.oculus.fitness.mutations.FitnessSyncedDataDeleteMutation;

/* loaded from: classes2.dex */
public final class FitnessSyncedDataDeleteMutationImpl {
    public static final String QUERY_NAME = "FitnessSyncedDataDeleteMutation";

    public final class Builder implements FitnessSyncedDataDeleteMutation.Builder {
        public boolean isInputSet;
        public C1X4 mParams;

        @Override // X.C1WY
        public C1Lf build() {
            Preconditions.checkArgument(this.isInputSet);
            return new C1Lf(this.mParams, FitnessSyncedDataDeleteMutationResponseImpl.class, FitnessSyncedDataDeleteMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.fitness.mutations.FitnessSyncedDataDeleteMutation.Builder, com.oculus.graphql.oculus.fitness.mutations.FitnessSyncedDataDeleteMutation.BuilderForInput
        public Builder setInput(XOCFitnessSyncedDataDeleteData xOCFitnessSyncedDataDeleteData) {
            this.mParams.A00("input", xOCFitnessSyncedDataDeleteData);
            this.isInputSet = AnonymousClass000.A1T(xOCFitnessSyncedDataDeleteData);
            return this;
        }

        public Builder() {
            this.mParams = new C1X4();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.oculus.fitness.mutations.FitnessSyncedDataDeleteMutation.Builder, com.oculus.graphql.oculus.fitness.mutations.FitnessSyncedDataDeleteMutation.BuilderForInput
        public /* bridge */ /* synthetic */ FitnessSyncedDataDeleteMutation.Builder setInput(XOCFitnessSyncedDataDeleteData xOCFitnessSyncedDataDeleteData) {
            setInput(xOCFitnessSyncedDataDeleteData);
            return this;
        }
    }

    public static FitnessSyncedDataDeleteMutation.BuilderForInput create() {
        return new Builder();
    }
}
