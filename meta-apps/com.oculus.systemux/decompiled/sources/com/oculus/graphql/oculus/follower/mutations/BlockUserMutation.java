package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.UserBlockData;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class BlockUserMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<BlockUserMutationResponse>, BlockUserMutationResponse>, BuilderForInput {
        @Override // com.oculus.graphql.oculus.follower.mutations.BlockUserMutation.BuilderForInput
        Builder setInput(UserBlockData userBlockData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(UserBlockData userBlockData);
    }

    public static BuilderForInput create() {
        return BlockUserMutationImpl.create();
    }
}
