package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.follower.fragments.OculusPageInfo;
import com.oculus.graphql.oculus.follower.fragments.OculusPageInfoImpl;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.graphql.oculus.follower.fragments.OculusUserImpl;
import com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OculusFollowRequestsReceivedResponseImpl extends AbstractC02510am implements OculusFollowRequestsReceivedResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements OculusFollowRequestsReceivedResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends AbstractC02510am implements OculusFollowRequestsReceivedResponse.Viewer.User {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineVRProfileWithFollowers extends AbstractC02510am implements OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class FollowerRequestsReceived extends AbstractC02510am implements OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends AbstractC02510am implements OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class Node extends AbstractC02510am implements OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges.Node {
                            @DoNotStrip
                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges.Node
                            @Nullable
                            public OculusUser asOculusUser() {
                                if (C1Gc.A05(this) != 2645995) {
                                    return null;
                                }
                                return new OculusUserImpl(this.mRawModel);
                            }

                            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges.Node
                            @Nullable
                            public String getId() {
                                return C1Gc.A0t(this);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges
                        @Nullable
                        public OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges.Node getNode() {
                            return (OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges.Node) C1Gd.A0J(this, Node.class);
                        }

                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class PageInfo extends AbstractC02510am implements OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.PageInfo {
                        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.PageInfo
                        public OculusPageInfo asOculusPageInfo() {
                            return new OculusPageInfoImpl(this.mRawModel);
                        }

                        @DoNotStrip
                        public PageInfo(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived
                    public ImmutableList<? extends OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges> getEdges() {
                        return C1Gd.A0N(this, Edges.class);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived
                    @Nullable
                    public OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.PageInfo getPageInfo() {
                        return (OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.PageInfo) getTree("page_info", PageInfo.class);
                    }

                    @DoNotStrip
                    public FollowerRequestsReceived(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived
                    public int getCount() {
                        return C17194Xx.A01(this);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived
                    public boolean hasCount() {
                        return C17194Xx.A0l(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers
                @Nullable
                public OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived getFollowerRequestsReceived() {
                    return (OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived) getTree("follower_requests_received", FollowerRequestsReceived.class);
                }

                @DoNotStrip
                public InlineVRProfileWithFollowers(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User
            public OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers asInlineVRProfileWithFollowers() {
                return new InlineVRProfileWithFollowers(this.mRawModel);
            }

            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer
        @Nullable
        public OculusFollowRequestsReceivedResponse.Viewer.User getUser() {
            return (OculusFollowRequestsReceivedResponse.Viewer.User) getTree("user", User.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse
    @Nullable
    public OculusFollowRequestsReceivedResponse.Viewer getViewer() {
        return (OculusFollowRequestsReceivedResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public OculusFollowRequestsReceivedResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
