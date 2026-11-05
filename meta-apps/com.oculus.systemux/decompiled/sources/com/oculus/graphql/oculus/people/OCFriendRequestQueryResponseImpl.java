package com.oculus.graphql.oculus.people;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFriendRequestQueryResponseImpl extends MinimalFragmentModel implements OCFriendRequestQueryResponse {
    @DoNotStrip
    public OCFriendRequestQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse
    @Nullable
    public OCFriendRequestQueryResponse.Me getMe() {
        return (OCFriendRequestQueryResponse.Me) getTree("me", Me.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Me extends MinimalFragmentModel implements OCFriendRequestQueryResponse.Me {
        @DoNotStrip
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me
        @Nullable
        public OCFriendRequestQueryResponse.Me.FriendRequestsReceived2 getFriendRequestsReceived2() {
            return (OCFriendRequestQueryResponse.Me.FriendRequestsReceived2) getTree("friend_requests_received_2", FriendRequestsReceived2.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class FriendRequestsReceived2 extends MinimalFragmentModel implements OCFriendRequestQueryResponse.Me.FriendRequestsReceived2 {
            @DoNotStrip
            public FriendRequestsReceived2(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2
            public boolean hasCount() {
                return hasFieldValue("count");
            }

            @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2
            public int getCount() {
                return this.mRawModel.optInt("count");
            }

            @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2
            public ImmutableList<? extends OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges> getEdges() {
                return getTreeList("edges", Edges.class);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends MinimalFragmentModel implements OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges {
                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges
                @Nullable
                public String getViaSource() {
                    return getNullableString("via_source");
                }

                @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges
                @Nullable
                public OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node getNode() {
                    return (OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node) getTree("node", Node.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends MinimalFragmentModel implements OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node {
                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node
                    @Nullable
                    public OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester asInlineUserFriendRequester() {
                        if (this.mRawModel.optString("__typename").hashCode() != -395386093) {
                            return null;
                        }
                        return new InlineUserFriendRequester(this.mRawModel);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class InlineUserFriendRequester extends MinimalFragmentModel implements OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester {
                        @DoNotStrip
                        public InlineUserFriendRequester(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester
                        @Nullable
                        public String getUserId() {
                            return getNullableString("user_id");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester
                        @Nullable
                        public String getId() {
                            return getNullableString("id");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester
                        @Nullable
                        public String getAlias() {
                            return getNullableString("alias");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester
                        public boolean hasCanViewerMessage() {
                            return hasFieldValue("can_viewer_message");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester
                        public boolean getCanViewerMessage() {
                            return this.mRawModel.optBoolean("can_viewer_message");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester
                        @Nullable
                        public String getDisplayName() {
                            return getNullableString("display_name");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester
                        @Nullable
                        public OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester.ProfilePhoto getProfilePhoto() {
                            return (OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class ProfilePhoto extends MinimalFragmentModel implements OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester.ProfilePhoto {
                            @DoNotStrip
                            public ProfilePhoto(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester.ProfilePhoto
                            @Nullable
                            public String getUri() {
                                return getNullableString("uri");
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester.ProfilePhoto
                            public boolean hasWidth() {
                                return hasFieldValue("width");
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester.ProfilePhoto
                            public int getWidth() {
                                return this.mRawModel.optInt("width");
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester.ProfilePhoto
                            public boolean hasHeight() {
                                return hasFieldValue("height");
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester.ProfilePhoto
                            public int getHeight() {
                                return this.mRawModel.optInt("height");
                            }
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester
                        @Nullable
                        public GraphQLUserFriendStatusEnum getFriendStatus() {
                            return (GraphQLUserFriendStatusEnum) getNullableEnum("friend_status", GraphQLUserFriendStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester
                        @Nullable
                        public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                            return (GraphQLXOCHorizonProfileFollowStatus) getNullableEnum("follow_status", GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                        }
                    }
                }
            }
        }
    }
}
