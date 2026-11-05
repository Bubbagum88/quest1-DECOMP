package com.oculus.graphql.oculus.follower.queries;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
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
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusFollowRequestsReceivedResponseImpl extends MinimalFragmentModel implements OculusFollowRequestsReceivedResponse {
    @DoNotStrip
    public OculusFollowRequestsReceivedResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse
    @Nullable
    public OculusFollowRequestsReceivedResponse.Viewer getViewer() {
        return (OculusFollowRequestsReceivedResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements OculusFollowRequestsReceivedResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer
        @Nullable
        public OculusFollowRequestsReceivedResponse.Viewer.User getUser() {
            return (OculusFollowRequestsReceivedResponse.Viewer.User) getTree("user", User.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends MinimalFragmentModel implements OculusFollowRequestsReceivedResponse.Viewer.User {
            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User
            public OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers asInlineVRProfileWithFollowers() {
                return new InlineVRProfileWithFollowers(this.mRawModel);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineVRProfileWithFollowers extends MinimalFragmentModel implements OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers {
                @DoNotStrip
                public InlineVRProfileWithFollowers(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers
                @Nullable
                public OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived getFollowerRequestsReceived() {
                    return (OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived) getTree("follower_requests_received", FollowerRequestsReceived.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class FollowerRequestsReceived extends MinimalFragmentModel implements OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived {
                    @DoNotStrip
                    public FollowerRequestsReceived(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived
                    public boolean hasCount() {
                        return hasFieldValue("count");
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived
                    public int getCount() {
                        return this.mRawModel.optInt("count");
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived
                    @Nullable
                    public OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.PageInfo getPageInfo() {
                        return (OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.PageInfo) getTree("page_info", PageInfo.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class PageInfo extends MinimalFragmentModel implements OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.PageInfo {
                        @DoNotStrip
                        public PageInfo(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.PageInfo
                        public OculusPageInfo asOculusPageInfo() {
                            return new OculusPageInfoImpl(this.mRawModel);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived
                    public ImmutableList<? extends OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges> getEdges() {
                        return getTreeList("edges", Edges.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends MinimalFragmentModel implements OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges {
                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges
                        @Nullable
                        public OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges.Node getNode() {
                            return (OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges.Node) getTree("node", Node.class);
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class Node extends MinimalFragmentModel implements OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges.Node {
                            @DoNotStrip
                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges.Node
                            @Nullable
                            public String getId() {
                                return getNullableString("id");
                            }

                            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowRequestsReceivedResponse.Viewer.User.InlineVRProfileWithFollowers.FollowerRequestsReceived.Edges.Node
                            @Nullable
                            public OculusUser asOculusUser() {
                                if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                                    return null;
                                }
                                return new OculusUserImpl(this.mRawModel);
                            }
                        }
                    }
                }
            }
        }
    }
}
