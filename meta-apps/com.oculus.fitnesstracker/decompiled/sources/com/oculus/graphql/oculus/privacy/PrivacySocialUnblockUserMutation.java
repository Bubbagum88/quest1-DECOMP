package com.oculus.graphql.oculus.privacy;

import X.C1WY;
import com.oculus.graphql.oculus.calls.UserUnblockData;
import com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutationImpl;

/* loaded from: classes2.dex */
public final class PrivacySocialUnblockUserMutation {

    public interface Builder extends C1WY, BuilderForInput {
        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutation.BuilderForInput
        Builder setInput(UserUnblockData userUnblockData);
    }

    public interface BuilderForInput {
        Builder setInput(UserUnblockData userUnblockData);
    }

    public static BuilderForInput create() {
        return new PrivacySocialUnblockUserMutationImpl.Builder();
    }
}
