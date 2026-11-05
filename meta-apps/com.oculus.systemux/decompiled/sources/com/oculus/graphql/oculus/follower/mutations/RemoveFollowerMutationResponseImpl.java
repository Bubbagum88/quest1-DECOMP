package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.fragments.OculusUserImpl;
import com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RemoveFollowerMutationResponseImpl extends MinimalFragmentModel implements RemoveFollowerMutationResponse {
    @DoNotStrip
    public RemoveFollowerMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutationResponse
    @Nullable
    public RemoveFollowerMutationResponse.XocFollowerRemove getXocFollowerRemove() {
        return (RemoveFollowerMutationResponse.XocFollowerRemove) getTree("xoc_follower_remove", XocFollowerRemove.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XocFollowerRemove extends MinimalFragmentModel implements RemoveFollowerMutationResponse.XocFollowerRemove {
        @DoNotStrip
        public XocFollowerRemove(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutationResponse.XocFollowerRemove
        @Nullable
        public RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower getRemovedFollower() {
            return (RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower) getTree("removed_follower", RemovedFollower.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class RemovedFollower extends MinimalFragmentModel implements RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower {
            @DoNotStrip
            public RemovedFollower(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower
            @Nullable
            public RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower.InlineUser asInlineUser() {
                if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                    return null;
                }
                return new InlineUser(this.mRawModel);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class InlineUser extends MinimalFragmentModel implements RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower.InlineUser {
                @DoNotStrip
                public InlineUser(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower.InlineUser
                public OculusUser asOculusUser() {
                    return new OculusUserImpl(this.mRawModel);
                }
            }
        }
    }
}
