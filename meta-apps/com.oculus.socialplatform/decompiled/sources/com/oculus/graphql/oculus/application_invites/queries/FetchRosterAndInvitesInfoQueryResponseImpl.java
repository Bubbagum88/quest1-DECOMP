package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields;
import com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFieldsImpl;
import com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFields;
import com.oculus.graphql.oculus.application_invites.fragments.MostRecentPresenceFieldsImpl;
import com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper;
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
public final class FetchRosterAndInvitesInfoQueryResponseImpl extends AbstractC02510am implements FetchRosterAndInvitesInfoQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements FetchRosterAndInvitesInfoQueryResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends AbstractC02510am implements FetchRosterAndInvitesInfoQueryResponse.Viewer.User {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class ApplicationInvites extends AbstractC02510am implements FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends AbstractC02510am implements FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites.Edges {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Node extends AbstractC02510am implements FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites.Edges.Node {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class Recipient extends AbstractC02510am implements FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites.Edges.Node.Recipient {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class InlineUser extends AbstractC02510am implements FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites.Edges.Node.Recipient.InlineUser {
                                @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites.Edges.Node.Recipient.InlineUser
                                public ExpandedUserFields asExpandedUserFields() {
                                    return new ExpandedUserFieldsImpl(this.mRawModel);
                                }

                                @DoNotStrip
                                public InlineUser(JSONObject jSONObject) {
                                    super(jSONObject);
                                }
                            }

                            @DoNotStrip
                            public Recipient(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites.Edges.Node.Recipient
                            @Nullable
                            public FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites.Edges.Node.Recipient.InlineUser asInlineUser() {
                                if (C1Gc.A05(this) != 2645995) {
                                    return null;
                                }
                                return new InlineUser(this.mRawModel);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites.Edges.Node
                        @Nullable
                        public FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites.Edges.Node.Recipient getRecipient() {
                            return (FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites.Edges.Node.Recipient) getTree(ApplicationInvitesQueryHelper.RECIPIENT_ID_PARAM, Recipient.class);
                        }

                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites.Edges.Node
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites.Edges
                    @Nullable
                    public FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites.Edges.Node getNode() {
                        return (FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites.Edges.Node) C1Gd.A0J(this, Node.class);
                    }

                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites
                public ImmutableList<? extends FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites.Edges> getEdges() {
                    return C1Gd.A0N(this, Edges.class);
                }

                @DoNotStrip
                public ApplicationInvites(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites
                public int getCount() {
                    return C17194Xx.A01(this);
                }

                @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites
                public boolean hasCount() {
                    return C17194Xx.A0l(this);
                }
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class LobbyRoster extends AbstractC02510am implements FetchRosterAndInvitesInfoQueryResponse.Viewer.User.LobbyRoster {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends AbstractC02510am implements FetchRosterAndInvitesInfoQueryResponse.Viewer.User.LobbyRoster.Edges {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class Node extends AbstractC02510am implements FetchRosterAndInvitesInfoQueryResponse.Viewer.User.LobbyRoster.Edges.Node {
                        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User.LobbyRoster.Edges.Node
                        public ExpandedUserFields asExpandedUserFields() {
                            return new ExpandedUserFieldsImpl(this.mRawModel);
                        }

                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User.LobbyRoster.Edges
                    @Nullable
                    public FetchRosterAndInvitesInfoQueryResponse.Viewer.User.LobbyRoster.Edges.Node getNode() {
                        return (FetchRosterAndInvitesInfoQueryResponse.Viewer.User.LobbyRoster.Edges.Node) C1Gd.A0J(this, Node.class);
                    }

                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User.LobbyRoster
                public ImmutableList<? extends FetchRosterAndInvitesInfoQueryResponse.Viewer.User.LobbyRoster.Edges> getEdges() {
                    return C1Gd.A0N(this, Edges.class);
                }

                @DoNotStrip
                public LobbyRoster(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User.LobbyRoster
                public int getCount() {
                    return C17194Xx.A01(this);
                }

                @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User.LobbyRoster
                public boolean hasCount() {
                    return C17194Xx.A0l(this);
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            /* loaded from: classes2.dex */
            public static final class MostRecentPresence extends AbstractC02510am implements FetchRosterAndInvitesInfoQueryResponse.Viewer.User.MostRecentPresence {
                @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User.MostRecentPresence
                public MostRecentPresenceFields asMostRecentPresenceFields() {
                    return new MostRecentPresenceFieldsImpl(this.mRawModel);
                }

                @DoNotStrip
                public MostRecentPresence(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User
            @Nullable
            public FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites getApplicationInvites() {
                return (FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites) getTree("application_invites", ApplicationInvites.class);
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User
            public boolean getIsPresenceDeeplinkJoinable() {
                return this.mRawModel.optBoolean("is_presence_deeplink_joinable");
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User
            @Nullable
            public FetchRosterAndInvitesInfoQueryResponse.Viewer.User.LobbyRoster getLobbyRoster() {
                return (FetchRosterAndInvitesInfoQueryResponse.Viewer.User.LobbyRoster) getTree("lobby_roster", LobbyRoster.class);
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User
            @Nullable
            public FetchRosterAndInvitesInfoQueryResponse.Viewer.User.MostRecentPresence getMostRecentPresence() {
                return (FetchRosterAndInvitesInfoQueryResponse.Viewer.User.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer.User
            public boolean hasIsPresenceDeeplinkJoinable() {
                return hasFieldValue("is_presence_deeplink_joinable");
            }

            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse.Viewer
        @Nullable
        public FetchRosterAndInvitesInfoQueryResponse.Viewer.User getUser() {
            return (FetchRosterAndInvitesInfoQueryResponse.Viewer.User) getTree("user", User.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse
    @Nullable
    public FetchRosterAndInvitesInfoQueryResponse.Viewer getViewer() {
        return (FetchRosterAndInvitesInfoQueryResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public FetchRosterAndInvitesInfoQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
