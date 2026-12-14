package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.UserBlockData;
import com.oculus.graphql.oculus.follower.mutations.BlockUserMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class BlockUserMutationImpl {
    public static final String QUERY_NAME = "BlockUserMutation";

    @GeneratedGraphQL
    public static final class Builder implements BlockUserMutation.Builder {
        public boolean isInputSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<BlockUserMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return C2IN.A00(this.mParams, BlockUserMutationResponseImpl.class, BlockUserMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.BlockUserMutation.Builder, com.oculus.graphql.oculus.follower.mutations.BlockUserMutation.BuilderForInput
        public Builder setInput(UserBlockData userBlockData) {
            this.mParams.A01("input", userBlockData);
            this.isInputSet = AnonymousClass001.A1W(userBlockData);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.BlockUserMutation.Builder, com.oculus.graphql.oculus.follower.mutations.BlockUserMutation.BuilderForInput
        public /* bridge */ /* synthetic */ BlockUserMutation.Builder setInput(UserBlockData userBlockData) {
            setInput(userBlockData);
            return this;
        }
    }

    public static BlockUserMutation.BuilderForInput create() {
        return new Builder();
    }
}
