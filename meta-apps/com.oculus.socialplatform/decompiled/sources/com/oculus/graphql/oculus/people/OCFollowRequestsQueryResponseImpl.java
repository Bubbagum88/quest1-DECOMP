package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse;
import com.oculus.vrshell.panels.AndroidPanelApp;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCFollowRequestsQueryResponseImpl extends AbstractC02510am implements OCFollowRequestsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Me extends AbstractC02510am implements OCFollowRequestsQueryResponse.Me {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class FollowerRequestsReceived extends AbstractC02510am implements OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends AbstractC02510am implements OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class InlineUser extends AbstractC02510am implements OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class ProfilePhoto extends AbstractC02510am implements OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser.ProfilePhoto {
                            @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser.ProfilePhoto
                            public int getHeight() {
                                return this.mRawModel.optInt(AndroidPanelApp.LAYER_CLIPPING_COMMAND_HEIGHT_KEY);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser.ProfilePhoto
                            public int getWidth() {
                                return this.mRawModel.optInt(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser.ProfilePhoto
                            public boolean hasHeight() {
                                return hasFieldValue(AndroidPanelApp.LAYER_CLIPPING_COMMAND_HEIGHT_KEY);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser.ProfilePhoto
                            public boolean hasWidth() {
                                return hasFieldValue(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY);
                            }

                            @DoNotStrip
                            public ProfilePhoto(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser.ProfilePhoto
                            @Nullable
                            public String getUri() {
                                return C1Gd.A0o(this);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser
                        @Nullable
                        public String getDisplayName() {
                            return getNullableString("display_name");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser
                        @Nullable
                        public String getFacebookName() {
                            return getNullableString("facebook_name");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser
                        public ImmutableList<String> getInstagramUsernames() {
                            return getStringList("instagram_usernames");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser
                        public boolean getIsFacebookFriend() {
                            return this.mRawModel.optBoolean("is_facebook_friend");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser
                        @Nullable
                        public String getProfileName() {
                            return getNullableString("profile_name");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser
                        @Nullable
                        public OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser.ProfilePhoto getProfilePhoto() {
                            return (OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser
                        @Nullable
                        public String getProfileUsername() {
                            return getNullableString("profile_username");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser
                        @Nullable
                        public String getUserId() {
                            return getNullableString("user_id");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser
                        public boolean hasCanViewerMessage() {
                            return hasFieldValue("can_viewer_message");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser
                        public boolean hasIsFacebookFriend() {
                            return hasFieldValue("is_facebook_friend");
                        }

                        @DoNotStrip
                        public InlineUser(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser
                        @Nullable
                        public String getAlias() {
                            return C1Gf.A0K(this);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser
                        public boolean getCanViewerMessage() {
                            return C17194Xx.A0k(this);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser
                        @Nullable
                        public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                            return C1Ge.A0P(this);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser
                        @Nullable
                        public GraphQLUserFriendStatusEnum getFriendStatus() {
                            return C1Ge.A0O(this);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node
                    @Nullable
                    public OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node.InlineUser asInlineUser() {
                        if (C1Gc.A05(this) != 2645995) {
                            return null;
                        }
                        return new InlineUser(this.mRawModel);
                    }
                }

                @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges
                @Nullable
                public OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node getNode() {
                    return (OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived
            public ImmutableList<? extends OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @DoNotStrip
            public FollowerRequestsReceived(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived
            public int getCount() {
                return C17194Xx.A01(this);
            }

            @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived
            public boolean hasCount() {
                return C17194Xx.A0l(this);
            }
        }

        @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse.Me
        @Nullable
        public OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived getFollowerRequestsReceived() {
            return (OCFollowRequestsQueryResponse.Me.FollowerRequestsReceived) getTree("follower_requests_received", FollowerRequestsReceived.class);
        }

        @DoNotStrip
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.people.OCFollowRequestsQueryResponse
    @Nullable
    public OCFollowRequestsQueryResponse.Me getMe() {
        return (OCFollowRequestsQueryResponse.Me) getTree("me", Me.class);
    }

    @DoNotStrip
    public OCFollowRequestsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
