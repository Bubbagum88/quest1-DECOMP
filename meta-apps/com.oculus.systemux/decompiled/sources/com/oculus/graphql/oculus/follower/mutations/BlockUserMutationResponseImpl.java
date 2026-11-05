package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.follower.mutations.BlockUserMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class BlockUserMutationResponseImpl extends MinimalFragmentModel implements BlockUserMutationResponse {
    @DoNotStrip
    public BlockUserMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.follower.mutations.BlockUserMutationResponse
    @Nullable
    public BlockUserMutationResponse.UserBlock getUserBlock() {
        return (BlockUserMutationResponse.UserBlock) getTree("user_block", UserBlock.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class UserBlock extends MinimalFragmentModel implements BlockUserMutationResponse.UserBlock {
        @DoNotStrip
        public UserBlock(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.BlockUserMutationResponse.UserBlock
        @Nullable
        public String getUserId() {
            return getNullableString("user_id");
        }
    }
}
