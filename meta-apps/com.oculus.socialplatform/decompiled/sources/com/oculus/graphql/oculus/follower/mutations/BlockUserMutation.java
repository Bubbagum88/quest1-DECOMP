package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.UserBlockData;
import com.oculus.graphql.oculus.follower.mutations.BlockUserMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class BlockUserMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForInput, C4nr<InterfaceC02550aw<BlockUserMutationResponse>, BlockUserMutationResponse> {
        @Override // com.oculus.graphql.oculus.follower.mutations.BlockUserMutation.BuilderForInput
        Builder setInput(UserBlockData userBlockData);
    }

    @GeneratedGraphQL
    /* loaded from: classes.dex */
    public interface BuilderForInput {
        Builder setInput(UserBlockData userBlockData);
    }

    public static BuilderForInput create() {
        return new BlockUserMutationImpl.Builder();
    }
}
