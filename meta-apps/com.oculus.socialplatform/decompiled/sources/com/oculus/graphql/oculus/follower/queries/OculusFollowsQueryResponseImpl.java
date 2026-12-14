package com.oculus.graphql.oculus.follower.queries;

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
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OculusFollowsQueryResponseImpl extends AbstractC02510am implements OculusFollowsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Node extends AbstractC02510am implements OculusFollowsQueryResponse.Node {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineUser extends AbstractC02510am implements OculusFollowsQueryResponse.Node.InlineUser {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineVRProfileWithFollowers extends AbstractC02510am implements OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Follows extends AbstractC02510am implements OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends AbstractC02510am implements OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class EdgesNode extends AbstractC02510am implements OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges.EdgesNode {
                            @DoNotStrip
                            public EdgesNode(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges.EdgesNode
                            @Nullable
                            public OculusUser asOculusUser() {
                                if (C1Gc.A05(this) != 2645995) {
                                    return null;
                                }
                                return new OculusUserImpl(this.mRawModel);
                            }

                            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges.EdgesNode
                            @Nullable
                            public String getId() {
                                return C1Gc.A0t(this);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges
                        @Nullable
                        public OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges.EdgesNode getNode() {
                            return (OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges.EdgesNode) C1Gd.A0J(this, EdgesNode.class);
                        }

                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class PageInfo extends AbstractC02510am implements OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.PageInfo {
                        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.PageInfo
                        public OculusPageInfo asOculusPageInfo() {
                            return new OculusPageInfoImpl(this.mRawModel);
                        }

                        @DoNotStrip
                        public PageInfo(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows
                    public ImmutableList<? extends OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.Edges> getEdges() {
                        return C1Gd.A0N(this, Edges.class);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows
                    @Nullable
                    public OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.PageInfo getPageInfo() {
                        return (OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows.PageInfo) getTree("page_info", PageInfo.class);
                    }

                    @DoNotStrip
                    public Follows(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows
                    public int getCount() {
                        return C17194Xx.A01(this);
                    }

                    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows
                    public boolean hasCount() {
                        return C17194Xx.A0l(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers
                @Nullable
                public OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows getFollows() {
                    return (OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers.Follows) getTree("follows", Follows.class);
                }

                @DoNotStrip
                public InlineVRProfileWithFollowers(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node.InlineUser
            public OculusFollowsQueryResponse.Node.InlineUser.InlineVRProfileWithFollowers asInlineVRProfileWithFollowers() {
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

        @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse.Node
        @Nullable
        public OculusFollowsQueryResponse.Node.InlineUser asInlineUser() {
            if (C1Gc.A05(this) != 2645995) {
                return null;
            }
            return new InlineUser(this.mRawModel);
        }
    }

    @Override // com.oculus.graphql.oculus.follower.queries.OculusFollowsQueryResponse
    @Nullable
    public OculusFollowsQueryResponse.Node getNode() {
        return (OculusFollowsQueryResponse.Node) C1Gd.A0J(this, Node.class);
    }

    @DoNotStrip
    public OculusFollowsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
