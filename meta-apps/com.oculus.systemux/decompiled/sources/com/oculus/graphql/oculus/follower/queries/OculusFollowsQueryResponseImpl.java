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
import com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusFollowsQueryResponseImpl extends MinimalFragmentModel implements OculusFollowsQueryResponse {
    @DoNotStrip
    public OculusFollowsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse
    @Nullable
    public OculusFollowsQueryResponse.Node getNode() {
        return (OculusFollowsQueryResponse.Node) getTree("node", Node.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Node extends MinimalFragmentModel implements OculusFollowsQueryResponse.Node {
        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node
        @Nullable
        public OculusFollowsQueryResponse.Node.InlineUser asInlineUser() {
            if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                return null;
            }
            return new InlineUser(this.mRawModel);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineUser extends MinimalFragmentModel implements OculusFollowsQueryResponse.Node.InlineUser {
            @DoNotStrip
            public InlineUser(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser
            public OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers asInlineVRProfileWithFollowers() {
                return new InlineVRProfileWithFollowers(this.mRawModel);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineVRProfileWithFollowers extends MinimalFragmentModel implements OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers {
                @DoNotStrip
                public InlineVRProfileWithFollowers(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers
                @Nullable
                public OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows getFollows() {
                    return (OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows) getTree("follows", Follows.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Follows extends MinimalFragmentModel implements OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows {
                    @DoNotStrip
                    public Follows(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows
                    public boolean hasCount() {
                        return hasFieldValue("count");
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows
                    public int getCount() {
                        return this.mRawModel.optInt("count");
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows
                    @Nullable
                    public OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.PageInfo getPageInfo() {
                        return (OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.PageInfo) getTree("page_info", PageInfo.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class PageInfo extends MinimalFragmentModel implements OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.PageInfo {
                        @DoNotStrip
                        public PageInfo(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.PageInfo
                        public OculusPageInfo asOculusPageInfo() {
                            return new OculusPageInfoImpl(this.mRawModel);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows
                    public ImmutableList<? extends OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges> getEdges() {
                        return getTreeList("edges", Edges.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends MinimalFragmentModel implements OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges {
                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges
                        @Nullable
                        public OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges.EdgesNode getNode() {
                            return (OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges.EdgesNode) getTree("node", EdgesNode.class);
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class EdgesNode extends MinimalFragmentModel implements OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges.EdgesNode {
                            @DoNotStrip
                            public EdgesNode(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges.EdgesNode
                            @Nullable
                            public String getId() {
                                return getNullableString("id");
                            }

                            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges.EdgesNode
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
