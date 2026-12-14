package com.oculus.graphql.oculus.follower.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.fragments.OculusUserImpl;
import com.oculus.graphql.oculus.follower.mutations.UnfollowMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class UnfollowMutationResponseImpl extends AbstractC02510am implements UnfollowMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XocUnfollow extends AbstractC02510am implements UnfollowMutationResponse.XocUnfollow {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Unfollowed extends AbstractC02510am implements UnfollowMutationResponse.XocUnfollow.Unfollowed {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class InlineUser extends AbstractC02510am implements UnfollowMutationResponse.XocUnfollow.Unfollowed.InlineUser {
                @Override // com.oculus.graphql.oculus.follower.mutations.UnfollowMutationResponse.XocUnfollow.Unfollowed.InlineUser
                public OculusUser asOculusUser() {
                    return new OculusUserImpl(this.mRawModel);
                }

                @DoNotStrip
                public InlineUser(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @DoNotStrip
            public Unfollowed(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.mutations.UnfollowMutationResponse.XocUnfollow.Unfollowed
            @Nullable
            public UnfollowMutationResponse.XocUnfollow.Unfollowed.InlineUser asInlineUser() {
                if (C1Gc.A05(this) != 2645995) {
                    return null;
                }
                return new InlineUser(this.mRawModel);
            }
        }

        @Override // com.oculus.graphql.oculus.follower.mutations.UnfollowMutationResponse.XocUnfollow
        @Nullable
        public UnfollowMutationResponse.XocUnfollow.Unfollowed getUnfollowed() {
            return (UnfollowMutationResponse.XocUnfollow.Unfollowed) getTree("unfollowed", Unfollowed.class);
        }

        @DoNotStrip
        public XocUnfollow(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.follower.mutations.UnfollowMutationResponse
    @Nullable
    public UnfollowMutationResponse.XocUnfollow getXocUnfollow() {
        return (UnfollowMutationResponse.XocUnfollow) getTree("xoc_unfollow", XocUnfollow.class);
    }

    @DoNotStrip
    public UnfollowMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
