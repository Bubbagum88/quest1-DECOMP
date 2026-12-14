package com.oculus.graphql.oculus.fitness.mutations;

import X.AnonymousClass000;
import X.C1Lf;
import X.C1X4;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.XOCFitnessSharedDataDeleteData;
import com.oculus.graphql.oculus.fitness.mutations.FitnessSharedDataDeleteMutation;

/* loaded from: classes2.dex */
public final class FitnessSharedDataDeleteMutationImpl {
    public static final String QUERY_NAME = "FitnessSharedDataDeleteMutation";

    public final class Builder implements FitnessSharedDataDeleteMutation.Builder {
        public boolean isInputSet;
        public C1X4 mParams;

        @Override // X.C1WY
        public C1Lf build() {
            Preconditions.checkArgument(this.isInputSet);
            return new C1Lf(this.mParams, FitnessSharedDataDeleteMutationResponseImpl.class, FitnessSharedDataDeleteMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.fitness.mutations.FitnessSharedDataDeleteMutation.Builder, com.oculus.graphql.oculus.fitness.mutations.FitnessSharedDataDeleteMutation.BuilderForInput
        public Builder setInput(XOCFitnessSharedDataDeleteData xOCFitnessSharedDataDeleteData) {
            this.mParams.A00("input", xOCFitnessSharedDataDeleteData);
            this.isInputSet = AnonymousClass000.A1T(xOCFitnessSharedDataDeleteData);
            return this;
        }

        public Builder() {
            this.mParams = new C1X4();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.oculus.fitness.mutations.FitnessSharedDataDeleteMutation.Builder, com.oculus.graphql.oculus.fitness.mutations.FitnessSharedDataDeleteMutation.BuilderForInput
        public /* bridge */ /* synthetic */ FitnessSharedDataDeleteMutation.Builder setInput(XOCFitnessSharedDataDeleteData xOCFitnessSharedDataDeleteData) {
            setInput(xOCFitnessSharedDataDeleteData);
            return this;
        }
    }

    public static FitnessSharedDataDeleteMutation.BuilderForInput create() {
        return new Builder();
    }
}
