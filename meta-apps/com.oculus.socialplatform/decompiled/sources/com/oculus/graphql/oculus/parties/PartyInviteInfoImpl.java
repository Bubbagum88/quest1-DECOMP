package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.graphql.oculus.enums.GraphQLPartyType;
import com.oculus.graphql.oculus.parties.PartyInviteInfo;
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
public final class PartyInviteInfoImpl extends AbstractC02510am implements PartyInviteInfo {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class InlineParty extends AbstractC02510am implements PartyInviteInfo.InlineParty {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class AnchoredHomeInstance extends AbstractC02510am implements PartyInviteInfo.InlineParty.AnchoredHomeInstance {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class IconImageForDeeplinkTargetWebsite extends AbstractC02510am implements PartyInviteInfo.InlineParty.AnchoredHomeInstance.IconImageForDeeplinkTargetWebsite {
                @DoNotStrip
                public IconImageForDeeplinkTargetWebsite(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.AnchoredHomeInstance.IconImageForDeeplinkTargetWebsite
                @Nullable
                public String getUri() {
                    return C1Gd.A0o(this);
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class VrAppsForDeeplinkTarget extends AbstractC02510am implements PartyInviteInfo.InlineParty.AnchoredHomeInstance.VrAppsForDeeplinkTarget {
                @DoNotStrip
                public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.AnchoredHomeInstance.VrAppsForDeeplinkTarget
                @Nullable
                public String getPackageName() {
                    return getNullableString("package_name");
                }
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.AnchoredHomeInstance
            @Nullable
            public PartyInviteInfo.InlineParty.AnchoredHomeInstance.IconImageForDeeplinkTargetWebsite getIconImageForDeeplinkTargetWebsite() {
                return (PartyInviteInfo.InlineParty.AnchoredHomeInstance.IconImageForDeeplinkTargetWebsite) getTree("icon_image_for_deeplink_target_website", IconImageForDeeplinkTargetWebsite.class);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.AnchoredHomeInstance
            @Nullable
            public String getLaunchParamsAsJsonString() {
                return getNullableString("launch_params_as_json_string");
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.AnchoredHomeInstance
            public ImmutableList<? extends PartyInviteInfo.InlineParty.AnchoredHomeInstance.VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget() {
                return getTreeList("vr_apps_for_deeplink_target", VrAppsForDeeplinkTarget.class);
            }

            @DoNotStrip
            public AnchoredHomeInstance(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.AnchoredHomeInstance
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class InvitedBy extends AbstractC02510am implements PartyInviteInfo.InlineParty.InvitedBy {
            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.InvitedBy
            public PartyInviteUserInfo asPartyInviteUserInfo() {
                return new PartyInviteUserInfoImpl(this.mRawModel);
            }

            @DoNotStrip
            public InvitedBy(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InvitedUsers extends AbstractC02510am implements PartyInviteInfo.InlineParty.InvitedUsers {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements PartyInviteInfo.InlineParty.InvitedUsers.Edges {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Node extends AbstractC02510am implements PartyInviteInfo.InlineParty.InvitedUsers.Edges.Node {
                    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.InvitedUsers.Edges.Node
                    public PartyInviteUserInfo asPartyInviteUserInfo() {
                        return new PartyInviteUserInfoImpl(this.mRawModel);
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.InvitedUsers.Edges
                @Nullable
                public PartyInviteInfo.InlineParty.InvitedUsers.Edges.Node getNode() {
                    return (PartyInviteInfo.InlineParty.InvitedUsers.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.InvitedUsers
            public ImmutableList<? extends PartyInviteInfo.InlineParty.InvitedUsers.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @DoNotStrip
            public InvitedUsers(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class PartyBlockedInvitedUsers extends AbstractC02510am implements PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers.Edges {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Node extends AbstractC02510am implements PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers.Edges.Node {
                    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers.Edges.Node
                    public PartyInviteBlockedUserInfo asPartyInviteBlockedUserInfo() {
                        return new PartyInviteBlockedUserInfoImpl(this.mRawModel);
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers.Edges
                @Nullable
                public PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers.Edges.Node getNode() {
                    return (PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers
            public ImmutableList<? extends PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @DoNotStrip
            public PartyBlockedInvitedUsers(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class PartyBlockedUsers extends AbstractC02510am implements PartyInviteInfo.InlineParty.PartyBlockedUsers {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements PartyInviteInfo.InlineParty.PartyBlockedUsers.Edges {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Node extends AbstractC02510am implements PartyInviteInfo.InlineParty.PartyBlockedUsers.Edges.Node {
                    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyBlockedUsers.Edges.Node
                    public PartyInviteBlockedUserInfo asPartyInviteBlockedUserInfo() {
                        return new PartyInviteBlockedUserInfoImpl(this.mRawModel);
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyBlockedUsers.Edges
                @Nullable
                public PartyInviteInfo.InlineParty.PartyBlockedUsers.Edges.Node getNode() {
                    return (PartyInviteInfo.InlineParty.PartyBlockedUsers.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyBlockedUsers
            public ImmutableList<? extends PartyInviteInfo.InlineParty.PartyBlockedUsers.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @DoNotStrip
            public PartyBlockedUsers(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class PartyGroupLaunch extends AbstractC02510am implements PartyInviteInfo.InlineParty.PartyGroupLaunch {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Destination extends AbstractC02510am implements PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Application extends AbstractC02510am implements PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class IconImage extends AbstractC02510am implements PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application.IconImage {
                        @DoNotStrip
                        public IconImage(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application.IconImage
                        @Nullable
                        public String getUri() {
                            return C1Gd.A0o(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application
                    @Nullable
                    public PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application.IconImage getIconImage() {
                        return (PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application.IconImage) getTree("icon_image", IconImage.class);
                    }

                    @DoNotStrip
                    public Application(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application
                    @Nullable
                    public String getDisplayName() {
                        return C1Ge.A0i(this);
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application
                    @Nullable
                    public String getId() {
                        return C1Gc.A0t(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination
                @Nullable
                public String getApiName() {
                    return getNullableString("api_name");
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination
                @Nullable
                public PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application getApplication() {
                    return (PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination.Application) getTree("application", Application.class);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination
                @Nullable
                public String getImage() {
                    return getNullableString(DialogListItem.DIALOG_LIST_ITEM_IMAGE_KEY);
                }

                @DoNotStrip
                public Destination(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination
                @Nullable
                public String getDisplayName() {
                    return C1Ge.A0i(this);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineVRDeeplinkTargetWithDefaultWebLink extends AbstractC02510am implements PartyInviteInfo.InlineParty.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class IconImageForDeeplinkTargetWebsite extends AbstractC02510am implements PartyInviteInfo.InlineParty.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink.IconImageForDeeplinkTargetWebsite {
                    @DoNotStrip
                    public IconImageForDeeplinkTargetWebsite(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink.IconImageForDeeplinkTargetWebsite
                    @Nullable
                    public String getUri() {
                        return C1Gd.A0o(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink
                @Nullable
                public PartyInviteInfo.InlineParty.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink.IconImageForDeeplinkTargetWebsite getIconImageForDeeplinkTargetWebsite() {
                    return (PartyInviteInfo.InlineParty.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink.IconImageForDeeplinkTargetWebsite) getTree("icon_image_for_deeplink_target_website", IconImageForDeeplinkTargetWebsite.class);
                }

                @DoNotStrip
                public InlineVRDeeplinkTargetWithDefaultWebLink(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink
                @Nullable
                public String getNameForDeeplinkTargetWebsite() {
                    return getNullableString("name_for_deeplink_target_website");
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class VrDeeplinkTarget extends AbstractC02510am implements PartyInviteInfo.InlineParty.PartyGroupLaunch.VrDeeplinkTarget {
                @DoNotStrip
                public VrDeeplinkTarget(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch.VrDeeplinkTarget
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch
            public PartyInviteInfo.InlineParty.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink asInlineVRDeeplinkTargetWithDefaultWebLink() {
                return new InlineVRDeeplinkTargetWithDefaultWebLink(this.mRawModel);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch
            @Nullable
            public PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination getDestination() {
                return (PartyInviteInfo.InlineParty.PartyGroupLaunch.Destination) getTree(LoggingConstants.DESTINATION, Destination.class);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch
            @Nullable
            public PartyInviteInfo.InlineParty.PartyGroupLaunch.VrDeeplinkTarget getVrDeeplinkTarget() {
                return (PartyInviteInfo.InlineParty.PartyGroupLaunch.VrDeeplinkTarget) getTree("vr_deeplink_target", VrDeeplinkTarget.class);
            }

            @DoNotStrip
            public PartyGroupLaunch(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyGroupLaunch
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class PartyLeader extends AbstractC02510am implements PartyInviteInfo.InlineParty.PartyLeader {
            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyLeader
            public PartyInviteUserInfo asPartyInviteUserInfo() {
                return new PartyInviteUserInfoImpl(this.mRawModel);
            }

            @DoNotStrip
            public PartyLeader(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class PartyUsers extends AbstractC02510am implements PartyInviteInfo.InlineParty.PartyUsers {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements PartyInviteInfo.InlineParty.PartyUsers.Edges {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Node extends AbstractC02510am implements PartyInviteInfo.InlineParty.PartyUsers.Edges.Node {
                    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyUsers.Edges.Node
                    public PartyInviteUserInfo asPartyInviteUserInfo() {
                        return new PartyInviteUserInfoImpl(this.mRawModel);
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyUsers.Edges
                @Nullable
                public PartyInviteInfo.InlineParty.PartyUsers.Edges.Node getNode() {
                    return (PartyInviteInfo.InlineParty.PartyUsers.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.PartyUsers
            public ImmutableList<? extends PartyInviteInfo.InlineParty.PartyUsers.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @DoNotStrip
            public PartyUsers(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class CallDoor extends AbstractC02510am implements PartyInviteInfo.InlineParty.CallDoor {
            @DoNotStrip
            public CallDoor(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty.CallDoor
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public PartyInviteInfo.InlineParty.AnchoredHomeInstance getAnchoredHomeInstance() {
            return (PartyInviteInfo.InlineParty.AnchoredHomeInstance) getTree("anchored_home_instance", AnchoredHomeInstance.class);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public PartyInviteInfo.InlineParty.CallDoor getCallDoor() {
            return (PartyInviteInfo.InlineParty.CallDoor) getTree("call_door", CallDoor.class);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public PartyInviteInfo.InlineParty.InvitedBy getInvitedBy() {
            return (PartyInviteInfo.InlineParty.InvitedBy) getTree("invited_by", InvitedBy.class);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public PartyInviteInfo.InlineParty.InvitedUsers getInvitedUsers() {
            return (PartyInviteInfo.InlineParty.InvitedUsers) getTree("invited_users", InvitedUsers.class);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers getPartyBlockedInvitedUsers() {
            return (PartyInviteInfo.InlineParty.PartyBlockedInvitedUsers) getTree("party_blocked_invited_users", PartyBlockedInvitedUsers.class);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public PartyInviteInfo.InlineParty.PartyBlockedUsers getPartyBlockedUsers() {
            return (PartyInviteInfo.InlineParty.PartyBlockedUsers) getTree("party_blocked_users", PartyBlockedUsers.class);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public PartyInviteInfo.InlineParty.PartyGroupLaunch getPartyGroupLaunch() {
            return (PartyInviteInfo.InlineParty.PartyGroupLaunch) getTree("party_group_launch", PartyGroupLaunch.class);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public PartyInviteInfo.InlineParty.PartyLeader getPartyLeader() {
            return (PartyInviteInfo.InlineParty.PartyLeader) getTree("party_leader", PartyLeader.class);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public GraphQLPartyType getPartyType() {
            return (GraphQLPartyType) getNullableEnum("party_type", GraphQLPartyType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public PartyInviteInfo.InlineParty.PartyUsers getPartyUsers() {
            return (PartyInviteInfo.InlineParty.PartyUsers) getTree(OculusContent.FriendList.PARTY_USERS_COLUMN, PartyUsers.class);
        }

        @DoNotStrip
        public InlineParty(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo.InlineParty
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.PartyInviteInfo
    public PartyInviteInfo.InlineParty asInlineParty() {
        return new InlineParty(this.mRawModel);
    }

    @DoNotStrip
    public PartyInviteInfoImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
