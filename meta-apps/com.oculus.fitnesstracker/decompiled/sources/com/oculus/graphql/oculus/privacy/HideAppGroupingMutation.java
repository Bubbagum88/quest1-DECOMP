package com.oculus.graphql.oculus.privacy;

import X.C1WY;
import com.oculus.graphql.oculus.calls.HideAppGroupingData;
import com.oculus.graphql.oculus.privacy.HideAppGroupingMutationImpl;

/* loaded from: classes2.dex */
public final class HideAppGroupingMutation {

    public interface Builder extends C1WY, BuilderForInput {
        @Override // com.oculus.graphql.oculus.privacy.HideAppGroupingMutation.BuilderForInput
        Builder setInput(HideAppGroupingData hideAppGroupingData);
    }

    public interface BuilderForInput {
        Builder setInput(HideAppGroupingData hideAppGroupingData);
    }

    public static BuilderForInput create() {
        return new HideAppGroupingMutationImpl.Builder();
    }
}
