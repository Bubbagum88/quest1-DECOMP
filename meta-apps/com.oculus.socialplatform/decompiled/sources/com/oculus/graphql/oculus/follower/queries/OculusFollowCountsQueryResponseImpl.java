package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OculusFollowCountsQueryResponseImpl extends AbstractC02510am implements OculusFollowCountsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Node extends AbstractC02510am implements OculusFollowCountsQueryResponse.Node {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineUser extends AbstractC02510am implements OculusFollowCountsQueryResponse.Node.InlineUser {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineVRProfileWithFollowers extends AbstractC02510am implements OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class FollowerRequestsReceived extends AbstractC02510am implements OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.FollowerRequestsReceived {
                    @DoNotStrip
                    public FollowerRequestsReceived(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.FollowerRequestsReceived
                    public int getCount() {
                        return C17194Xx.A01(this);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.FollowerRequestsReceived
                    public boolean hasCount() {
                        return C17194Xx.A0l(this);
                    }
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Followers extends AbstractC02510am implements OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers {
                    @DoNotStrip
                    public Followers(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers
                    public int getCount() {
                        return C17194Xx.A01(this);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers
                    public boolean hasCount() {
                        return C17194Xx.A0l(this);
                    }
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Follows extends AbstractC02510am implements OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows {
                    @DoNotStrip
                    public Follows(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows
                    public int getCount() {
                        return C17194Xx.A01(this);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows
                    public boolean hasCount() {
                        return C17194Xx.A0l(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers
                @Nullable
                public OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.FollowerRequestsReceived getFollowerRequestsReceived() {
                    return (OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.FollowerRequestsReceived) getTree("follower_requests_received", FollowerRequestsReceived.class);
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers
                @Nullable
                public OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers getFollowers() {
                    return (OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers) getTree("followers", Followers.class);
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers
                @Nullable
                public OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows getFollows() {
                    return (OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows) getTree("follows", Follows.class);
                }

                @DoNotStrip
                public InlineVRProfileWithFollowers(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers
                @Nullable
                public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                    return C1Ge.A0P(this);
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers
                @Nullable
                public GraphQLXOCHorizonProfileStatus getProfileStatus() {
                    return C17194Xx.A0L(this);
                }
            }

            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser
            public OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers asInlineVRProfileWithFollowers() {
                return new InlineVRProfileWithFollowers(this.mRawModel);
            }

            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser
            @Nullable
            public String getDisplayName() {
                return getNullableString("display_name");
            }

            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser
            @Nullable
            public String getFacebookName() {
                return getNullableString("facebook_name");
            }

            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser
            public ImmutableList<String> getInstagramUsernames() {
                return getStringList("instagram_usernames");
            }

            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser
            public boolean hasIsBlockedByViewer() {
                return hasFieldValue("is_blocked_by_viewer");
            }

            @DoNotStrip
            public InlineUser(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser
            public boolean getIsBlockedByViewer() {
                return C1Ge.A1X(this);
            }
        }

        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node
        @Nullable
        public OculusFollowCountsQueryResponse.Node.InlineUser asInlineUser() {
            if (C1Gc.A05(this) != 2645995) {
                return null;
            }
            return new InlineUser(this.mRawModel);
        }
    }

    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse
    @Nullable
    public OculusFollowCountsQueryResponse.Node getNode() {
        return (OculusFollowCountsQueryResponse.Node) C1Gd.A0J(this, Node.class);
    }

    @DoNotStrip
    public OculusFollowCountsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
