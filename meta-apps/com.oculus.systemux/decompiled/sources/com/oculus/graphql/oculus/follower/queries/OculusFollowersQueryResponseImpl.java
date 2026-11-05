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
import com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusFollowersQueryResponseImpl extends MinimalFragmentModel implements OculusFollowersQueryResponse {
    @DoNotStrip
    public OculusFollowersQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse
    @Nullable
    public OculusFollowersQueryResponse.Node getNode() {
        return (OculusFollowersQueryResponse.Node) getTree("node", Node.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Node extends MinimalFragmentModel implements OculusFollowersQueryResponse.Node {
        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node
        @Nullable
        public OculusFollowersQueryResponse.Node.InlineUser asInlineUser() {
            if (this.mRawModel.optString("__typename").hashCode() != 2645995) {
                return null;
            }
            return new InlineUser(this.mRawModel);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineUser extends MinimalFragmentModel implements OculusFollowersQueryResponse.Node.InlineUser {
            @DoNotStrip
            public InlineUser(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser
            public OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers asInlineVRProfileWithFollowers() {
                return new InlineVRProfileWithFollowers(this.mRawModel);
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineVRProfileWithFollowers extends MinimalFragmentModel implements OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers {
                @DoNotStrip
                public InlineVRProfileWithFollowers(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers
                @Nullable
                public String getId() {
                    return getNullableString("id");
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers
                @Nullable
                public OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers getFollowers() {
                    return (OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers) getTree("followers", Followers.class);
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Followers extends MinimalFragmentModel implements OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers {
                    @DoNotStrip
                    public Followers(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers
                    public boolean hasCount() {
                        return hasFieldValue("count");
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers
                    public int getCount() {
                        return this.mRawModel.optInt("count");
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers
                    @Nullable
                    public OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.PageInfo getPageInfo() {
                        return (OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.PageInfo) getTree("page_info", PageInfo.class);
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class PageInfo extends MinimalFragmentModel implements OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.PageInfo {
                        @DoNotStrip
                        public PageInfo(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.PageInfo
                        public OculusPageInfo asOculusPageInfo() {
                            return new OculusPageInfoImpl(this.mRawModel);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers
                    public ImmutableList<? extends OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges> getEdges() {
                        return getTreeList("edges", Edges.class);
                    }

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends MinimalFragmentModel implements OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges {
                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges
                        @Nullable
                        public OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges.EdgesNode getNode() {
                            return (OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges.EdgesNode) getTree("node", EdgesNode.class);
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class EdgesNode extends MinimalFragmentModel implements OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges.EdgesNode {
                            @DoNotStrip
                            public EdgesNode(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges.EdgesNode
                            @Nullable
                            public String getId() {
                                return getNullableString("id");
                            }

                            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges.EdgesNode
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
