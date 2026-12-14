package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.follower.mutations.BlockUserMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class BlockUserMutationResponseImpl extends AbstractC02510am implements BlockUserMutationResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class UserBlock extends AbstractC02510am implements BlockUserMutationResponse.UserBlock {
        @Override // com.oculus.graphql.oculus.follower.mutations.BlockUserMutationResponse.UserBlock
        @Nullable
        public String getUserId() {
            return getNullableString("user_id");
        }

        @DoNotStrip
        public UserBlock(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.follower.mutations.BlockUserMutationResponse
    @Nullable
    public BlockUserMutationResponse.UserBlock getUserBlock() {
        return (BlockUserMutationResponse.UserBlock) getTree("user_block", UserBlock.class);
    }

    @DoNotStrip
    public BlockUserMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
