package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusFollowCountsQueryResponseImpl extends MinimalFragmentModel implements OculusFollowCountsQueryResponse {
    @DoNotStrip
    public OculusFollowCountsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse
    @Nullable
    public OculusFollowCountsQueryResponse.Node getNode() {
        return (OculusFollowCountsQueryResponse.Node) getTree("node", Node.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Node extends MinimalFragmentModel implements OculusFollowCountsQueryResponse.Node {
        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node
        @Nullable
        public OculusFollowCountsQueryResponse.Node.InlineUser asInlineUser() {
            if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                return null;
            }
            return new InlineUser(this.mRawModel);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineUser extends MinimalFragmentModel implements OculusFollowCountsQueryResponse.Node.InlineUser {
            @DoNotStrip
            public InlineUser(JSONObject jSONObject) {
                super(jSONObject);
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
            @Nullable
            public String getDisplayName() {
                return getNullableString("display_name");
            }

            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser
            public boolean hasIsBlockedByViewer() {
                return hasFieldValue("is_blocked_by_viewer");
            }

            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser
            public boolean getIsBlockedByViewer() {
                return this.mRawModel.optBoolean("is_blocked_by_viewer");
            }

            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser
            public OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers asInlineVRProfileWithFollowers() {
                return new InlineVRProfileWithFollowers(this.mRawModel);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineVRProfileWithFollowers extends MinimalFragmentModel implements OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers {
                @DoNotStrip
                public InlineVRProfileWithFollowers(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers
                @Nullable
                public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                    return (GraphQLXOCHorizonProfileFollowStatus) getNullableEnum("follow_status", GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers
                @Nullable
                public GraphQLXOCHorizonProfileStatus getProfileStatus() {
                    return (GraphQLXOCHorizonProfileStatus) getNullableEnum("profile_status", GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers
                @Nullable
                public OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.FollowerRequestsReceived getFollowerRequestsReceived() {
                    return (OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.FollowerRequestsReceived) getTree("follower_requests_received", FollowerRequestsReceived.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class FollowerRequestsReceived extends MinimalFragmentModel implements OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.FollowerRequestsReceived {
                    @DoNotStrip
                    public FollowerRequestsReceived(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.FollowerRequestsReceived
                    public boolean hasCount() {
                        return hasFieldValue("count");
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.FollowerRequestsReceived
                    public int getCount() {
                        return this.mRawModel.optInt("count");
                    }
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers
                @Nullable
                public OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers getFollowers() {
                    return (OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers) getTree("followers", Followers.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Followers extends MinimalFragmentModel implements OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers {
                    @DoNotStrip
                    public Followers(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers
                    public boolean hasCount() {
                        return hasFieldValue("count");
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers
                    public int getCount() {
                        return this.mRawModel.optInt("count");
                    }
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers
                @Nullable
                public OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows getFollows() {
                    return (OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows) getTree("follows", Follows.class);
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Follows extends MinimalFragmentModel implements OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows {
                    @DoNotStrip
                    public Follows(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows
                    public boolean hasCount() {
                        return hasFieldValue("count");
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowCountsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows
                    public int getCount() {
                        return this.mRawModel.optInt("count");
                    }
                }
            }
        }
    }
}
