package com.oculus.graphql.oculus.groups;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.groups.GroupInfoFragment;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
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
public final class GroupInfoFragmentImpl extends AbstractC02510am implements GroupInfoFragment {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Destinations extends AbstractC02510am implements GroupInfoFragment.Destinations {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Edges extends AbstractC02510am implements GroupInfoFragment.Destinations.Edges {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Node extends AbstractC02510am implements GroupInfoFragment.Destinations.Edges.Node {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class InlineGroupLaunch extends AbstractC02510am implements GroupInfoFragment.Destinations.Edges.Node.InlineGroupLaunch {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Creator extends AbstractC02510am implements GroupInfoFragment.Destinations.Edges.Node.InlineGroupLaunch.Creator {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class ProfilePicture extends AbstractC02510am implements GroupInfoFragment.Destinations.Edges.Node.InlineGroupLaunch.Creator.ProfilePicture {
                            @DoNotStrip
                            public ProfilePicture(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Destinations.Edges.Node.InlineGroupLaunch.Creator.ProfilePicture
                            @Nullable
                            public String getUri() {
                                return C1Gd.A0o(this);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Destinations.Edges.Node.InlineGroupLaunch.Creator
                        @Nullable
                        public GroupInfoFragment.Destinations.Edges.Node.InlineGroupLaunch.Creator.ProfilePicture getProfilePicture() {
                            return (GroupInfoFragment.Destinations.Edges.Node.InlineGroupLaunch.Creator.ProfilePicture) getTree(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE, ProfilePicture.class);
                        }

                        @DoNotStrip
                        public Creator(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Destinations.Edges.Node.InlineGroupLaunch.Creator
                        @Nullable
                        public String getDisplayName() {
                            return C1Ge.A0i(this);
                        }

                        @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Destinations.Edges.Node.InlineGroupLaunch.Creator
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Destinations.Edges.Node.InlineGroupLaunch
                    @Nullable
                    public GroupInfoFragment.Destinations.Edges.Node.InlineGroupLaunch.Creator getCreator() {
                        return (GroupInfoFragment.Destinations.Edges.Node.InlineGroupLaunch.Creator) getTree("creator", Creator.class);
                    }

                    @DoNotStrip
                    public InlineGroupLaunch(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @GeneratedGraphQL
                @ThreadSafe
                public static final class VrAppsForDeeplinkTarget extends AbstractC02510am implements GroupInfoFragment.Destinations.Edges.Node.VrAppsForDeeplinkTarget {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class VrIconImage extends AbstractC02510am implements GroupInfoFragment.Destinations.Edges.Node.VrAppsForDeeplinkTarget.VrIconImage {
                        @DoNotStrip
                        public VrIconImage(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Destinations.Edges.Node.VrAppsForDeeplinkTarget.VrIconImage
                        @Nullable
                        public String getUri() {
                            return C1Gd.A0o(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Destinations.Edges.Node.VrAppsForDeeplinkTarget
                    @Nullable
                    public GroupInfoFragment.Destinations.Edges.Node.VrAppsForDeeplinkTarget.VrIconImage getVrIconImage() {
                        return (GroupInfoFragment.Destinations.Edges.Node.VrAppsForDeeplinkTarget.VrIconImage) getTree("vr_icon_image", VrIconImage.class);
                    }

                    @DoNotStrip
                    public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Destinations.Edges.Node.VrAppsForDeeplinkTarget
                    @Nullable
                    public String getDisplayName() {
                        return C1Ge.A0i(this);
                    }
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class VrDestination extends AbstractC02510am implements GroupInfoFragment.Destinations.Edges.Node.VrDestination {
                    @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Destinations.Edges.Node.VrDestination
                    @Nullable
                    public String getImage() {
                        return getNullableString(DialogListItem.DIALOG_LIST_ITEM_IMAGE_KEY);
                    }

                    @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Destinations.Edges.Node.VrDestination
                    public int getMaxGroupLaunchCapacity() {
                        return this.mRawModel.optInt("max_group_launch_capacity");
                    }

                    @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Destinations.Edges.Node.VrDestination
                    public boolean hasMaxGroupLaunchCapacity() {
                        return hasFieldValue("max_group_launch_capacity");
                    }

                    @DoNotStrip
                    public VrDestination(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Destinations.Edges.Node.VrDestination
                    @Nullable
                    public String getDisplayName() {
                        return C1Ge.A0i(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Destinations.Edges.Node
                public ImmutableList<? extends GroupInfoFragment.Destinations.Edges.Node.VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget() {
                    return getTreeList("vr_apps_for_deeplink_target", VrAppsForDeeplinkTarget.class);
                }

                @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Destinations.Edges.Node
                @Nullable
                public GroupInfoFragment.Destinations.Edges.Node.VrDestination getVrDestination() {
                    return (GroupInfoFragment.Destinations.Edges.Node.VrDestination) getTree("vr_destination", VrDestination.class);
                }

                @DoNotStrip
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Destinations.Edges.Node
                @Nullable
                public GroupInfoFragment.Destinations.Edges.Node.InlineGroupLaunch asInlineGroupLaunch() {
                    if (C1Gc.A05(this) != -2085645582) {
                        return null;
                    }
                    return new InlineGroupLaunch(this.mRawModel);
                }

                @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Destinations.Edges.Node
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Destinations.Edges
            @Nullable
            public GroupInfoFragment.Destinations.Edges.Node getNode() {
                return (GroupInfoFragment.Destinations.Edges.Node) C1Gd.A0J(this, Node.class);
            }

            @DoNotStrip
            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Destinations
        public ImmutableList<? extends GroupInfoFragment.Destinations.Edges> getEdges() {
            return C1Gd.A0N(this, Edges.class);
        }

        @DoNotStrip
        public Destinations(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Party extends AbstractC02510am implements GroupInfoFragment.Party {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class PartyUsers extends AbstractC02510am implements GroupInfoFragment.Party.PartyUsers {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements GroupInfoFragment.Party.PartyUsers.Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends AbstractC02510am implements GroupInfoFragment.Party.PartyUsers.Edges.Node {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class ProfilePhoto extends AbstractC02510am implements GroupInfoFragment.Party.PartyUsers.Edges.Node.ProfilePhoto {
                        @DoNotStrip
                        public ProfilePhoto(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Party.PartyUsers.Edges.Node.ProfilePhoto
                        @Nullable
                        public String getUri() {
                            return C1Gd.A0o(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Party.PartyUsers.Edges.Node
                    @Nullable
                    public String getName() {
                        return getNullableString("name");
                    }

                    @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Party.PartyUsers.Edges.Node
                    @Nullable
                    public GroupInfoFragment.Party.PartyUsers.Edges.Node.ProfilePhoto getProfilePhoto() {
                        return (GroupInfoFragment.Party.PartyUsers.Edges.Node.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Party.PartyUsers.Edges.Node
                    @Nullable
                    public String getId() {
                        return C1Gc.A0t(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Party.PartyUsers.Edges
                @Nullable
                public GroupInfoFragment.Party.PartyUsers.Edges.Node getNode() {
                    return (GroupInfoFragment.Party.PartyUsers.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Party.PartyUsers
            public ImmutableList<? extends GroupInfoFragment.Party.PartyUsers.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @DoNotStrip
            public PartyUsers(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Party
        @Nullable
        public GroupInfoFragment.Party.PartyUsers getPartyUsers() {
            return (GroupInfoFragment.Party.PartyUsers) getTree(OculusContent.FriendList.PARTY_USERS_COLUMN, PartyUsers.class);
        }

        @DoNotStrip
        public Party(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.Party
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class HomeInstance extends AbstractC02510am implements GroupInfoFragment.HomeInstance {
        @DoNotStrip
        public HomeInstance(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment.HomeInstance
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }
    }

    @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment
    @Nullable
    public GroupInfoFragment.Destinations getDestinations() {
        return (GroupInfoFragment.Destinations) getTree("destinations", Destinations.class);
    }

    @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment
    @Nullable
    public GroupInfoFragment.HomeInstance getHomeInstance() {
        return (GroupInfoFragment.HomeInstance) getTree("home_instance", HomeInstance.class);
    }

    @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment
    @Nullable
    public GroupInfoFragment.Party getParty() {
        return (GroupInfoFragment.Party) getTree("party", Party.class);
    }

    @DoNotStrip
    public GroupInfoFragmentImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.groups.GroupInfoFragment
    @Nullable
    public String getId() {
        return C1Gc.A0t(this);
    }
}
