package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse;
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
public final class FBFriendSearchResponseImpl extends AbstractC02510am implements FBFriendSearchResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class FriendsSearch extends AbstractC02510am implements FBFriendSearchResponse.FriendsSearch {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Results extends AbstractC02510am implements FBFriendSearchResponse.FriendsSearch.Results {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements FBFriendSearchResponse.FriendsSearch.Results.Edges {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Node extends AbstractC02510am implements FBFriendSearchResponse.FriendsSearch.Results.Edges.Node {
                    @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse.FriendsSearch.Results.Edges.Node
                    public FBFriendFragment asFBFriendFragment() {
                        return new FBFriendFragmentImpl(this.mRawModel);
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse.FriendsSearch.Results.Edges
                @Nullable
                public FBFriendSearchResponse.FriendsSearch.Results.Edges.Node getNode() {
                    return (FBFriendSearchResponse.FriendsSearch.Results.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class PageInfo extends AbstractC02510am implements FBFriendSearchResponse.FriendsSearch.Results.PageInfo {
                @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse.FriendsSearch.Results.PageInfo
                @Nullable
                public String getEndCursor() {
                    return getNullableString("end_cursor");
                }

                @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse.FriendsSearch.Results.PageInfo
                public boolean getHasPreviousPage() {
                    return this.mRawModel.optBoolean("has_previous_page");
                }

                @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse.FriendsSearch.Results.PageInfo
                @Nullable
                public String getStartCursor() {
                    return getNullableString("start_cursor");
                }

                @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse.FriendsSearch.Results.PageInfo
                public boolean hasHasNextPage() {
                    return hasFieldValue("has_next_page");
                }

                @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse.FriendsSearch.Results.PageInfo
                public boolean hasHasPreviousPage() {
                    return hasFieldValue("has_previous_page");
                }

                @DoNotStrip
                public PageInfo(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse.FriendsSearch.Results.PageInfo
                public boolean getHasNextPage() {
                    return C17194Xx.A0j(this);
                }
            }

            @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse.FriendsSearch.Results
            public ImmutableList<? extends FBFriendSearchResponse.FriendsSearch.Results.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse.FriendsSearch.Results
            @Nullable
            public FBFriendSearchResponse.FriendsSearch.Results.PageInfo getPageInfo() {
                return (FBFriendSearchResponse.FriendsSearch.Results.PageInfo) getTree("page_info", PageInfo.class);
            }

            @DoNotStrip
            public Results(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse.FriendsSearch
        @Nullable
        public FBFriendSearchResponse.FriendsSearch.Results getResults() {
            return (FBFriendSearchResponse.FriendsSearch.Results) getTree("results", Results.class);
        }

        @DoNotStrip
        public FriendsSearch(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements FBFriendSearchResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Actor extends AbstractC02510am implements FBFriendSearchResponse.Viewer.Actor {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineUser extends AbstractC02510am implements FBFriendSearchResponse.Viewer.Actor.InlineUser {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class VrData extends AbstractC02510am implements FBFriendSearchResponse.Viewer.Actor.InlineUser.VrData {
                    @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse.Viewer.Actor.InlineUser.VrData
                    public boolean getFbPresenceSharing() {
                        return this.mRawModel.optBoolean("fb_presence_sharing");
                    }

                    @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse.Viewer.Actor.InlineUser.VrData
                    public boolean hasFbPresenceSharing() {
                        return hasFieldValue("fb_presence_sharing");
                    }

                    @DoNotStrip
                    public VrData(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse.Viewer.Actor.InlineUser
                @Nullable
                public FBFriendSearchResponse.Viewer.Actor.InlineUser.VrData getVrData() {
                    return (FBFriendSearchResponse.Viewer.Actor.InlineUser.VrData) getTree("vr_data", VrData.class);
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

            @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse.Viewer.Actor
            @Nullable
            public FBFriendSearchResponse.Viewer.Actor.InlineUser asInlineUser() {
                if (C1Gc.A05(this) != 2645995) {
                    return null;
                }
                return new InlineUser(this.mRawModel);
            }
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse.Viewer
        @Nullable
        public FBFriendSearchResponse.Viewer.Actor getActor() {
            return (FBFriendSearchResponse.Viewer.Actor) getTree("actor", Actor.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse
    @Nullable
    public FBFriendSearchResponse.FriendsSearch getFriendsSearch() {
        return (FBFriendSearchResponse.FriendsSearch) getTree("friends_search", FriendsSearch.class);
    }

    @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchResponse
    @Nullable
    public FBFriendSearchResponse.Viewer getViewer() {
        return (FBFriendSearchResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public FBFriendSearchResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
