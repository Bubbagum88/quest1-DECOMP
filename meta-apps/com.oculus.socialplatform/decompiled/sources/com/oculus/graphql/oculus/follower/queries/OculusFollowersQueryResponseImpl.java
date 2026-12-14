package com.oculus.graphql.oculus.follower.queries;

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
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OculusFollowersQueryResponseImpl extends AbstractC02510am implements OculusFollowersQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Node extends AbstractC02510am implements OculusFollowersQueryResponse.Node {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineUser extends AbstractC02510am implements OculusFollowersQueryResponse.Node.InlineUser {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineVRProfileWithFollowers extends AbstractC02510am implements OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Followers extends AbstractC02510am implements OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends AbstractC02510am implements OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class EdgesNode extends AbstractC02510am implements OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges.EdgesNode {
                            @DoNotStrip
                            public EdgesNode(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges.EdgesNode
                            @Nullable
                            public OculusUser asOculusUser() {
                                if (C1Gc.A05(this) != 2645995) {
                                    return null;
                                }
                                return new OculusUserImpl(this.mRawModel);
                            }

                            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges.EdgesNode
                            @Nullable
                            public String getId() {
                                return C1Gc.A0t(this);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges
                        @Nullable
                        public OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges.EdgesNode getNode() {
                            return (OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges.EdgesNode) C1Gd.A0J(this, EdgesNode.class);
                        }

                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class PageInfo extends AbstractC02510am implements OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.PageInfo {
                        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.PageInfo
                        public OculusPageInfo asOculusPageInfo() {
                            return new OculusPageInfoImpl(this.mRawModel);
                        }

                        @DoNotStrip
                        public PageInfo(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers
                    public ImmutableList<? extends OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.Edges> getEdges() {
                        return C1Gd.A0N(this, Edges.class);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers
                    @Nullable
                    public OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.PageInfo getPageInfo() {
                        return (OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers.PageInfo) getTree("page_info", PageInfo.class);
                    }

                    @DoNotStrip
                    public Followers(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers
                    public int getCount() {
                        return C17194Xx.A01(this);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers
                    public boolean hasCount() {
                        return C17194Xx.A0l(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers
                @Nullable
                public OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers getFollowers() {
                    return (OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Followers) getTree("followers", Followers.class);
                }

                @DoNotStrip
                public InlineVRProfileWithFollowers(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node.InlineUser
            public OculusFollowersQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers asInlineVRProfileWithFollowers() {
                return new InlineVRProfileWithFollowers(this.mRawModel);
            }

            @DoNotStrip
            public InlineUser(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @DoNotStrip
        public Node(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse.Node
        @Nullable
        public OculusFollowersQueryResponse.Node.InlineUser asInlineUser() {
            if (C1Gc.A05(this) != 2645995) {
                return null;
            }
            return new InlineUser(this.mRawModel);
        }
    }

    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowersQueryResponse
    @Nullable
    public OculusFollowersQueryResponse.Node getNode() {
        return (OculusFollowersQueryResponse.Node) C1Gd.A0J(this, Node.class);
    }

    @DoNotStrip
    public OculusFollowersQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
