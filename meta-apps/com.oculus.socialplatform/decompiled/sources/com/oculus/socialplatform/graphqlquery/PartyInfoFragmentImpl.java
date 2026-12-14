package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLGroupLaunchProposalResponse;
import com.oculus.graphql.oculus.enums.GraphQLGroupLaunchState;
import com.oculus.graphql.oculus.enums.GraphQLJoinPolicy;
import com.oculus.graphql.oculus.enums.GraphQLOCMicrophoneChannelSelection;
import com.oculus.graphql.oculus.enums.GraphQLPartyType;
import com.oculus.graphql.oculus.enums.GraphQLVRPresenceStatusDefinitionDeeplinkability;
import com.oculus.panelapp.socialandroidbackpanel.graphql.PartyPrivacyQueryHelper;
import com.oculus.provider.OculusContent;
import com.oculus.socialplatform.graphqlquery.PartyInfoFragment;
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
public final class PartyInfoFragmentImpl extends AbstractC02510am implements PartyInfoFragment {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class Group extends AbstractC02510am implements PartyInfoFragment.Group {
        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.Group
        @Nullable
        public String getMessageThreadId() {
            return getNullableString("message_thread_id");
        }

        @DoNotStrip
        public Group(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class InvitedUsers extends AbstractC02510am implements PartyInfoFragment.InvitedUsers {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Edges extends AbstractC02510am implements PartyInfoFragment.InvitedUsers.Edges {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Node extends AbstractC02510am implements PartyInfoFragment.InvitedUsers.Edges.Node {
                @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.InvitedUsers.Edges.Node
                public SocialUserFragment asSocialUserFragment() {
                    return new SocialUserFragmentImpl(this.mRawModel);
                }

                @DoNotStrip
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.InvitedUsers.Edges
            @Nullable
            public PartyInfoFragment.InvitedUsers.Edges.Node getNode() {
                return (PartyInfoFragment.InvitedUsers.Edges.Node) C1Gd.A0J(this, Node.class);
            }

            @DoNotStrip
            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.InvitedUsers.Edges
            @Nullable
            public String getSender() {
                return getNullableString("sender");
            }
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.InvitedUsers
        public int getCount() {
            return this.mRawModel.optInt("count");
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.InvitedUsers
        public ImmutableList<? extends PartyInfoFragment.InvitedUsers.Edges> getEdges() {
            return C1Gd.A0N(this, Edges.class);
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.InvitedUsers
        public boolean hasCount() {
            return hasFieldValue("count");
        }

        @DoNotStrip
        public InvitedUsers(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PartyBlockedInvitedUsers extends AbstractC02510am implements PartyInfoFragment.PartyBlockedInvitedUsers {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Edges extends AbstractC02510am implements PartyInfoFragment.PartyBlockedInvitedUsers.Edges {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Node extends AbstractC02510am implements PartyInfoFragment.PartyBlockedInvitedUsers.Edges.Node {
                @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyBlockedInvitedUsers.Edges.Node
                public BlockedUserFragment asBlockedUserFragment() {
                    return new BlockedUserFragmentImpl(this.mRawModel);
                }

                @DoNotStrip
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyBlockedInvitedUsers.Edges
            @Nullable
            public PartyInfoFragment.PartyBlockedInvitedUsers.Edges.Node getNode() {
                return (PartyInfoFragment.PartyBlockedInvitedUsers.Edges.Node) C1Gd.A0J(this, Node.class);
            }

            @DoNotStrip
            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyBlockedInvitedUsers
        public ImmutableList<? extends PartyInfoFragment.PartyBlockedInvitedUsers.Edges> getEdges() {
            return C1Gd.A0N(this, Edges.class);
        }

        @DoNotStrip
        public PartyBlockedInvitedUsers(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PartyBlockedUsers extends AbstractC02510am implements PartyInfoFragment.PartyBlockedUsers {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Edges extends AbstractC02510am implements PartyInfoFragment.PartyBlockedUsers.Edges {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Node extends AbstractC02510am implements PartyInfoFragment.PartyBlockedUsers.Edges.Node {
                @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyBlockedUsers.Edges.Node
                public BlockedUserFragment asBlockedUserFragment() {
                    return new BlockedUserFragmentImpl(this.mRawModel);
                }

                @DoNotStrip
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyBlockedUsers.Edges
            @Nullable
            public PartyInfoFragment.PartyBlockedUsers.Edges.Node getNode() {
                return (PartyInfoFragment.PartyBlockedUsers.Edges.Node) C1Gd.A0J(this, Node.class);
            }

            @DoNotStrip
            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyBlockedUsers
        public ImmutableList<? extends PartyInfoFragment.PartyBlockedUsers.Edges> getEdges() {
            return C1Gd.A0N(this, Edges.class);
        }

        @DoNotStrip
        public PartyBlockedUsers(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PartyGroupLaunch extends AbstractC02510am implements PartyInfoFragment.PartyGroupLaunch {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineVRDeeplinkTargetWithDefaultWebLink extends AbstractC02510am implements PartyInfoFragment.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class IconImageForDeeplinkTargetWebsite extends AbstractC02510am implements PartyInfoFragment.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink.IconImageForDeeplinkTargetWebsite {
                @DoNotStrip
                public IconImageForDeeplinkTargetWebsite(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink.IconImageForDeeplinkTargetWebsite
                @Nullable
                public String getUri() {
                    return C1Gd.A0o(this);
                }
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink
            @Nullable
            public String getDescriptionForDeeplinkTargetWebsite() {
                return getNullableString("description_for_deeplink_target_website");
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink
            @Nullable
            public PartyInfoFragment.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink.IconImageForDeeplinkTargetWebsite getIconImageForDeeplinkTargetWebsite() {
                return (PartyInfoFragment.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink.IconImageForDeeplinkTargetWebsite) getTree("icon_image_for_deeplink_target_website", IconImageForDeeplinkTargetWebsite.class);
            }

            @DoNotStrip
            public InlineVRDeeplinkTargetWithDefaultWebLink(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink
            @Nullable
            public String getNameForDeeplinkTargetWebsite() {
                return getNullableString("name_for_deeplink_target_website");
            }
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Users extends AbstractC02510am implements PartyInfoFragment.PartyGroupLaunch.Users {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements PartyInfoFragment.PartyGroupLaunch.Users.Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends AbstractC02510am implements PartyInfoFragment.PartyGroupLaunch.Users.Edges.Node {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class InlineUser extends AbstractC02510am implements PartyInfoFragment.PartyGroupLaunch.Users.Edges.Node.InlineUser {
                        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.Users.Edges.Node.InlineUser
                        public SocialUserFragment asSocialUserFragment() {
                            return new SocialUserFragmentImpl(this.mRawModel);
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

                    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.Users.Edges.Node
                    @Nullable
                    public PartyInfoFragment.PartyGroupLaunch.Users.Edges.Node.InlineUser asInlineUser() {
                        if (C1Gc.A05(this) != 2645995) {
                            return null;
                        }
                        return new InlineUser(this.mRawModel);
                    }
                }

                @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.Users.Edges
                @Nullable
                public PartyInfoFragment.PartyGroupLaunch.Users.Edges.Node getNode() {
                    return (PartyInfoFragment.PartyGroupLaunch.Users.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.Users.Edges
                @Nullable
                public GraphQLGroupLaunchProposalResponse getProposalResponse() {
                    return (GraphQLGroupLaunchProposalResponse) getNullableEnum("proposal_response", GraphQLGroupLaunchProposalResponse.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.Users
            public ImmutableList<? extends PartyInfoFragment.PartyGroupLaunch.Users.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @DoNotStrip
            public Users(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class VrDeeplinkTarget extends AbstractC02510am implements PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class VrAppsForDeeplinkTarget extends AbstractC02510am implements PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class VrIconImage extends AbstractC02510am implements PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget.VrIconImage {
                    @DoNotStrip
                    public VrIconImage(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget.VrIconImage
                    @Nullable
                    public String getUri() {
                        return C1Gd.A0o(this);
                    }
                }

                @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget
                public boolean getIsViewerEntitled() {
                    return this.mRawModel.optBoolean("is_viewer_entitled");
                }

                @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget
                @Nullable
                public PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget.VrIconImage getVrIconImage() {
                    return (PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget.VrIconImage) getTree("vr_icon_image", VrIconImage.class);
                }

                @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget
                public boolean hasIsViewerEntitled() {
                    return hasFieldValue("is_viewer_entitled");
                }

                @DoNotStrip
                public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget
                @Nullable
                public String getDisplayName() {
                    return C1Ge.A0i(this);
                }

                @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class VrDestination extends AbstractC02510am implements PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrDestination {
                @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrDestination
                @Nullable
                public GraphQLVRPresenceStatusDefinitionDeeplinkability getIsExternalDeeplinkable() {
                    return (GraphQLVRPresenceStatusDefinitionDeeplinkability) getNullableEnum("is_external_deeplinkable", GraphQLVRPresenceStatusDefinitionDeeplinkability.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                }

                @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrDestination
                public int getMaxGroupLaunchCapacity() {
                    return this.mRawModel.optInt("max_group_launch_capacity");
                }

                @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrDestination
                public boolean hasMaxGroupLaunchCapacity() {
                    return hasFieldValue("max_group_launch_capacity");
                }

                @DoNotStrip
                public VrDestination(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget
            @Nullable
            public String getDeeplinkMessageForDeeplinkTarget() {
                return getNullableString("deeplink_message_for_deeplink_target");
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget
            public ImmutableList<? extends PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget() {
                return getTreeList("vr_apps_for_deeplink_target", VrAppsForDeeplinkTarget.class);
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget
            @Nullable
            public PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrDestination getVrDestination() {
                return (PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrDestination) getTree("vr_destination", VrDestination.class);
            }

            @DoNotStrip
            public VrDeeplinkTarget(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Creator extends AbstractC02510am implements PartyInfoFragment.PartyGroupLaunch.Creator {
            @DoNotStrip
            public Creator(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.Creator
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Room extends AbstractC02510am implements PartyInfoFragment.PartyGroupLaunch.Room {
            @DoNotStrip
            public Room(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch.Room
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch
        public PartyInfoFragment.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink asInlineVRDeeplinkTargetWithDefaultWebLink() {
            return new InlineVRDeeplinkTargetWithDefaultWebLink(this.mRawModel);
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch
        @Nullable
        public PartyInfoFragment.PartyGroupLaunch.Creator getCreator() {
            return (PartyInfoFragment.PartyGroupLaunch.Creator) getTree("creator", Creator.class);
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch
        public boolean getOnlyQuestUsers() {
            return this.mRawModel.optBoolean("only_quest_users");
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch
        @Nullable
        public PartyInfoFragment.PartyGroupLaunch.Room getRoom() {
            return (PartyInfoFragment.PartyGroupLaunch.Room) getTree("room", Room.class);
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch
        @Nullable
        public GraphQLGroupLaunchState getState() {
            return (GraphQLGroupLaunchState) getNullableEnum("state", GraphQLGroupLaunchState.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch
        @Nullable
        public PartyInfoFragment.PartyGroupLaunch.Users getUsers() {
            return (PartyInfoFragment.PartyGroupLaunch.Users) getTree("users", Users.class);
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch
        @Nullable
        public PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget getVrDeeplinkTarget() {
            return (PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget) getTree("vr_deeplink_target", VrDeeplinkTarget.class);
        }

        @DoNotStrip
        public PartyGroupLaunch(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyGroupLaunch
        public boolean hasOnlyQuestUsers() {
            return hasFieldValue("only_quest_users");
        }
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PartyInviteActivity extends AbstractC02510am implements PartyInfoFragment.PartyInviteActivity {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Application extends AbstractC02510am implements PartyInfoFragment.PartyInviteActivity.Application {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class IconImage extends AbstractC02510am implements PartyInfoFragment.PartyInviteActivity.Application.IconImage {
                @DoNotStrip
                public IconImage(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyInviteActivity.Application.IconImage
                @Nullable
                public String getUri() {
                    return C1Gd.A0o(this);
                }
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyInviteActivity.Application
            @Nullable
            public PartyInfoFragment.PartyInviteActivity.Application.IconImage getIconImage() {
                return (PartyInfoFragment.PartyInviteActivity.Application.IconImage) getTree("icon_image", IconImage.class);
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyInviteActivity.Application
            public int getMaxGroupLaunchCapacity() {
                return this.mRawModel.optInt("max_group_launch_capacity");
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyInviteActivity.Application
            public boolean hasMaxGroupLaunchCapacity() {
                return hasFieldValue("max_group_launch_capacity");
            }

            @DoNotStrip
            public Application(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyInviteActivity.Application
            @Nullable
            public String getDisplayName() {
                return C1Ge.A0i(this);
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyInviteActivity.Application
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyInviteActivity.Application
            @Nullable
            public String getPackageName() {
                return getNullableString("package_name");
            }
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyInviteActivity
        @Nullable
        public PartyInfoFragment.PartyInviteActivity.Application getApplication() {
            return (PartyInfoFragment.PartyInviteActivity.Application) getTree("application", Application.class);
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyInviteActivity
        @Nullable
        public String getDeeplink() {
            return getNullableString("deeplink");
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyInviteActivity
        public boolean getDoesActivitySupportGroupLaunch() {
            return this.mRawModel.optBoolean("does_activity_support_group_launch");
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyInviteActivity
        public boolean hasDoesActivitySupportGroupLaunch() {
            return hasFieldValue("does_activity_support_group_launch");
        }

        @DoNotStrip
        public PartyInviteActivity(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyInviteActivity
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyInviteActivity
        @Nullable
        public String getTitle() {
            return getNullableString("title");
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class PartyLeader extends AbstractC02510am implements PartyInfoFragment.PartyLeader {
        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyLeader
        public SocialUserFragment asSocialUserFragment() {
            return new SocialUserFragmentImpl(this.mRawModel);
        }

        @DoNotStrip
        public PartyLeader(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class PartyUsers extends AbstractC02510am implements PartyInfoFragment.PartyUsers {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Edges extends AbstractC02510am implements PartyInfoFragment.PartyUsers.Edges {

            @ThreadSafe
            @GeneratedGraphQL
            public static final class Node extends AbstractC02510am implements PartyInfoFragment.PartyUsers.Edges.Node {
                @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyUsers.Edges.Node
                public SocialUserFragment asSocialUserFragment() {
                    return new SocialUserFragmentImpl(this.mRawModel);
                }

                @DoNotStrip
                public Node(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyUsers.Edges
            @Nullable
            public GraphQLOCMicrophoneChannelSelection getMicrophoneChannelSelection() {
                return (GraphQLOCMicrophoneChannelSelection) getNullableEnum("microphone_channel_selection", GraphQLOCMicrophoneChannelSelection.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
            }

            @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyUsers.Edges
            @Nullable
            public PartyInfoFragment.PartyUsers.Edges.Node getNode() {
                return (PartyInfoFragment.PartyUsers.Edges.Node) C1Gd.A0J(this, Node.class);
            }

            @DoNotStrip
            public Edges(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyUsers
        public int getCount() {
            return this.mRawModel.optInt("count");
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyUsers
        public ImmutableList<? extends PartyInfoFragment.PartyUsers.Edges> getEdges() {
            return C1Gd.A0N(this, Edges.class);
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.PartyUsers
        public boolean hasCount() {
            return hasFieldValue("count");
        }

        @DoNotStrip
        public PartyUsers(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class AnchoredHomeInstance extends AbstractC02510am implements PartyInfoFragment.AnchoredHomeInstance {
        @DoNotStrip
        public AnchoredHomeInstance(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.AnchoredHomeInstance
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class CallDoor extends AbstractC02510am implements PartyInfoFragment.CallDoor {
        @DoNotStrip
        public CallDoor(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment.CallDoor
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    @Nullable
    public PartyInfoFragment.AnchoredHomeInstance getAnchoredHomeInstance() {
        return (PartyInfoFragment.AnchoredHomeInstance) getTree("anchored_home_instance", AnchoredHomeInstance.class);
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    @Nullable
    public PartyInfoFragment.CallDoor getCallDoor() {
        return (PartyInfoFragment.CallDoor) getTree("call_door", CallDoor.class);
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    @Nullable
    public PartyInfoFragment.Group getGroup() {
        return (PartyInfoFragment.Group) getTree("group", Group.class);
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    public boolean getHasActiveLinkSharing() {
        return this.mRawModel.optBoolean(PartyPrivacyQueryHelper.PARTY_HAS_ACTIVE_LINK_SHARING_PARAM);
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    @Nullable
    public PartyInfoFragment.InvitedUsers getInvitedUsers() {
        return (PartyInfoFragment.InvitedUsers) getTree("invited_users", InvitedUsers.class);
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    @Nullable
    public GraphQLJoinPolicy getJoinPolicy() {
        return (GraphQLJoinPolicy) getNullableEnum("join_policy", GraphQLJoinPolicy.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    public int getMaxSize() {
        return this.mRawModel.optInt("max_size");
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    public boolean getOnlyQuestUsers() {
        return this.mRawModel.optBoolean("only_quest_users");
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    @Nullable
    public PartyInfoFragment.PartyBlockedInvitedUsers getPartyBlockedInvitedUsers() {
        return (PartyInfoFragment.PartyBlockedInvitedUsers) getTree("party_blocked_invited_users", PartyBlockedInvitedUsers.class);
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    @Nullable
    public PartyInfoFragment.PartyBlockedUsers getPartyBlockedUsers() {
        return (PartyInfoFragment.PartyBlockedUsers) getTree("party_blocked_users", PartyBlockedUsers.class);
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    @Nullable
    public PartyInfoFragment.PartyGroupLaunch getPartyGroupLaunch() {
        return (PartyInfoFragment.PartyGroupLaunch) getTree("party_group_launch", PartyGroupLaunch.class);
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    @Nullable
    public PartyInfoFragment.PartyInviteActivity getPartyInviteActivity() {
        return (PartyInfoFragment.PartyInviteActivity) getTree("party_invite_activity", PartyInviteActivity.class);
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    @Nullable
    public PartyInfoFragment.PartyLeader getPartyLeader() {
        return (PartyInfoFragment.PartyLeader) getTree("party_leader", PartyLeader.class);
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    @Nullable
    public GraphQLPartyType getPartyType() {
        return (GraphQLPartyType) getNullableEnum("party_type", GraphQLPartyType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    @Nullable
    public PartyInfoFragment.PartyUsers getPartyUsers() {
        return (PartyInfoFragment.PartyUsers) getTree(OculusContent.FriendList.PARTY_USERS_COLUMN, PartyUsers.class);
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    public boolean hasHasActiveLinkSharing() {
        return hasFieldValue(PartyPrivacyQueryHelper.PARTY_HAS_ACTIVE_LINK_SHARING_PARAM);
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    public boolean hasMaxSize() {
        return hasFieldValue("max_size");
    }

    @DoNotStrip
    public PartyInfoFragmentImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    @Nullable
    public String getId() {
        return C1Gc.A0t(this);
    }

    @Override // com.oculus.socialplatform.graphqlquery.PartyInfoFragment
    public boolean hasOnlyQuestUsers() {
        return hasFieldValue("only_quest_users");
    }
}
