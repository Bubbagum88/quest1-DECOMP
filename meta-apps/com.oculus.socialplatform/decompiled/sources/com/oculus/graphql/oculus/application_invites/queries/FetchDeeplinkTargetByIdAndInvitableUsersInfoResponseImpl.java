package com.oculus.graphql.oculus.application_invites.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields;
import com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFieldsImpl;
import com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse;
import com.oculus.graphql.oculus.enums.GraphQLXOCOCInvitableUserCategory;
import com.oculus.provider.OculusContent;
import com.oculus.systemdialog.DialogListItem;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FetchDeeplinkTargetByIdAndInvitableUsersInfoResponseImpl extends AbstractC02510am implements FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class DeeplinkTarget extends AbstractC02510am implements FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class VrDestination extends AbstractC02510am implements FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrDestination {
            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrDestination
            @Nullable
            public String getApiName() {
                return getNullableString("api_name");
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrDestination
            @Nullable
            public String getImage() {
                return getNullableString(DialogListItem.DIALOG_LIST_ITEM_IMAGE_KEY);
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrDestination
            public int getMaxGroupLaunchCapacity() {
                return this.mRawModel.optInt("max_group_launch_capacity");
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrDestination
            public boolean hasMaxGroupLaunchCapacity() {
                return hasFieldValue("max_group_launch_capacity");
            }

            @DoNotStrip
            public VrDestination(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrDestination
            @Nullable
            public String getDisplayName() {
                return C1Ge.A0i(this);
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrDestination
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class VrAppsForDeeplinkTarget extends AbstractC02510am implements FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrAppsForDeeplinkTarget {
            @DoNotStrip
            public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrAppsForDeeplinkTarget
            @Nullable
            public String getDisplayName() {
                return C1Ge.A0i(this);
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrAppsForDeeplinkTarget
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrAppsForDeeplinkTarget
            @Nullable
            public String getPackageName() {
                return getNullableString("package_name");
            }
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget
        @Nullable
        public String getDeeplinkMessageForDeeplinkTarget() {
            return getNullableString("deeplink_message_for_deeplink_target");
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget
        public ImmutableList<? extends FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget() {
            return getTreeList("vr_apps_for_deeplink_target", VrAppsForDeeplinkTarget.class);
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget
        @Nullable
        public FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrDestination getVrDestination() {
            return (FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget.VrDestination) getTree("vr_destination", VrDestination.class);
        }

        @DoNotStrip
        public DeeplinkTarget(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends AbstractC02510am implements FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class AllInvitableUsers extends AbstractC02510am implements FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends AbstractC02510am implements FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers.Edges {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Node extends AbstractC02510am implements FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers.Edges.Node {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class NodeUser extends AbstractC02510am implements FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers.Edges.Node.NodeUser {
                            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers.Edges.Node.NodeUser
                            public ExpandedUserFields asExpandedUserFields() {
                                return new ExpandedUserFieldsImpl(this.mRawModel);
                            }

                            @DoNotStrip
                            public NodeUser(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers.Edges.Node
                        @Nullable
                        public GraphQLXOCOCInvitableUserCategory getCategory() {
                            return (GraphQLXOCOCInvitableUserCategory) getNullableEnum("category", GraphQLXOCOCInvitableUserCategory.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                        }

                        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers.Edges.Node
                        @Nullable
                        public FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers.Edges.Node.NodeUser getUser() {
                            return (FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers.Edges.Node.NodeUser) getTree("user", NodeUser.class);
                        }

                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers.Edges
                    @Nullable
                    public FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers.Edges.Node getNode() {
                        return (FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers.Edges.Node) C1Gd.A0J(this, Node.class);
                    }

                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers
                public ImmutableList<? extends FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers.Edges> getEdges() {
                    return C1Gd.A0N(this, Edges.class);
                }

                @DoNotStrip
                public AllInvitableUsers(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class CurrentParty extends AbstractC02510am implements FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class PartyUsers extends AbstractC02510am implements FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty.PartyUsers {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends AbstractC02510am implements FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty.PartyUsers.Edges {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class Node extends AbstractC02510am implements FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty.PartyUsers.Edges.Node {
                            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty.PartyUsers.Edges.Node
                            public ExpandedUserFields asExpandedUserFields() {
                                return new ExpandedUserFieldsImpl(this.mRawModel);
                            }

                            @DoNotStrip
                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty.PartyUsers.Edges
                        @Nullable
                        public FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty.PartyUsers.Edges.Node getNode() {
                            return (FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty.PartyUsers.Edges.Node) C1Gd.A0J(this, Node.class);
                        }

                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty.PartyUsers
                    public ImmutableList<? extends FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty.PartyUsers.Edges> getEdges() {
                        return C1Gd.A0N(this, Edges.class);
                    }

                    @DoNotStrip
                    public PartyUsers(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty
                @Nullable
                public FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty.PartyUsers getPartyUsers() {
                    return (FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty.PartyUsers) getTree(OculusContent.FriendList.PARTY_USERS_COLUMN, PartyUsers.class);
                }

                @DoNotStrip
                public CurrentParty(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User
            @Nullable
            public FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers getAllInvitableUsers() {
                return (FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers) getTree("all_invitable_users", AllInvitableUsers.class);
            }

            @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User
            @Nullable
            public FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty getCurrentParty() {
                return (FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
            }

            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer
        @Nullable
        public FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User getUser() {
            return (FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User) getTree("user", User.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse
    @Nullable
    public FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget getDeeplinkTarget() {
        return (FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.DeeplinkTarget) getTree("deeplink_target", DeeplinkTarget.class);
    }

    @Override // com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse
    @Nullable
    public FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer getViewer() {
        return (FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @DoNotStrip
    public FetchDeeplinkTargetByIdAndInvitableUsersInfoResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
