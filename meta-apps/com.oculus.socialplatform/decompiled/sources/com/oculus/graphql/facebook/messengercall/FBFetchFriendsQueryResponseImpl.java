package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.messengercall.FBFetchFriendsQueryResponse;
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
public final class FBFetchFriendsQueryResponseImpl extends AbstractC02510am implements FBFetchFriendsQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements FBFetchFriendsQueryResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Actor extends AbstractC02510am implements FBFetchFriendsQueryResponse.Viewer.Actor {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineUser extends AbstractC02510am implements FBFetchFriendsQueryResponse.Viewer.Actor.InlineUser {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Friends extends AbstractC02510am implements FBFetchFriendsQueryResponse.Viewer.Actor.InlineUser.Friends {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends AbstractC02510am implements FBFetchFriendsQueryResponse.Viewer.Actor.InlineUser.Friends.Edges {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class Node extends AbstractC02510am implements FBFetchFriendsQueryResponse.Viewer.Actor.InlineUser.Friends.Edges.Node {
                            @Override // com.oculus.graphql.facebook.messengercall.FBFetchFriendsQueryResponse.Viewer.Actor.InlineUser.Friends.Edges.Node
                            public FBFriendFragment asFBFriendFragment() {
                                return new FBFriendFragmentImpl(this.mRawModel);
                            }

                            @DoNotStrip
                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @Override // com.oculus.graphql.facebook.messengercall.FBFetchFriendsQueryResponse.Viewer.Actor.InlineUser.Friends.Edges
                        @Nullable
                        public FBFetchFriendsQueryResponse.Viewer.Actor.InlineUser.Friends.Edges.Node getNode() {
                            return (FBFetchFriendsQueryResponse.Viewer.Actor.InlineUser.Friends.Edges.Node) C1Gd.A0J(this, Node.class);
                        }

                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.facebook.messengercall.FBFetchFriendsQueryResponse.Viewer.Actor.InlineUser.Friends
                    public ImmutableList<? extends FBFetchFriendsQueryResponse.Viewer.Actor.InlineUser.Friends.Edges> getEdges() {
                        return C1Gd.A0N(this, Edges.class);
                    }

                    @DoNotStrip
                    public Friends(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.facebook.messengercall.FBFetchFriendsQueryResponse.Viewer.Actor.InlineUser
                @Nullable
                public FBFetchFriendsQueryResponse.Viewer.Actor.InlineUser.Friends getFriends() {
                    return (FBFetchFriendsQueryResponse.Viewer.Actor.InlineUser.Friends) getTree("friends", Friends.class);
                }

                @DoNotStrip
                public InlineUser(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @DoNotStrip
            public Actor(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.facebook.messengercall.FBFetchFriendsQueryResponse.Viewer.Actor
            @Nullable
            public FBFetchFriendsQueryResponse.Viewer.Actor.InlineUser asInlineUser() {
                if (C1Gc.A05(this) != 2645995) {
                    return null;
                }
                return new InlineUser(this.mRawModel);
            }
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFetchFriendsQueryResponse.Viewer
        @Nullable
        public FBFetchFriendsQueryResponse.Viewer.Actor getActor() {
            return (FBFetchFriendsQueryResponse.Viewer.Actor) getTree("actor", Actor.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.messengercall.FBFetchFriendsQueryResponse
    @Nullable
    public FBFetchFriendsQueryResponse.Viewer getViewer() {
        return (FBFetchFriendsQueryResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public FBFetchFriendsQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
