package com.oculus.graphql.oculus.fitness.mutations;

import X.C1WY;
import com.oculus.graphql.oculus.calls.XOCFitnessSyncedDataDeleteData;
import com.oculus.graphql.oculus.fitness.mutations.FitnessSyncedDataDeleteMutationImpl;

/* loaded from: classes2.dex */
public final class FitnessSyncedDataDeleteMutation {

    public interface Builder extends C1WY, BuilderForInput {
        @Override // com.oculus.graphql.oculus.fitness.mutations.FitnessSyncedDataDeleteMutation.BuilderForInput
        Builder setInput(XOCFitnessSyncedDataDeleteData xOCFitnessSyncedDataDeleteData);
    }

    public interface BuilderForInput {
        Builder setInput(XOCFitnessSyncedDataDeleteData xOCFitnessSyncedDataDeleteData);
    }

    public static BuilderForInput create() {
        return new FitnessSyncedDataDeleteMutationImpl.Builder();
    }
}
