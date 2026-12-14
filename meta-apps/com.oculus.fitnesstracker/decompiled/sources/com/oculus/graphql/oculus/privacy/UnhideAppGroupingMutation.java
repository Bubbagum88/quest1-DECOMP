package com.oculus.graphql.oculus.privacy;

import X.C1WY;
import com.oculus.graphql.oculus.calls.UnhideAppGroupingData;
import com.oculus.graphql.oculus.privacy.UnhideAppGroupingMutationImpl;

/* loaded from: classes2.dex */
public final class UnhideAppGroupingMutation {

    public interface Builder extends C1WY, BuilderForInput {
        @Override // com.oculus.graphql.oculus.privacy.UnhideAppGroupingMutation.BuilderForInput
        Builder setInput(UnhideAppGroupingData unhideAppGroupingData);
    }

    public interface BuilderForInput {
        Builder setInput(UnhideAppGroupingData unhideAppGroupingData);
    }

    public static BuilderForInput create() {
        return new UnhideAppGroupingMutationImpl.Builder();
    }
}
