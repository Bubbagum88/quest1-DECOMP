package com.oculus.socialplatform.partyservice.graphql;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.horizon.api.common.user.ProfilePhoto;
import com.oculus.legacygraphql.methods.api.response.GroupLaunchInfo;
import com.oculus.legacygraphql.methods.api.response.PartyInfoResponse;
import com.oculus.legacygraphql.methods.api.response.SocialDeeplinkTarget;
import com.oculus.legacygraphql.methods.api.response.SocialUser;
import com.oculus.socialplatform.graphqlquery.BlockedUserFragment;
import com.oculus.socialplatform.graphqlquery.CurrentPartyInfoLiveQueryResponse;
import com.oculus.socialplatform.graphqlquery.CurrentPartyInfoQueryResponse;
import com.oculus.socialplatform.graphqlquery.CurrentPartySubscriptionResponse;
import com.oculus.socialplatform.graphqlquery.PartyInfoFragment;
import com.oculus.socialplatform.graphqlquery.SocialUserFragment;
import java.util.Iterator;
import java.util.Optional;
import java.util.function.Function;
import java.util.function.Supplier;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C06O;
import kotlin.C1Ge;
import kotlin.C28d;
import kotlin.C28t;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyInfoResponseAdapter {
    public static final String DEFAULT_PHOTO_DIMENSION = "240";
    public static final String TAG = "PartyInfoResponseAdapter";

    public static /* synthetic */ PartyInfoResponse lambda$adaptFromLiveQuery$0() {
        return null;
    }

    public static /* synthetic */ PartyInfoResponse lambda$adaptFromQuery$1() {
        return null;
    }

    public static /* synthetic */ PartyInfoResponse lambda$adaptFromSubscription$2() {
        return null;
    }

    public static PartyInfoResponse adaptFromPartyInfoFragment(@Nullable PartyInfoFragment partyInfoFragment) {
        PartyInfoResponse partyInfoResponse = new PartyInfoResponse();
        if (partyInfoFragment != null && partyInfoFragment.getId() != null) {
            PartyInfoResponse.Viewer viewer = new PartyInfoResponse.Viewer();
            partyInfoResponse.viewer = viewer;
            PartyInfoResponse.User user = new PartyInfoResponse.User();
            viewer.user = user;
            PartyInfoResponse.CurrentParty currentParty = new PartyInfoResponse.CurrentParty();
            user.current_party = currentParty;
            currentParty.id = partyInfoFragment.getId();
            if (partyInfoFragment.getAnchoredHomeInstance() != null && partyInfoFragment.getAnchoredHomeInstance().getId() != null) {
                PartyInfoResponse.HomeInstance homeInstance = new PartyInfoResponse.HomeInstance();
                currentParty.anchored_home_instance = homeInstance;
                homeInstance.id = partyInfoFragment.getAnchoredHomeInstance().getId();
            }
            if (partyInfoFragment.getJoinPolicy() != null) {
                currentParty.join_policy = partyInfoFragment.getJoinPolicy().toString();
            }
            if (partyInfoFragment.getPartyType() != null) {
                currentParty.party_type = partyInfoFragment.getPartyType().toString();
            }
            currentParty.only_quest_users = partyInfoFragment.hasOnlyQuestUsers() ? partyInfoFragment.getOnlyQuestUsers() : false;
            if (partyInfoFragment.getPartyLeader() != null) {
                currentParty.party_leader = createSocialUser(partyInfoFragment.getPartyLeader().asSocialUserFragment());
            }
            currentParty.party_users = createPartyUsers(partyInfoFragment);
            currentParty.invited_users = createInvitedUsers(partyInfoFragment);
            currentParty.party_blocked_users = createPartyBlockedUsers(partyInfoFragment);
            currentParty.party_blocked_invited_users = createPartyBlockedInvitedUsers(partyInfoFragment);
            currentParty.party_group_launch = createGroupLaunchInfo(partyInfoFragment);
            currentParty.party_invite_activity = createPartyInviteActivity(partyInfoFragment);
            currentParty.max_size = partyInfoFragment.hasMaxSize() ? partyInfoFragment.getMaxSize() : 0;
            currentParty.has_active_link_sharing = partyInfoFragment.hasHasActiveLinkSharing() ? partyInfoFragment.getHasActiveLinkSharing() : false;
            if (partyInfoFragment.getCallDoor() != null) {
                PartyInfoResponse.CallDoor callDoor = new PartyInfoResponse.CallDoor();
                currentParty.call_door = callDoor;
                callDoor.id = partyInfoFragment.getCallDoor().getId();
            }
            if (partyInfoFragment.getGroup() != null) {
                PartyInfoResponse.Group group = new PartyInfoResponse.Group();
                currentParty.group = group;
                group.message_thread_id = partyInfoFragment.getGroup().getMessageThreadId();
            }
        }
        return partyInfoResponse;
    }

    public static PartyInfoResponse.BlockedUser createBlockedUser(BlockedUserFragment blockedUserFragment) {
        PartyInfoResponse.BlockedUser blockedUser = new PartyInfoResponse.BlockedUser();
        if (blockedUserFragment.getId() != null) {
            blockedUser.id = blockedUserFragment.getId();
        }
        if (blockedUserFragment.getAlias() != null) {
            blockedUser.alias = blockedUserFragment.getAlias();
        }
        return blockedUser;
    }

    public static GroupLaunchInfo createGroupLaunchInfo(PartyInfoFragment partyInfoFragment) {
        PartyInfoFragment.PartyGroupLaunch.Users.Edges.Node.InlineUser asInlineUser;
        GroupLaunchInfo groupLaunchInfo = new GroupLaunchInfo();
        PartyInfoFragment.PartyGroupLaunch partyGroupLaunch = partyInfoFragment.getPartyGroupLaunch();
        if (partyGroupLaunch != null) {
            if (partyGroupLaunch.getId() != null) {
                groupLaunchInfo.id = partyGroupLaunch.getId();
            }
            if (partyGroupLaunch.getState() != null) {
                groupLaunchInfo.state = partyGroupLaunch.getState().toString();
            }
            groupLaunchInfo.only_quest_users = partyGroupLaunch.hasOnlyQuestUsers() ? partyGroupLaunch.getOnlyQuestUsers() : false;
            PartyInfoFragment.PartyGroupLaunch.Creator creator = partyGroupLaunch.getCreator();
            groupLaunchInfo.creator = new GroupLaunchInfo.Creator();
            if (creator != null && creator.getId() != null) {
                groupLaunchInfo.creator.id = creator.getId();
            }
            PartyInfoFragment.PartyGroupLaunch.Room room = partyGroupLaunch.getRoom();
            groupLaunchInfo.room = new GroupLaunchInfo.Room();
            if (room != null && room.getId() != null) {
                groupLaunchInfo.room.id = room.getId();
            }
            PartyInfoFragment.PartyGroupLaunch.Users users = partyGroupLaunch.getUsers();
            GroupLaunchInfo.GroupLaunchUsers groupLaunchUsers = new GroupLaunchInfo.GroupLaunchUsers();
            groupLaunchInfo.users = groupLaunchUsers;
            if (users != null) {
                groupLaunchUsers.edges = AnonymousClass001.A0n(users.getEdges().size());
                C06O<? extends PartyInfoFragment.PartyGroupLaunch.Users.Edges> it = users.getEdges().iterator();
                while (it.hasNext()) {
                    PartyInfoFragment.PartyGroupLaunch.Users.Edges next = it.next();
                    GroupLaunchInfo.GroupLaunchUsersEdge groupLaunchUsersEdge = new GroupLaunchInfo.GroupLaunchUsersEdge();
                    if (next.getProposalResponse() != null) {
                        groupLaunchUsersEdge.proposal_response = next.getProposalResponse().toString();
                    }
                    if (next.getNode() != null && (asInlineUser = next.getNode().asInlineUser()) != null) {
                        groupLaunchUsersEdge.node = createSocialUser(asInlineUser.asSocialUserFragment());
                    }
                    groupLaunchInfo.users.edges.add(groupLaunchUsersEdge);
                }
            } else {
                groupLaunchUsers.edges = AnonymousClass001.A0m();
            }
            groupLaunchInfo.vr_deeplink_target = new GroupLaunchInfo.DeeplinkTarget();
            PartyInfoFragment.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink asInlineVRDeeplinkTargetWithDefaultWebLink = partyGroupLaunch.asInlineVRDeeplinkTargetWithDefaultWebLink();
            if (asInlineVRDeeplinkTargetWithDefaultWebLink.getDescriptionForDeeplinkTargetWebsite() != null) {
                groupLaunchInfo.vr_deeplink_target.description_for_deeplink_target_website = asInlineVRDeeplinkTargetWithDefaultWebLink.getDescriptionForDeeplinkTargetWebsite();
            }
            if (asInlineVRDeeplinkTargetWithDefaultWebLink.getNameForDeeplinkTargetWebsite() != null) {
                groupLaunchInfo.vr_deeplink_target.name_for_deeplink_target_website = asInlineVRDeeplinkTargetWithDefaultWebLink.getNameForDeeplinkTargetWebsite();
            }
            if (asInlineVRDeeplinkTargetWithDefaultWebLink.getId() != null) {
                groupLaunchInfo.vr_deeplink_target.id = asInlineVRDeeplinkTargetWithDefaultWebLink.getId();
            }
            PartyInfoFragment.PartyGroupLaunch.InlineVRDeeplinkTargetWithDefaultWebLink.IconImageForDeeplinkTargetWebsite iconImageForDeeplinkTargetWebsite = asInlineVRDeeplinkTargetWithDefaultWebLink.getIconImageForDeeplinkTargetWebsite();
            groupLaunchInfo.vr_deeplink_target.icon_image_for_deeplink_target_website = new GroupLaunchInfo.IconImage();
            if (iconImageForDeeplinkTargetWebsite != null && iconImageForDeeplinkTargetWebsite.getUri() != null) {
                groupLaunchInfo.vr_deeplink_target.icon_image_for_deeplink_target_website.uri = iconImageForDeeplinkTargetWebsite.getUri();
            }
            PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget vrDeeplinkTarget = partyGroupLaunch.getVrDeeplinkTarget();
            GroupLaunchInfo.DeeplinkTarget deeplinkTarget = groupLaunchInfo.vr_deeplink_target;
            if (vrDeeplinkTarget != null) {
                deeplinkTarget.vr_apps_for_deeplink_target = AnonymousClass001.A0n(vrDeeplinkTarget.getVrAppsForDeeplinkTarget().size());
                C06O<? extends PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget> it2 = vrDeeplinkTarget.getVrAppsForDeeplinkTarget().iterator();
                while (it2.hasNext()) {
                    PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrAppsForDeeplinkTarget next2 = it2.next();
                    GroupLaunchInfo.Application application = new GroupLaunchInfo.Application();
                    if (next2.getId() != null) {
                        application.id = next2.getId();
                    }
                    if (next2.getDisplayName() != null) {
                        application.display_name = next2.getDisplayName();
                    }
                    application.is_viewer_entitled = Boolean.valueOf(next2.hasIsViewerEntitled() ? next2.getIsViewerEntitled() : false);
                    if (next2.getVrIconImage() != null) {
                        application.vr_icon_image = new GroupLaunchInfo.IconImage();
                        if (next2.getVrIconImage().getUri() != null) {
                            application.vr_icon_image.uri = next2.getVrIconImage().getUri();
                        }
                    }
                    groupLaunchInfo.vr_deeplink_target.vr_apps_for_deeplink_target.add(application);
                }
                if (vrDeeplinkTarget.getDeeplinkMessageForDeeplinkTarget() != null) {
                    groupLaunchInfo.vr_deeplink_target.deeplink_message_for_deeplink_target = vrDeeplinkTarget.getDeeplinkMessageForDeeplinkTarget();
                }
                PartyInfoFragment.PartyGroupLaunch.VrDeeplinkTarget.VrDestination vrDestination = vrDeeplinkTarget.getVrDestination();
                if (vrDestination != null && vrDestination.getIsExternalDeeplinkable() != null) {
                    groupLaunchInfo.vr_deeplink_target.is_external_deeplinkable = vrDestination.getIsExternalDeeplinkable().toString();
                    groupLaunchInfo.vr_deeplink_target.max_group_launch_capacity = vrDestination.hasMaxGroupLaunchCapacity() ? vrDestination.getMaxGroupLaunchCapacity() : 0;
                    return groupLaunchInfo;
                }
            } else {
                deeplinkTarget.vr_apps_for_deeplink_target = AnonymousClass001.A0m();
            }
        }
        return groupLaunchInfo;
    }

    public static PartyInfoResponse.InvitedUsers createInvitedUsers(PartyInfoFragment partyInfoFragment) {
        PartyInfoResponse.InvitedUsers invitedUsers = new PartyInfoResponse.InvitedUsers();
        PartyInfoFragment.InvitedUsers invitedUsers2 = partyInfoFragment.getInvitedUsers();
        if (invitedUsers2 == null || !invitedUsers2.hasCount()) {
            invitedUsers.count = C1Ge.A0Y();
            invitedUsers.edges = AnonymousClass001.A0m();
        } else {
            int count = invitedUsers2.getCount();
            invitedUsers.count = Integer.valueOf(count);
            invitedUsers.edges = AnonymousClass001.A0n(count);
            C06O<? extends PartyInfoFragment.InvitedUsers.Edges> it = invitedUsers2.getEdges().iterator();
            while (it.hasNext()) {
                PartyInfoFragment.InvitedUsers.Edges next = it.next();
                PartyInfoResponse.InvitedUsersEdge invitedUsersEdge = new PartyInfoResponse.InvitedUsersEdge();
                if (next.getSender() != null) {
                    invitedUsersEdge.sender = next.getSender();
                }
                if (next.getNode() != null) {
                    invitedUsersEdge.node = createSocialUser(next.getNode().asSocialUserFragment());
                }
                invitedUsers.edges.add(invitedUsersEdge);
            }
        }
        return invitedUsers;
    }

    public static PartyInfoResponse.PartyBlockedUsers createPartyBlockedInvitedUsers(PartyInfoFragment partyInfoFragment) {
        PartyInfoResponse.PartyBlockedUsers partyBlockedUsers = new PartyInfoResponse.PartyBlockedUsers();
        PartyInfoFragment.PartyBlockedInvitedUsers partyBlockedInvitedUsers = partyInfoFragment.getPartyBlockedInvitedUsers();
        if (partyBlockedInvitedUsers == null) {
            partyBlockedUsers.nodes = AnonymousClass001.A0m();
        } else {
            partyBlockedUsers.nodes = AnonymousClass001.A0n(partyBlockedInvitedUsers.getEdges().size());
            C06O<? extends PartyInfoFragment.PartyBlockedInvitedUsers.Edges> it = partyBlockedInvitedUsers.getEdges().iterator();
            while (it.hasNext()) {
                PartyInfoFragment.PartyBlockedInvitedUsers.Edges next = it.next();
                if (next.getNode() != null) {
                    partyBlockedUsers.nodes.add(createBlockedUser(next.getNode().asBlockedUserFragment()));
                }
            }
        }
        return partyBlockedUsers;
    }

    public static PartyInfoResponse.PartyBlockedUsers createPartyBlockedUsers(PartyInfoFragment partyInfoFragment) {
        PartyInfoResponse.PartyBlockedUsers partyBlockedUsers = new PartyInfoResponse.PartyBlockedUsers();
        PartyInfoFragment.PartyBlockedUsers partyBlockedUsers2 = partyInfoFragment.getPartyBlockedUsers();
        if (partyBlockedUsers2 == null) {
            partyBlockedUsers.nodes = AnonymousClass001.A0m();
        } else {
            partyBlockedUsers.nodes = AnonymousClass001.A0n(partyBlockedUsers2.getEdges().size());
            C06O<? extends PartyInfoFragment.PartyBlockedUsers.Edges> it = partyBlockedUsers2.getEdges().iterator();
            while (it.hasNext()) {
                PartyInfoFragment.PartyBlockedUsers.Edges next = it.next();
                if (next.getNode() != null) {
                    partyBlockedUsers.nodes.add(createBlockedUser(next.getNode().asBlockedUserFragment()));
                }
            }
        }
        return partyBlockedUsers;
    }

    public static PartyInfoResponse.PartyInviteActivity createPartyInviteActivity(PartyInfoFragment partyInfoFragment) {
        PartyInfoResponse.PartyInviteActivity partyInviteActivity = new PartyInfoResponse.PartyInviteActivity();
        PartyInfoFragment.PartyInviteActivity partyInviteActivity2 = partyInfoFragment.getPartyInviteActivity();
        if (partyInviteActivity2 != null) {
            if (partyInviteActivity2.getId() != null) {
                partyInviteActivity.id = partyInviteActivity2.getId();
            }
            partyInviteActivity.does_activity_support_group_launch = partyInviteActivity2.hasDoesActivitySupportGroupLaunch() ? partyInviteActivity2.getDoesActivitySupportGroupLaunch() : false;
            if (partyInviteActivity2.getDeeplink() != null) {
                partyInviteActivity.deeplink = partyInviteActivity2.getDeeplink();
            }
            if (partyInviteActivity2.getTitle() != null) {
                partyInviteActivity.title = partyInviteActivity2.getTitle();
            }
            PartyInfoFragment.PartyInviteActivity.Application application = partyInviteActivity2.getApplication();
            partyInviteActivity.application = new PartyInfoResponse.Application();
            if (application != null) {
                if (application.getId() != null) {
                    partyInviteActivity.application.id = application.getId();
                }
                if (application.getDisplayName() != null) {
                    partyInviteActivity.application.display_name = application.getDisplayName();
                }
                if (application.getPackageName() != null) {
                    partyInviteActivity.application.package_name = application.getPackageName();
                }
                partyInviteActivity.application.max_group_launch_capacity = application.hasMaxGroupLaunchCapacity() ? application.getMaxGroupLaunchCapacity() : 0;
                partyInviteActivity.application.icon_image = new PartyInfoResponse.IconImage();
                if (application.getIconImage() != null && application.getIconImage().getUri() != null) {
                    partyInviteActivity.application.icon_image.uri = application.getIconImage().getUri();
                }
            }
        }
        return partyInviteActivity;
    }

    public static PartyInfoResponse.PartyUsers createPartyUsers(PartyInfoFragment partyInfoFragment) {
        PartyInfoResponse.PartyUsers partyUsers = new PartyInfoResponse.PartyUsers();
        PartyInfoFragment.PartyUsers partyUsers2 = partyInfoFragment.getPartyUsers();
        if (partyUsers2 == null || !partyUsers2.hasCount()) {
            partyUsers.count = C1Ge.A0Y();
            partyUsers.edges = AnonymousClass001.A0m();
        } else {
            int count = partyUsers2.getCount();
            partyUsers.count = Integer.valueOf(count);
            partyUsers.edges = AnonymousClass001.A0n(count);
            C06O<? extends PartyInfoFragment.PartyUsers.Edges> it = partyUsers2.getEdges().iterator();
            while (it.hasNext()) {
                PartyInfoFragment.PartyUsers.Edges next = it.next();
                PartyInfoResponse.PartyUsersEdge partyUsersEdge = new PartyInfoResponse.PartyUsersEdge();
                if (next.getMicrophoneChannelSelection() != null) {
                    partyUsersEdge.microphone_channel_selection = next.getMicrophoneChannelSelection().toString();
                }
                if (next.getNode() != null) {
                    partyUsersEdge.node = createSocialUser(next.getNode().asSocialUserFragment());
                }
                partyUsers.edges.add(partyUsersEdge);
            }
        }
        return partyUsers;
    }

    public static SocialUser createSocialUser(SocialUserFragment socialUserFragment) {
        SocialUser socialUser = new SocialUser();
        if (socialUserFragment.getId() != null) {
            socialUser.id = socialUserFragment.getId();
        }
        socialUser.proxy_user_id = socialUserFragment.getProxyUserId();
        if (socialUserFragment.getName() != null) {
            socialUser.name = socialUserFragment.getName();
        }
        if (socialUserFragment.getAlias() != null) {
            socialUser.alias = socialUserFragment.getAlias();
        }
        if (socialUserFragment.getPresenceStatus() != null) {
            socialUser.presence_status = socialUserFragment.getPresenceStatus().toString();
        }
        SocialUserFragment.ProfilePhoto profilePhoto = socialUserFragment.getProfilePhoto();
        if (profilePhoto != null) {
            socialUser.profile_photo = new ProfilePhoto();
            if (profilePhoto.getName() != null) {
                socialUser.profile_photo.name = profilePhoto.getName();
            }
            if (profilePhoto.getUri() != null) {
                socialUser.profile_photo.uri = profilePhoto.getUri();
            }
            ProfilePhoto profilePhoto2 = socialUser.profile_photo;
            boolean hasWidth = profilePhoto.hasWidth();
            String str = DEFAULT_PHOTO_DIMENSION;
            profilePhoto2.width = hasWidth ? String.valueOf(profilePhoto.getWidth()) : DEFAULT_PHOTO_DIMENSION;
            ProfilePhoto profilePhoto3 = socialUser.profile_photo;
            if (profilePhoto.hasHeight()) {
                str = String.valueOf(profilePhoto.getHeight());
            }
            profilePhoto3.height = str;
        }
        socialUser.is_blocked_by_viewer = socialUserFragment.hasIsBlockedByViewer() ? socialUserFragment.getIsBlockedByViewer() : false;
        socialUser.can_viewer_message = socialUserFragment.hasCanViewerMessage() ? socialUserFragment.getCanViewerMessage() : false;
        socialUser.is_presence_deeplink_joinable = socialUserFragment.hasIsPresenceDeeplinkJoinable() ? socialUserFragment.getIsPresenceDeeplinkJoinable() : false;
        socialUser.mutual_context_string = null;
        socialUser.presence = socialUserFragment.getPresence();
        if (socialUserFragment.getCurrentParty() != null && socialUserFragment.getCurrentParty().getId() != null) {
            SocialUser.CurrentParty currentParty = new SocialUser.CurrentParty();
            socialUser.current_party = currentParty;
            currentParty.id = socialUserFragment.getCurrentParty().getId();
            if (socialUserFragment.getCurrentParty().getJoinPolicy() != null) {
                socialUser.current_party.join_policy = socialUserFragment.getCurrentParty().getJoinPolicy().toString();
            }
            socialUser.current_party.max_size = socialUserFragment.getCurrentParty().hasMaxSize() ? String.valueOf(socialUserFragment.getCurrentParty().getMaxSize()) : "0";
            SocialUser.CurrentParty currentParty2 = socialUser.current_party;
            SocialUser.PartyUsers partyUsers = new SocialUser.PartyUsers();
            currentParty2.party_users = partyUsers;
            partyUsers.count = "0";
            if (socialUserFragment.getCurrentParty().getPartyUsers() != null) {
                socialUser.current_party.party_users.count = socialUserFragment.getCurrentParty().getPartyUsers().hasCount() ? String.valueOf(socialUserFragment.getCurrentParty().getPartyUsers().getCount()) : "0";
            }
        }
        if (socialUserFragment.getFriendStatus() != null) {
            socialUser.friend_status = socialUserFragment.getFriendStatus().toString();
        }
        socialUser.follow_status = socialUserFragment.getFollowStatus() != null ? socialUserFragment.getFollowStatus().toString() : null;
        socialUser.profile_status = socialUserFragment.getProfileStatus() != null ? socialUserFragment.getProfileStatus().toString() : null;
        SocialUserFragment.MostRecentPresence mostRecentPresence = socialUserFragment.getMostRecentPresence();
        if (mostRecentPresence != null) {
            socialUser.most_recent_presence = new SocialUser.Presence();
            if (mostRecentPresence.getId() != null) {
                socialUser.most_recent_presence.id = mostRecentPresence.getId();
            }
            if (mostRecentPresence.getDestinationApiName() != null) {
                socialUser.most_recent_presence.destination_api_name = mostRecentPresence.getDestinationApiName();
            }
            if (mostRecentPresence.getScopedUserId() != null) {
                socialUser.most_recent_presence.scoped_user_id = mostRecentPresence.getScopedUserId();
            }
            if (mostRecentPresence.getDeeplinkMessageForDeeplinkTarget() != null) {
                socialUser.most_recent_presence.deeplink_message_for_deeplink_target = mostRecentPresence.getDeeplinkMessageForDeeplinkTarget();
            }
            socialUser.most_recent_presence.last_active_description = mostRecentPresence.getLastActiveDescription();
            socialUser.most_recent_presence.launch_params_as_json_string = mostRecentPresence.getLaunchParamsAsJsonString();
            ImmutableList<? extends SocialUserFragment.MostRecentPresence.VrAppsForDeeplinkTarget> vrAppsForDeeplinkTarget = mostRecentPresence.getVrAppsForDeeplinkTarget();
            socialUser.most_recent_presence.vr_apps_for_deeplink_target = AnonymousClass001.A0o(vrAppsForDeeplinkTarget);
            Iterator it = vrAppsForDeeplinkTarget.iterator();
            while (it.hasNext()) {
                SocialUserFragment.MostRecentPresence.VrAppsForDeeplinkTarget vrAppsForDeeplinkTarget2 = (SocialUserFragment.MostRecentPresence.VrAppsForDeeplinkTarget) it.next();
                SocialDeeplinkTarget socialDeeplinkTarget = new SocialDeeplinkTarget();
                if (vrAppsForDeeplinkTarget2.getId() != null) {
                    socialDeeplinkTarget.id = vrAppsForDeeplinkTarget2.getId();
                }
                if (vrAppsForDeeplinkTarget2.getVrPlatform() != null) {
                    socialDeeplinkTarget.vr_platform = vrAppsForDeeplinkTarget2.getVrPlatform().toString();
                }
                if (vrAppsForDeeplinkTarget2.getPackageName() != null) {
                    socialDeeplinkTarget.package_name = vrAppsForDeeplinkTarget2.getPackageName();
                }
                socialUser.most_recent_presence.vr_apps_for_deeplink_target.add(socialDeeplinkTarget);
            }
        }
        return socialUser;
    }

    @Nullable
    public static PartyInfoResponse adaptFromLiveQuery(C28d<CurrentPartyInfoLiveQueryResponse> c28d) {
        return (PartyInfoResponse) Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.socialplatform.partyservice.graphql.PartyInfoResponseAdapter$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C28t.A00(obj);
            }
        }).map(new Function() { // from class: com.oculus.socialplatform.partyservice.graphql.PartyInfoResponseAdapter$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CurrentPartyInfoLiveQueryResponse) obj).getMe();
            }
        }).map(new Function() { // from class: com.oculus.socialplatform.partyservice.graphql.PartyInfoResponseAdapter$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CurrentPartyInfoLiveQueryResponse.Me) obj).getCurrentParty();
            }
        }).map(new Function() { // from class: com.oculus.socialplatform.partyservice.graphql.PartyInfoResponseAdapter$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CurrentPartyInfoLiveQueryResponse.Me.CurrentParty) obj).asPartyInfoFragment();
            }
        }).map(PartyInfoResponseAdapter$$ExternalSyntheticLambda12.INSTANCE).orElseGet(new Supplier() { // from class: com.oculus.socialplatform.partyservice.graphql.PartyInfoResponseAdapter$$ExternalSyntheticLambda13
            @Override // java.util.function.Supplier
            public final Object get() {
                return null;
            }
        });
    }

    @Nullable
    public static PartyInfoResponse adaptFromQuery(@Nullable C28d<CurrentPartyInfoQueryResponse> c28d) {
        PartyInfoResponse partyInfoResponse = (PartyInfoResponse) Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.socialplatform.partyservice.graphql.PartyInfoResponseAdapter$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C28t.A00(obj);
            }
        }).map(new Function() { // from class: com.oculus.socialplatform.partyservice.graphql.PartyInfoResponseAdapter$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CurrentPartyInfoQueryResponse) obj).getMe();
            }
        }).map(new Function() { // from class: com.oculus.socialplatform.partyservice.graphql.PartyInfoResponseAdapter$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CurrentPartyInfoQueryResponse.Me) obj).getCurrentParty();
            }
        }).map(new Function() { // from class: com.oculus.socialplatform.partyservice.graphql.PartyInfoResponseAdapter$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CurrentPartyInfoQueryResponse.Me.CurrentParty) obj).asPartyInfoFragment();
            }
        }).map(PartyInfoResponseAdapter$$ExternalSyntheticLambda12.INSTANCE).orElseGet(new Supplier() { // from class: com.oculus.socialplatform.partyservice.graphql.PartyInfoResponseAdapter$$ExternalSyntheticLambda14
            @Override // java.util.function.Supplier
            public final Object get() {
                return null;
            }
        });
        if (partyInfoResponse != null || c28d == null || ((C28t) c28d).A00 == 0) {
            return partyInfoResponse;
        }
        PartyInfoResponse partyInfoResponse2 = new PartyInfoResponse();
        PartyInfoResponse.Viewer viewer = new PartyInfoResponse.Viewer();
        partyInfoResponse2.viewer = viewer;
        viewer.user = new PartyInfoResponse.User();
        return partyInfoResponse2;
    }

    @Nullable
    public static PartyInfoResponse adaptFromSubscription(C28d<CurrentPartySubscriptionResponse> c28d) {
        return (PartyInfoResponse) Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.socialplatform.partyservice.graphql.PartyInfoResponseAdapter$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return C28t.A00(obj);
            }
        }).map(new Function() { // from class: com.oculus.socialplatform.partyservice.graphql.PartyInfoResponseAdapter$$ExternalSyntheticLambda11
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CurrentPartySubscriptionResponse) obj).getOcPartySubscribe();
            }
        }).map(new Function() { // from class: com.oculus.socialplatform.partyservice.graphql.PartyInfoResponseAdapter$$ExternalSyntheticLambda10
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CurrentPartySubscriptionResponse.OcPartySubscribe) obj).getCurrentParty();
            }
        }).map(new Function() { // from class: com.oculus.socialplatform.partyservice.graphql.PartyInfoResponseAdapter$$ExternalSyntheticLambda9
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((CurrentPartySubscriptionResponse.OcPartySubscribe.CurrentParty) obj).asPartyInfoFragment();
            }
        }).map(PartyInfoResponseAdapter$$ExternalSyntheticLambda12.INSTANCE).orElseGet(new Supplier() { // from class: com.oculus.socialplatform.partyservice.graphql.PartyInfoResponseAdapter$$ExternalSyntheticLambda15
            @Override // java.util.function.Supplier
            public final Object get() {
                return null;
            }
        });
    }
}
