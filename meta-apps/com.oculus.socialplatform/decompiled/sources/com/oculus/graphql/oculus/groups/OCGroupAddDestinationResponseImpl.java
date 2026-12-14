package com.oculus.graphql.oculus.groups;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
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
public final class OCGroupAddDestinationResponseImpl extends AbstractC02510am implements OCGroupAddDestinationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class XocAddDestinationGroup extends AbstractC02510am implements OCGroupAddDestinationResponse.XocAddDestinationGroup {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Group extends AbstractC02510am implements OCGroupAddDestinationResponse.XocAddDestinationGroup.Group {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Destinations extends AbstractC02510am implements OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends AbstractC02510am implements OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Node extends AbstractC02510am implements OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class InlineGroupLaunch extends AbstractC02510am implements OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.InlineGroupLaunch {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public static final class Creator extends AbstractC02510am implements OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.InlineGroupLaunch.Creator {

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class ProfilePicture extends AbstractC02510am implements OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.InlineGroupLaunch.Creator.ProfilePicture {
                                    @DoNotStrip
                                    public ProfilePicture(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.InlineGroupLaunch.Creator.ProfilePicture
                                    @Nullable
                                    public String getUri() {
                                        return C1Gd.A0o(this);
                                    }
                                }

                                @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.InlineGroupLaunch.Creator
                                @Nullable
                                public OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.InlineGroupLaunch.Creator.ProfilePicture getProfilePicture() {
                                    return (OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.InlineGroupLaunch.Creator.ProfilePicture) getTree(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE, ProfilePicture.class);
                                }

                                @DoNotStrip
                                public Creator(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.InlineGroupLaunch.Creator
                                @Nullable
                                public String getDisplayName() {
                                    return C1Ge.A0i(this);
                                }

                                @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.InlineGroupLaunch.Creator
                                @Nullable
                                public String getId() {
                                    return C1Gc.A0t(this);
                                }
                            }

                            @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.InlineGroupLaunch
                            @Nullable
                            public OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.InlineGroupLaunch.Creator getCreator() {
                                return (OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.InlineGroupLaunch.Creator) getTree("creator", Creator.class);
                            }

                            @DoNotStrip
                            public InlineGroupLaunch(JSONObject jSONObject) {
                                super(jSONObject);
                            }
                        }

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class VrAppsForDeeplinkTarget extends AbstractC02510am implements OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.VrAppsForDeeplinkTarget {

                            @ThreadSafe
                            @GeneratedGraphQL
                            public static final class VrIconImage extends AbstractC02510am implements OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.VrAppsForDeeplinkTarget.VrIconImage {
                                @DoNotStrip
                                public VrIconImage(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.VrAppsForDeeplinkTarget.VrIconImage
                                @Nullable
                                public String getUri() {
                                    return C1Gd.A0o(this);
                                }
                            }

                            @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.VrAppsForDeeplinkTarget
                            @Nullable
                            public OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.VrAppsForDeeplinkTarget.VrIconImage getVrIconImage() {
                                return (OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.VrAppsForDeeplinkTarget.VrIconImage) getTree("vr_icon_image", VrIconImage.class);
                            }

                            @DoNotStrip
                            public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.VrAppsForDeeplinkTarget
                            @Nullable
                            public String getDisplayName() {
                                return C1Ge.A0i(this);
                            }
                        }

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class VrDestination extends AbstractC02510am implements OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.VrDestination {
                            @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.VrDestination
                            @Nullable
                            public String getImage() {
                                return getNullableString(DialogListItem.DIALOG_LIST_ITEM_IMAGE_KEY);
                            }

                            @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.VrDestination
                            public int getMaxGroupLaunchCapacity() {
                                return this.mRawModel.optInt("max_group_launch_capacity");
                            }

                            @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.VrDestination
                            public boolean hasMaxGroupLaunchCapacity() {
                                return hasFieldValue("max_group_launch_capacity");
                            }

                            @DoNotStrip
                            public VrDestination(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.VrDestination
                            @Nullable
                            public String getDisplayName() {
                                return C1Ge.A0i(this);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node
                        public ImmutableList<? extends OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget() {
                            return getTreeList("vr_apps_for_deeplink_target", VrAppsForDeeplinkTarget.class);
                        }

                        @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node
                        @Nullable
                        public OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.VrDestination getVrDestination() {
                            return (OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.VrDestination) getTree("vr_destination", VrDestination.class);
                        }

                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node
                        @Nullable
                        public OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node.InlineGroupLaunch asInlineGroupLaunch() {
                            if (C1Gc.A05(this) != -2085645582) {
                                return null;
                            }
                            return new InlineGroupLaunch(this.mRawModel);
                        }

                        @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges
                    @Nullable
                    public OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node getNode() {
                        return (OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges.Node) C1Gd.A0J(this, Node.class);
                    }

                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations
                public ImmutableList<? extends OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations.Edges> getEdges() {
                    return C1Gd.A0N(this, Edges.class);
                }

                @DoNotStrip
                public Destinations(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup.Group
            @Nullable
            public OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations getDestinations() {
                return (OCGroupAddDestinationResponse.XocAddDestinationGroup.Group.Destinations) getTree("destinations", Destinations.class);
            }

            @DoNotStrip
            public Group(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse.XocAddDestinationGroup
        @Nullable
        public OCGroupAddDestinationResponse.XocAddDestinationGroup.Group getGroup() {
            return (OCGroupAddDestinationResponse.XocAddDestinationGroup.Group) getTree("group", Group.class);
        }

        @DoNotStrip
        public XocAddDestinationGroup(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationResponse
    @Nullable
    public OCGroupAddDestinationResponse.XocAddDestinationGroup getXocAddDestinationGroup() {
        return (OCGroupAddDestinationResponse.XocAddDestinationGroup) getTree("xoc_add_destination_group", XocAddDestinationGroup.class);
    }

    @DoNotStrip
    public OCGroupAddDestinationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
