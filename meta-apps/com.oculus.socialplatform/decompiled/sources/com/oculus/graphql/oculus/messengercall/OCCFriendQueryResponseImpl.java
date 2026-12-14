package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.messengercall.OCCFriendQueryResponse;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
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
public final class OCCFriendQueryResponseImpl extends AbstractC02510am implements OCCFriendQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements OCCFriendQueryResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends AbstractC02510am implements OCCFriendQueryResponse.Viewer.User {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Friends extends AbstractC02510am implements OCCFriendQueryResponse.Viewer.User.Friends {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends AbstractC02510am implements OCCFriendQueryResponse.Viewer.User.Friends.Edges {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Node extends AbstractC02510am implements OCCFriendQueryResponse.Viewer.User.Friends.Edges.Node {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class ProfilePicture extends AbstractC02510am implements OCCFriendQueryResponse.Viewer.User.Friends.Edges.Node.ProfilePicture {
                            @Override // com.oculus.graphql.oculus.messengercall.OCCFriendQueryResponse.Viewer.User.Friends.Edges.Node.ProfilePicture
                            @Nullable
                            public String getDownloadableUri() {
                                return getNullableString("downloadable_uri");
                            }

                            @DoNotStrip
                            public ProfilePicture(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.messengercall.OCCFriendQueryResponse.Viewer.User.Friends.Edges.Node
                        @Nullable
                        public String getPresence() {
                            return getNullableString("presence");
                        }

                        @Override // com.oculus.graphql.oculus.messengercall.OCCFriendQueryResponse.Viewer.User.Friends.Edges.Node
                        @Nullable
                        public OCCFriendQueryResponse.Viewer.User.Friends.Edges.Node.ProfilePicture getProfilePicture() {
                            return (OCCFriendQueryResponse.Viewer.User.Friends.Edges.Node.ProfilePicture) getTree(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE, ProfilePicture.class);
                        }

                        @Override // com.oculus.graphql.oculus.messengercall.OCCFriendQueryResponse.Viewer.User.Friends.Edges.Node
                        @Nullable
                        public String getProxyUserId() {
                            return getNullableString("proxy_user_id");
                        }

                        @Override // com.oculus.graphql.oculus.messengercall.OCCFriendQueryResponse.Viewer.User.Friends.Edges.Node
                        public boolean hasCanViewerMessage() {
                            return hasFieldValue("can_viewer_message");
                        }

                        @Override // com.oculus.graphql.oculus.messengercall.OCCFriendQueryResponse.Viewer.User.Friends.Edges.Node
                        public boolean hasIsBlockedByViewer() {
                            return hasFieldValue("is_blocked_by_viewer");
                        }

                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.messengercall.OCCFriendQueryResponse.Viewer.User.Friends.Edges.Node
                        @Nullable
                        public String getAlias() {
                            return C1Gf.A0K(this);
                        }

                        @Override // com.oculus.graphql.oculus.messengercall.OCCFriendQueryResponse.Viewer.User.Friends.Edges.Node
                        public boolean getCanViewerMessage() {
                            return C17194Xx.A0k(this);
                        }

                        @Override // com.oculus.graphql.oculus.messengercall.OCCFriendQueryResponse.Viewer.User.Friends.Edges.Node
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }

                        @Override // com.oculus.graphql.oculus.messengercall.OCCFriendQueryResponse.Viewer.User.Friends.Edges.Node
                        public boolean getIsBlockedByViewer() {
                            return C1Ge.A1X(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.messengercall.OCCFriendQueryResponse.Viewer.User.Friends.Edges
                    @Nullable
                    public OCCFriendQueryResponse.Viewer.User.Friends.Edges.Node getNode() {
                        return (OCCFriendQueryResponse.Viewer.User.Friends.Edges.Node) C1Gd.A0J(this, Node.class);
                    }

                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.messengercall.OCCFriendQueryResponse.Viewer.User.Friends
                public ImmutableList<? extends OCCFriendQueryResponse.Viewer.User.Friends.Edges> getEdges() {
                    return C1Gd.A0N(this, Edges.class);
                }

                @DoNotStrip
                public Friends(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.messengercall.OCCFriendQueryResponse.Viewer.User
            @Nullable
            public OCCFriendQueryResponse.Viewer.User.Friends getFriends() {
                return (OCCFriendQueryResponse.Viewer.User.Friends) getTree("friends", Friends.class);
            }

            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.messengercall.OCCFriendQueryResponse.Viewer
        @Nullable
        public OCCFriendQueryResponse.Viewer.User getUser() {
            return (OCCFriendQueryResponse.Viewer.User) getTree("user", User.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.messengercall.OCCFriendQueryResponse
    @Nullable
    public OCCFriendQueryResponse.Viewer getViewer() {
        return (OCCFriendQueryResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public OCCFriendQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
