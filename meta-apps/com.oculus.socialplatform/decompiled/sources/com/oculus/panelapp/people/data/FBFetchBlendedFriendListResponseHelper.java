package com.oculus.panelapp.people.data;

import android.content.Context;
import android.content.res.Resources;
import androidx.annotation.Nullable;
import com.google.common.collect.ImmutableList;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.graphql.facebook.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.facebook.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.facebook.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.facebook.people.FBFetchBlendedFriendListResponse;
import com.oculus.horizoncontent.social.BlendedSocialUser;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.horizoncontent.social.SocialUserProfileType;
import com.oculus.panelapp.people.model.BlendedViewerSocialParty;
import com.oculus.panelapp.people.model.InvitedParty;
import com.oculus.panelapp.people.model.PreviousParty;
import com.oculus.socialplatform.R;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.C06O;

/* loaded from: classes3.dex */
public class FBFetchBlendedFriendListResponseHelper {
    public static final String FIRST_PAGE_START_CURSOR = "0";

    public static int getUserVrLastActiveTime(@Nullable FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrMostRecentPresence vrMostRecentPresence) {
        if (vrMostRecentPresence != null) {
            return vrMostRecentPresence.getVrLastActiveTime();
        }
        return -1;
    }

    public static String getUserVrRichPresence(Context context, @Nullable FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrMostRecentPresence vrMostRecentPresence) {
        if (vrMostRecentPresence != null && vrMostRecentPresence.getVrPresence() != null && !vrMostRecentPresence.getVrPresence().isEmpty()) {
            return vrMostRecentPresence.getVrPresence();
        }
        boolean z = DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.OCULUS_REBRANDING_TO_META);
        Resources resources = context.getResources();
        int i = R.string.people_tablet_active_status_in_oculus;
        if (z) {
            i = R.string.people_tablet_active_status_in_meta_horizon;
        }
        return resources.getString(i);
    }

    public static Set<String> getVrInvitedUsersList(FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty vrCurrentParty) {
        HashSet hashSet = new HashSet();
        C06O<? extends FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty.VrInvitedUsers.Edges> it = getVrInvitedUsersEdges(vrCurrentParty).iterator();
        while (it.hasNext()) {
            FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty.VrInvitedUsers.Edges.Node node = it.next().getNode();
            if (node != null) {
                hashSet.add(node.getId());
            }
        }
        return hashSet;
    }

    public static FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser getActorAsInlineUser(FBFetchBlendedFriendListResponse fBFetchBlendedFriendListResponse) {
        return fBFetchBlendedFriendListResponse.getViewer().getActor().asInlineUser();
    }

    public static String getActorName(FBFetchBlendedFriendListResponse fBFetchBlendedFriendListResponse) {
        return getActorAsInlineUser(fBFetchBlendedFriendListResponse).getName();
    }

    public static BlendedSocialUser getBlendedSocialUserFromResponse(FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node node, Context context) {
        BlendedSocialUser blendedSocialUser = new BlendedSocialUser(node.getOcId(), node.getVrProxyUserId(), node.getVrName(), node.getVrAlias(), node.getVrPresence(), node.getVrProfilePicture(), node.getVrCanViewerMessage(), SocialUser.UserRowType.FRIEND);
        blendedSocialUser.mDisplayProfileType = SocialUserProfileType.fromPrimaryProfileType(node.getVrDisplayProfileType().toString());
        blendedSocialUser.mOCVrPersonaID = node.getId();
        String graphQLUserFriendStatusEnum = node.getVrFriendStatus().toString();
        blendedSocialUser.mFriendship = (graphQLUserFriendStatusEnum == null || graphQLUserFriendStatusEnum.isEmpty()) ? SocialUserFriendshipStatus.UNKNOWN : SocialUserFriendshipStatus.get(graphQLUserFriendStatusEnum);
        GraphQLXOCHorizonProfileFollowStatus vrHorizonFollowStatus = node.getVrHorizonFollowStatus();
        if (vrHorizonFollowStatus != null) {
            blendedSocialUser.mFollowStatus = com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus.fromString(vrHorizonFollowStatus.name());
        }
        GraphQLXOCHorizonProfileStatus vrHorizonProfileStatus = node.getVrHorizonProfileStatus();
        if (vrHorizonProfileStatus != null) {
            blendedSocialUser.mProfileStatus = com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus.fromString(vrHorizonProfileStatus.name());
        }
        FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.FbProfile fbProfile = node.getFbProfile();
        if (fbProfile != null) {
            blendedSocialUser.mFBID = fbProfile.getId();
            blendedSocialUser.mFBName = fbProfile.getName();
            blendedSocialUser.mFBProfilePhotoURL = fbProfile.getProfilePictureUri();
            blendedSocialUser.mFBNumMutualFriends = Integer.valueOf(fbProfile.getMutualFriendsCount());
            blendedSocialUser.mFBFriendshipStatus = SocialUserFriendshipStatus.ARE_FRIENDS;
        }
        setPresence(blendedSocialUser, node, context);
        FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty vrCurrentParty = node.getVrCurrentParty();
        if (vrCurrentParty != null) {
            setVrParty(blendedSocialUser, vrCurrentParty, context);
        }
        return blendedSocialUser;
    }

    public static BlendedViewerSocialParty getCurrentParty(FBFetchBlendedFriendListResponse fBFetchBlendedFriendListResponse) {
        return getVrUserCurrentParty(fBFetchBlendedFriendListResponse);
    }

    public static boolean getHasNextPage(FBFetchBlendedFriendListResponse fBFetchBlendedFriendListResponse) {
        return getVrFriends(fBFetchBlendedFriendListResponse).getPageInfo().hasHasNextPage() && getVrFriends(fBFetchBlendedFriendListResponse).getPageInfo().getHasNextPage();
    }

    public static boolean getIsFirstPage(FBFetchBlendedFriendListResponse fBFetchBlendedFriendListResponse) {
        return "0".equals(getPageStartCursor(fBFetchBlendedFriendListResponse));
    }

    public static String getPageEndCursor(FBFetchBlendedFriendListResponse fBFetchBlendedFriendListResponse) {
        return getVrFriends(fBFetchBlendedFriendListResponse).getPageInfo().getEndCursor();
    }

    public static FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.PageInfo getPageInfo(FBFetchBlendedFriendListResponse fBFetchBlendedFriendListResponse) {
        return getVrFriends(fBFetchBlendedFriendListResponse).getPageInfo();
    }

    public static String getPageStartCursor(FBFetchBlendedFriendListResponse fBFetchBlendedFriendListResponse) {
        return getVrFriends(fBFetchBlendedFriendListResponse).getPageInfo().getStartCursor();
    }

    public static int getVrFriendCount(FBFetchBlendedFriendListResponse fBFetchBlendedFriendListResponse) {
        return getVrFriends(fBFetchBlendedFriendListResponse).getCount();
    }

    public static FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends getVrFriends(FBFetchBlendedFriendListResponse fBFetchBlendedFriendListResponse) {
        return getActorAsInlineUser(fBFetchBlendedFriendListResponse).getVrUser().getVrFriends();
    }

    public static ImmutableList<? extends FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges> getVrFriendsEdges(FBFetchBlendedFriendListResponse fBFetchBlendedFriendListResponse) {
        return getVrFriends(fBFetchBlendedFriendListResponse).getEdges();
    }

    public static List<BlendedSocialUser> getVrFriendsList(FBFetchBlendedFriendListResponse fBFetchBlendedFriendListResponse, Context context) {
        ArrayList A0m = AnonymousClass001.A0m();
        C06O<? extends FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges> it = getVrFriends(fBFetchBlendedFriendListResponse).getEdges().iterator();
        while (it.hasNext()) {
            A0m.add(getBlendedSocialUserFromResponse(it.next().getNode(), context));
        }
        return A0m;
    }

    public static ImmutableList<? extends FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties.Edges> getVrInvitedPartiesEdges(FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser vrUser) {
        return vrUser.getVrInvitedParties() == null ? ImmutableList.of() : vrUser.getVrInvitedParties().getEdges();
    }

    public static List<InvitedParty> getVrInvitedPartiesList(FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser vrUser) {
        ArrayList A0m = AnonymousClass001.A0m();
        C06O<? extends FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties.Edges> it = getVrInvitedPartiesEdges(vrUser).iterator();
        while (it.hasNext()) {
            FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrInvitedParties.Edges.Node node = it.next().getNode();
            if (node != null && node.getId() != null && node.getVrInvitedBy() != null && node.getVrInvitedBy().getVrAlias() != null) {
                A0m.add(new InvitedParty(node.getId(), node.getVrInvitedBy().getVrAlias(), node.getHasAnchoredHomeInstance()));
            }
        }
        return A0m;
    }

    public static ImmutableList<? extends FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty.VrInvitedUsers.Edges> getVrInvitedUsersEdges(FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty vrCurrentParty) {
        if (vrCurrentParty.getVrInvitedUsers() == null) {
            return null;
        }
        return vrCurrentParty.getVrInvitedUsers().getEdges();
    }

    public static ImmutableList<? extends FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges> getVrPreviousPartiesEdges(FBFetchBlendedFriendListResponse.Viewer viewer) {
        return viewer.getVrPreviousParties() == null ? ImmutableList.of() : viewer.getVrPreviousParties().getEdges();
    }

    public static List<PreviousParty> getVrPreviousPartiesList(FBFetchBlendedFriendListResponse.Viewer viewer) {
        ArrayList A0m = AnonymousClass001.A0m();
        C06O<? extends FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges> it = getVrPreviousPartiesEdges(viewer).iterator();
        while (it.hasNext()) {
            FBFetchBlendedFriendListResponse.Viewer.VrPreviousParties.Edges.Node node = it.next().getNode();
            if (node != null && node.getId() != null && node.getVrPartyLeader() != null && node.getVrPartyLeader().getVrAlias() != null && node.getVrPartyUsers() != null) {
                A0m.add(new PreviousParty(node.getId(), node.getVrPartyLeader().getVrAlias(), node.getHasAnchoredHomeInstance(), node.getVrPartyUsers().getCount()));
            }
        }
        return A0m;
    }

    public static FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser getVrUser(FBFetchBlendedFriendListResponse fBFetchBlendedFriendListResponse) {
        return getActorAsInlineUser(fBFetchBlendedFriendListResponse).getVrUser();
    }

    public static BlendedViewerSocialParty getVrUserCurrentParty(FBFetchBlendedFriendListResponse fBFetchBlendedFriendListResponse) {
        FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser vrUser = getActorAsInlineUser(fBFetchBlendedFriendListResponse).getVrUser();
        if (vrUser == null) {
            return null;
        }
        FBFetchBlendedFriendListResponse.Viewer viewer = fBFetchBlendedFriendListResponse.getViewer();
        BlendedViewerSocialParty blendedViewerSocialParty = new BlendedViewerSocialParty();
        if (viewer != null) {
            blendedViewerSocialParty.setPreviousPartyList(getVrPreviousPartiesList(viewer));
        }
        blendedViewerSocialParty.setInvitedPartyList(getVrInvitedPartiesList(vrUser));
        FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrCurrentParty vrCurrentParty = vrUser.getVrCurrentParty();
        if (vrCurrentParty == null) {
            return blendedViewerSocialParty;
        }
        blendedViewerSocialParty.currentPartyId = vrCurrentParty.getId();
        blendedViewerSocialParty.linkSharking = vrCurrentParty.hasVrHasActiveLinkSharing();
        blendedViewerSocialParty.setCurrentPartyInvitedUserIDs(getVrInvitedUsersList(vrCurrentParty));
        return blendedViewerSocialParty;
    }

    @Nullable
    public static FBFetchBlendedFriendListResponse.Viewer getVrViewer(FBFetchBlendedFriendListResponse fBFetchBlendedFriendListResponse) {
        return fBFetchBlendedFriendListResponse.getViewer();
    }

    public static void setPresence(BlendedSocialUser blendedSocialUser, FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node node, Context context) {
        blendedSocialUser.setPresenceStatus(String.valueOf(node.getVrPresenceStatus()));
        blendedSocialUser.mIsJoinable = node.getVrIsPresenceDeeplinkJoinable();
        FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrMostRecentPresence vrMostRecentPresence = node.getVrMostRecentPresence();
        FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.FbProfile fbProfile = node.getFbProfile();
        if (node.getVrPresenceStatus() == GraphQLUserPresenceStatus.OFFLINE && vrMostRecentPresence == null && fbProfile == null) {
            return;
        }
        BlendedPeopleDataUtil.setPresence(context, blendedSocialUser, getUserVrLastActiveTime(vrMostRecentPresence), getUserVrRichPresence(context, vrMostRecentPresence));
    }

    public static void setVrParty(BlendedSocialUser blendedSocialUser, FBFetchBlendedFriendListResponse.Viewer.Actor.InlineUser.VrUser.VrFriends.Edges.Node.VrCurrentParty vrCurrentParty, Context context) {
        blendedSocialUser.mCurrentPartyID = vrCurrentParty.getId();
        blendedSocialUser.mCurrentPartyJoinPolicy = String.valueOf(vrCurrentParty.getVrJoinPolicy());
        blendedSocialUser.canViewerJoinParty = vrCurrentParty.getVrCanViewerJoin();
        boolean z = false;
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.COPRESENCE_VERSION_GATE)) {
            blendedSocialUser.mCurrentPartyHasAnchoredHomeInstance = vrCurrentParty.getHasAnchoredHomeInstance();
        } else {
            blendedSocialUser.mCurrentPartyHasAnchoredHomeInstance = false;
        }
        if (vrCurrentParty.getVrPartyUsers() != null && vrCurrentParty.getVrPartyUsers().getCount() >= vrCurrentParty.getVrMaxSize()) {
            z = true;
        }
        blendedSocialUser.mIsPartyFull = z;
    }
}
