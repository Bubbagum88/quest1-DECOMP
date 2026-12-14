package com.oculus.graphql.oculus.fitness.mutations;

import X.C1WY;
import com.oculus.graphql.oculus.calls.XOCFitnessSharedDataDeleteData;
import com.oculus.graphql.oculus.fitness.mutations.FitnessSharedDataDeleteMutationImpl;

/* loaded from: classes2.dex */
public final class FitnessSharedDataDeleteMutation {

    public interface Builder extends C1WY, BuilderForInput {
        @Override // com.oculus.graphql.oculus.fitness.mutations.FitnessSharedDataDeleteMutation.BuilderForInput
        Builder setInput(XOCFitnessSharedDataDeleteData xOCFitnessSharedDataDeleteData);
    }

    public interface BuilderForInput {
        Builder setInput(XOCFitnessSharedDataDeleteData xOCFitnessSharedDataDeleteData);
    }

    public static BuilderForInput create() {
        return new FitnessSharedDataDeleteMutationImpl.Builder();
    }
}
