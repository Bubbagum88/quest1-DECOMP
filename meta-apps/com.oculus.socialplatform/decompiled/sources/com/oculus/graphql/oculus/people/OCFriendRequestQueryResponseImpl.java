package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse;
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
public final class OCFriendRequestQueryResponseImpl extends AbstractC02510am implements OCFriendRequestQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Me extends AbstractC02510am implements OCFriendRequestQueryResponse.Me {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class FriendRequestsReceived2 extends AbstractC02510am implements OCFriendRequestQueryResponse.Me.FriendRequestsReceived2 {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends AbstractC02510am implements OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class InlineUserFriendRequester extends AbstractC02510am implements OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class ProfilePhoto extends AbstractC02510am implements OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester.ProfilePhoto {
                            @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester.ProfilePhoto
                            public int getHeight() {
                                return this.mRawModel.optInt(AndroidPanelApp.LAYER_CLIPPING_COMMAND_HEIGHT_KEY);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester.ProfilePhoto
                            public int getWidth() {
                                return this.mRawModel.optInt(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester.ProfilePhoto
                            public boolean hasHeight() {
                                return hasFieldValue(AndroidPanelApp.LAYER_CLIPPING_COMMAND_HEIGHT_KEY);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester.ProfilePhoto
                            public boolean hasWidth() {
                                return hasFieldValue(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY);
                            }

                            @DoNotStrip
                            public ProfilePhoto(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester.ProfilePhoto
                            @Nullable
                            public String getUri() {
                                return C1Gd.A0o(this);
                            }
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

                        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester
                        @Nullable
                        public String getUserId() {
                            return getNullableString("user_id");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester
                        public boolean hasCanViewerMessage() {
                            return hasFieldValue("can_viewer_message");
                        }

                        @DoNotStrip
                        public InlineUserFriendRequester(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester
                        @Nullable
                        public String getAlias() {
                            return C1Gf.A0K(this);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester
                        public boolean getCanViewerMessage() {
                            return C17194Xx.A0k(this);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester
                        @Nullable
                        public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                            return C1Ge.A0P(this);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester
                        @Nullable
                        public GraphQLUserFriendStatusEnum getFriendStatus() {
                            return C1Ge.A0O(this);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node
                    @Nullable
                    public OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node.InlineUserFriendRequester asInlineUserFriendRequester() {
                        if (C1Gc.A05(this) != -395386093) {
                            return null;
                        }
                        return new InlineUserFriendRequester(this.mRawModel);
                    }
                }

                @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges
                @Nullable
                public OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node getNode() {
                    return (OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges
                @Nullable
                public String getViaSource() {
                    return getNullableString("via_source");
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2
            public ImmutableList<? extends OCFriendRequestQueryResponse.Me.FriendRequestsReceived2.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @DoNotStrip
            public FriendRequestsReceived2(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2
            public int getCount() {
                return C17194Xx.A01(this);
            }

            @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me.FriendRequestsReceived2
            public boolean hasCount() {
                return C17194Xx.A0l(this);
            }
        }

        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse.Me
        @Nullable
        public OCFriendRequestQueryResponse.Me.FriendRequestsReceived2 getFriendRequestsReceived2() {
            return (OCFriendRequestQueryResponse.Me.FriendRequestsReceived2) getTree("friend_requests_received_2", FriendRequestsReceived2.class);
        }

        @DoNotStrip
        public Me(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.people.OCFriendRequestQueryResponse
    @Nullable
    public OCFriendRequestQueryResponse.Me getMe() {
        return (OCFriendRequestQueryResponse.Me) getTree("me", Me.class);
    }

    @DoNotStrip
    public OCFriendRequestQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
