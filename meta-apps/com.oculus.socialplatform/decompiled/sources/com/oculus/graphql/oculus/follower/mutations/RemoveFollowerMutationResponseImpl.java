package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.fragments.OculusUserImpl;
import com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RemoveFollowerMutationResponseImpl extends AbstractC02510am implements RemoveFollowerMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XocFollowerRemove extends AbstractC02510am implements RemoveFollowerMutationResponse.XocFollowerRemove {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class RemovedFollower extends AbstractC02510am implements RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class InlineUser extends AbstractC02510am implements RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower.InlineUser {
                @Override // com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower.InlineUser
                public OculusUser asOculusUser() {
                    return new OculusUserImpl(this.mRawModel);
                }

                @DoNotStrip
                public InlineUser(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @DoNotStrip
            public RemovedFollower(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower
            @Nullable
            public RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower.InlineUser asInlineUser() {
                if (C1Gc.A05(this) != 2645995) {
                    return null;
                }
                return new InlineUser(this.mRawModel);
            }
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutationResponse.XocFollowerRemove
        @Nullable
        public RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower getRemovedFollower() {
            return (RemoveFollowerMutationResponse.XocFollowerRemove.RemovedFollower) getTree("removed_follower", RemovedFollower.class);
        }

        @DoNotStrip
        public XocFollowerRemove(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.follower.mutations.RemoveFollowerMutationResponse
    @Nullable
    public RemoveFollowerMutationResponse.XocFollowerRemove getXocFollowerRemove() {
        return (RemoveFollowerMutationResponse.XocFollowerRemove) getTree("xoc_follower_remove", XocFollowerRemove.class);
    }

    @DoNotStrip
    public RemoveFollowerMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
