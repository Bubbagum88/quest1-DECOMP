package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.UserUnblockData;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PrivacySocialUnblockUserMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<PrivacySocialUnblockUserMutationResponse>, PrivacySocialUnblockUserMutationResponse>, BuilderForInput {
        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialUnblockUserMutation.BuilderForInput
        Builder setInput(UserUnblockData userUnblockData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(UserUnblockData userUnblockData);
    }

    public static BuilderForInput create() {
        return PrivacySocialUnblockUserMutationImpl.create();
    }
}
