package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FollowerRequestsReceivedFragmentImpl extends MinimalFragmentModel implements FollowerRequestsReceivedFragment {
    @DoNotStrip
    public FollowerRequestsReceivedFragmentImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment
    @Nullable
    public FollowerRequestsReceivedFragment.FollowerRequestsReceived getFollowerRequestsReceived() {
        return (FollowerRequestsReceivedFragment.FollowerRequestsReceived) getTree("follower_requests_received", FollowerRequestsReceived.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class FollowerRequestsReceived extends MinimalFragmentModel implements FollowerRequestsReceivedFragment.FollowerRequestsReceived {
        @DoNotStrip
        public FollowerRequestsReceived(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived
        public boolean hasCount() {
            return hasFieldValue("count");
        }

        @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived
        public int getCount() {
            return this.mRawModel.optInt("count");
        }

        @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived
        public ImmutableList<? extends FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges> getEdges() {
            return getTreeList("edges", Edges.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Edges extends MinimalFragmentModel implements FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges {
            @DoNotStrip
            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges
            @Nullable
            public FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node getNode() {
                return (FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node) getTree("node", Node.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Node extends MinimalFragmentModel implements FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node {
                @DoNotStrip
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node
                @Nullable
                public String getStrongId() {
                    return getNullableString("strong_id__");
                }

                @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node
                @Nullable
                public FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser asInlineUser() {
                    if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                        return null;
                    }
                    return new InlineUser(this.mRawModel);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class InlineUser extends MinimalFragmentModel implements FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser {
                    @DoNotStrip
                    public InlineUser(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser
                    @Nullable
                    public String getUserId() {
                        return getNullableString("user_id");
                    }

                    @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser
                    @Nullable
                    public String getId() {
                        return getNullableString("id");
                    }

                    @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser
                    @Nullable
                    public String getAlias() {
                        return getNullableString("alias");
                    }

                    @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser
                    @Nullable
                    public String getProfileName() {
                        return getNullableString("profile_name");
                    }

                    @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser
                    @Nullable
                    public String getProfileUsername() {
                        return getNullableString("profile_username");
                    }

                    @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser
                    @Nullable
                    public String getFacebookName() {
                        return getNullableString("facebook_name");
                    }

                    @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser
                    public ImmutableList<String> getInstagramUsernames() {
                        return getStringList("instagram_usernames");
                    }

                    @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser
                    public boolean hasCanViewerMessage() {
                        return hasFieldValue("can_viewer_message");
                    }

                    @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser
                    public boolean getCanViewerMessage() {
                        return this.mRawModel.optBoolean("can_viewer_message");
                    }

                    @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser
                    @Nullable
                    public String getDisplayName() {
                        return getNullableString("display_name");
                    }

                    @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser
                    @Nullable
                    public FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser.ProfilePhoto getProfilePhoto() {
                        return (FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class ProfilePhoto extends MinimalFragmentModel implements FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser.ProfilePhoto {
                        @DoNotStrip
                        public ProfilePhoto(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser.ProfilePhoto
                        @Nullable
                        public String getUri() {
                            return getNullableString("uri");
                        }

                        @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser.ProfilePhoto
                        public boolean hasWidth() {
                            return hasFieldValue("width");
                        }

                        @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser.ProfilePhoto
                        public int getWidth() {
                            return this.mRawModel.optInt("width");
                        }

                        @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser.ProfilePhoto
                        public boolean hasHeight() {
                            return hasFieldValue("height");
                        }

                        @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser.ProfilePhoto
                        public int getHeight() {
                            return this.mRawModel.optInt("height");
                        }
                    }

                    @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser
                    public boolean hasIsFacebookFriend() {
                        return hasFieldValue("is_facebook_friend");
                    }

                    @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser
                    public boolean getIsFacebookFriend() {
                        return this.mRawModel.optBoolean("is_facebook_friend");
                    }

                    @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser
                    @Nullable
                    public GraphQLUserFriendStatusEnum getFriendStatus() {
                        return (GraphQLUserFriendStatusEnum) getNullableEnum("friend_status", GraphQLUserFriendStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                    }

                    @Override // com.oculus.graphql.oculus.people.FollowerRequestsReceivedFragment.FollowerRequestsReceived.Edges.Node.InlineUser
                    @Nullable
                    public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                        return (GraphQLXOCHorizonProfileFollowStatus) getNullableEnum("follow_status", GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                    }
                }
            }
        }
    }
}
