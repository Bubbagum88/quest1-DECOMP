package com.oculus.panelapp.people.actions;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.hyperspace.api2.models.CallInfo;
import com.facebook.hyperspace.api2.models.Participant;
import com.google.common.collect.ImmutableList;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.fetchers.models.FriendRequestSource;
import com.oculus.graphql.executor.FBGraphQLExecutor;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.horizoncontent.social.SocialUserProfileType;
import com.oculus.legacygraphql.methods.contract.SocialDBContract;
import com.oculus.panelapp.people.BlendedPeopleTabletPanelApp;
import com.oculus.panelapp.people.data.OCGraphQLManager;
import com.oculus.panelapp.people.data.PeopleAccountManager;
import com.oculus.panelapp.people.model.IViewerSocialParty;
import com.oculus.panelapp.people.model.SimileSocialUser;
import com.oculus.panelapp.people.util.QuickFollowBackExperimentUtil;
import com.oculus.panelapp.people.util.VRFollowRequestSourceMapper;
import com.oculus.panelapp.people.views.PeopleViewType;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.fb.AddToCall;
import com.oculus.panelapp.people.views.actions.fb.FBAcceptFriendRequest;
import com.oculus.panelapp.people.views.actions.fb.FBAddFriend;
import com.oculus.panelapp.people.views.actions.fb.FBBlockOnMessenger;
import com.oculus.panelapp.people.views.actions.fb.FBCancelFriendRequest;
import com.oculus.panelapp.people.views.actions.fb.FBChat;
import com.oculus.panelapp.people.views.actions.fb.FBDenyFriendRequest;
import com.oculus.panelapp.people.views.actions.fb.FBMessengerReauth;
import com.oculus.panelapp.people.views.actions.fb.FBReport;
import com.oculus.panelapp.people.views.actions.fb.FBViewProfile;
import com.oculus.panelapp.people.views.actions.fb.MessengerCall;
import com.oculus.panelapp.people.views.actions.fb.constants.FriendRequestCancelRef;
import com.oculus.panelapp.people.views.actions.fb.constants.FriendRequestHowFound;
import com.oculus.panelapp.people.views.actions.fb.constants.FriendRequestResponseRef;
import com.oculus.panelapp.people.views.actions.oc.OCAcceptAndFollowBackRequest;
import com.oculus.panelapp.people.views.actions.oc.OCAcceptFollowRequest;
import com.oculus.panelapp.people.views.actions.oc.OCAcceptFriendRequest;
import com.oculus.panelapp.people.views.actions.oc.OCAcceptOnlyFollowRequest;
import com.oculus.panelapp.people.views.actions.oc.OCAddFriend;
import com.oculus.panelapp.people.views.actions.oc.OCAddToParty;
import com.oculus.panelapp.people.views.actions.oc.OCBlock;
import com.oculus.panelapp.people.views.actions.oc.OCCancelFollowRequest;
import com.oculus.panelapp.people.views.actions.oc.OCCancelFriendRequest;
import com.oculus.panelapp.people.views.actions.oc.OCChat;
import com.oculus.panelapp.people.views.actions.oc.OCCreatePartyWith;
import com.oculus.panelapp.people.views.actions.oc.OCDenyFriendRequest;
import com.oculus.panelapp.people.views.actions.oc.OCFollowBack;
import com.oculus.panelapp.people.views.actions.oc.OCFollowingToUnfollow;
import com.oculus.panelapp.people.views.actions.oc.OCJoinParty;
import com.oculus.panelapp.people.views.actions.oc.OCRejectFollowRequest;
import com.oculus.panelapp.people.views.actions.oc.OCRemoveFollower;
import com.oculus.panelapp.people.views.actions.oc.OCReport;
import com.oculus.panelapp.people.views.actions.oc.OCRequestToJoin;
import com.oculus.panelapp.people.views.actions.oc.OCSendFollowRequest;
import com.oculus.panelapp.people.views.actions.oc.OCUnblock;
import com.oculus.panelapp.people.views.actions.oc.OCViewProfile;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Optional;
import kotlin.AnonymousClass001;
import kotlin.C2PO;
import kotlin.C2RM;
import kotlin.C2RQ;
import kotlin.C2TX;
import kotlin.C34h;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\u0090\u0001\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\u0010\u000e\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\b\n\u0002\b\u0004\u0018\u0000 @2\u00020\u0001:\u0001@B5\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\u000b\u0012\u0006\u0010\f\u001a\u00020\r¢\u0006\u0002\u0010\u000eJ&\u0010\u000f\u001a\b\u0012\u0004\u0012\u00020\u00110\u00102\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u0015H\u0002J\u001e\u0010\u0017\u001a\b\u0012\u0004\u0012\u00020\u00110\u00102\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0018\u001a\u00020\u0015H\u0002JN\u0010\u0019\u001a\b\u0012\u0004\u0012\u00020\u00110\u00102\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u001a\u001a\u00020\u001b2\f\u0010\u001c\u001a\b\u0012\u0004\u0012\u00020\u00110\u00102\u0006\u0010\u001d\u001a\u00020\u00112\u0006\u0010\u0016\u001a\u00020\u00152\b\u0010\u001e\u001a\u0004\u0018\u00010\u001f2\u0006\u0010\u0014\u001a\u00020\u0015H\u0007JN\u0010 \u001a\b\u0012\u0004\u0012\u00020\u00110\u00102\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010!\u001a\u00020\"2\u0006\u0010#\u001a\u00020\u00112\u0006\u0010\u0014\u001a\u00020\u00152\u0006\u0010$\u001a\u00020\u00112\b\u0010\u001e\u001a\u0004\u0018\u00010\u001f2\f\u0010\u001c\u001a\b\u0012\u0004\u0012\u00020\u00110\u0010H\u0002J=\u0010%\u001a\u00020\u00112\b\u0010\u001e\u001a\u0004\u0018\u00010\u001f2\u0006\u0010\u0012\u001a\u00020\u00132!\u0010&\u001a\u001d\u0012\u0013\u0012\u00110(¢\u0006\f\b)\u0012\b\b*\u0012\u0004\b\b(+\u0012\u0004\u0012\u00020,0'H\u0002J@\u0010-\u001a\b\u0012\u0004\u0012\u00020\u00110\u00102\u0006\u0010\u0012\u001a\u00020\u00132\b\u0010.\u001a\u0004\u0018\u00010/2\u0006\u00100\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u00152\u0006\u0010#\u001a\u00020\u00112\u0006\u0010$\u001a\u00020\u0011H\u0002J,\u00101\u001a\b\u0012\u0004\u0012\u00020\u00110\u00102\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0018\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u00152\u0006\u0010\u0014\u001a\u00020\u0015JN\u00102\u001a\b\u0012\u0004\u0012\u00020\u00110\u00102\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u001a\u001a\u00020\u001b2\f\u0010\u001c\u001a\b\u0012\u0004\u0012\u00020\u00110\u00102\u0006\u0010\u001d\u001a\u00020\u00112\u0006\u0010\u0016\u001a\u00020\u00152\b\u0010\u001e\u001a\u0004\u0018\u00010\u001f2\u0006\u0010\u0014\u001a\u00020\u0015H\u0002Jb\u00103\u001a\b\u0012\u0004\u0012\u00020\u00110\u00102\u0006\u0010\u0012\u001a\u00020\u00132\b\u0010\u001e\u001a\u0004\u0018\u00010\u001f2\u0006\u00104\u001a\u00020\u001b2\u0006\u00105\u001a\u0002062\u0006\u0010\u0018\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u00152\u0006\u0010\u0014\u001a\u00020\u00152\u0006\u00107\u001a\u00020\u00152\u0012\u0010&\u001a\u000e\u0012\u0004\u0012\u00020(\u0012\u0004\u0012\u00020,0'JM\u00108\u001a\u00020\u00112\u0006\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0012\u001a\u00020\u00132\b\u0010\u001e\u001a\u0004\u0018\u00010\u001f2\u0006\u00100\u001a\u00020\u00152!\u0010&\u001a\u001d\u0012\u0013\u0012\u00110(¢\u0006\f\b)\u0012\b\b*\u0012\u0004\b\b(+\u0012\u0004\u0012\u00020,0'H\u0002J\u0018\u00109\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u0018\u001a\u00020\u0015H\u0002J\u0010\u0010:\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\u0013H\u0002J\u001a\u0010;\u001a\u00020\u00152\b\u0010\u001e\u001a\u0004\u0018\u00010\u001f2\u0006\u0010<\u001a\u00020=H\u0002J\"\u0010>\u001a\u00020\u00152\u0006\u0010\u0012\u001a\u00020\u00132\b\u0010\u001e\u001a\u0004\u0018\u00010\u001f2\u0006\u0010<\u001a\u00020=H\u0002J0\u0010?\u001a\b\u0012\u0004\u0012\u00020\u00110\u00102\u0006\u0010\u0012\u001a\u00020\u00132\u0006\u0010\u001d\u001a\u00020\u00112\b\u0010\u001e\u001a\u0004\u0018\u00010\u001f2\u0006\u0010\u0014\u001a\u00020\u0015H\u0002R\u000e\u0010\f\u001a\u00020\rX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\b\u001a\u00020\tX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006A"}, d2 = {"Lcom/oculus/panelapp/people/actions/ActionsFactory;", "", "context", "Landroid/content/Context;", "peopleTabletPanelApp", "Lcom/oculus/panelapp/people/BlendedPeopleTabletPanelApp;", "ocGraphQLManager", "Lcom/oculus/panelapp/people/data/OCGraphQLManager;", "ocGraphQLExecutor", "Lcom/oculus/graphql/executor/OCGraphQLExecutor;", "fbGraphQLExecutor", "Lcom/oculus/graphql/executor/FBGraphQLExecutor;", "accountManager", "Lcom/oculus/panelapp/people/data/PeopleAccountManager;", "(Landroid/content/Context;Lcom/oculus/panelapp/people/BlendedPeopleTabletPanelApp;Lcom/oculus/panelapp/people/data/OCGraphQLManager;Lcom/oculus/graphql/executor/OCGraphQLExecutor;Lcom/oculus/graphql/executor/FBGraphQLExecutor;Lcom/oculus/panelapp/people/data/PeopleAccountManager;)V", "createDefaultActions", "", "Lcom/oculus/panelapp/people/views/actions/PeopleUserAction;", "user", "Lcom/oculus/horizoncontent/social/SocialUser;", "isMessengerAuthenticated", "", "isViewerInParty", "createFacebookActions", "shouldShowFacebook", "createFollowPrimaryCTAActions", "peopleViewType", "Lcom/oculus/panelapp/people/views/PeopleViewType;", "primaryActionsForFriends", "fbMessengerCallAction", "callInfo", "Lcom/facebook/hyperspace/api2/models/CallInfo;", "createFriendPrimaryCTAActions", "primaryProfileType", "Lcom/oculus/horizoncontent/social/SocialUserProfileType;", "chatAction", "callOrJoinPartyAction", "createJoinOrStartCallAction", "postAddToCallAction", "Lkotlin/Function1;", "", "Lkotlin/ParameterName;", "name", SocialDBContract.Presence.ARG_USER_ID, "", "createPartyPrimaryCTAActionForFriends", "viewerParty", "Lcom/oculus/panelapp/people/model/IViewerSocialParty;", "isViewerInvitedToParty", "createPossibleActions", "createPrimaryCTAActionByFollowStatus", "createPrimaryCTAActions", "viewType", "partyFetcher", "Lcom/oculus/panelapp/people/fetchers/ViewerSocialPartyFetcher;", "isCommunicatorEnabled", "createProfileSpecificCallOrJoinPartyAction", "createProfileSpecificChatAction", "createProfileSpecificViewProfileAction", "isActiveCall", "callApp", "", "isInActiveCall", "maybeGetPrimaryCTAActionByFBStatus", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ActionsFactory {

    @NotNull
    public static final String OC_PYMK_SOURCE = "PEOPLE_YOU_MAY_KNOW";

    @NotNull
    public final PeopleAccountManager accountManager;

    @NotNull
    public final Context context;

    @NotNull
    public final FBGraphQLExecutor fbGraphQLExecutor;

    @NotNull
    public final OCGraphQLExecutor ocGraphQLExecutor;

    @NotNull
    public final OCGraphQLManager ocGraphQLManager;

    @NotNull
    public final BlendedPeopleTabletPanelApp peopleTabletPanelApp;

    @Metadata(k = 3, mv = {1, 7, 1}, xi = 48)
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;
        public static final /* synthetic */ int[] $EnumSwitchMapping$1;
        public static final /* synthetic */ int[] $EnumSwitchMapping$2;

        static {
            int[] iArr = new int[SocialUserProfileType.values().length];
            try {
                iArr[SocialUserProfileType.FACEBOOK.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            $EnumSwitchMapping$0 = iArr;
            int[] iArr2 = new int[SocialUserFriendshipStatus.values().length];
            try {
                iArr2[SocialUserFriendshipStatus.ARE_FRIENDS.ordinal()] = 1;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr2[SocialUserFriendshipStatus.CAN_REQUEST.ordinal()] = 2;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr2[SocialUserFriendshipStatus.OUTGOING_REQUEST.ordinal()] = 3;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr2[SocialUserFriendshipStatus.INCOMING_REQUEST.ordinal()] = 4;
            } catch (NoSuchFieldError unused5) {
            }
            $EnumSwitchMapping$1 = iArr2;
            int[] iArr3 = new int[GraphQLXOCHorizonProfileFollowStatus.values().length];
            try {
                iArr3[GraphQLXOCHorizonProfileFollowStatus.FOLLOWS_EACH_OTHER.ordinal()] = 1;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr3[GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE.ordinal()] = 2;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr3[GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER.ordinal()] = 3;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr3[GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW.ordinal()] = 4;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr3[GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW.ordinal()] = 5;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr3[GraphQLXOCHorizonProfileFollowStatus.VIEWER_REQUESTED_FOLLOW.ordinal()] = 6;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr3[GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW.ordinal()] = 7;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr3[GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW.ordinal()] = 8;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr3[GraphQLXOCHorizonProfileFollowStatus.VIEWER_FOLLOWS_PROFILE_PROFILE_REQUESTED_FOLLOW.ordinal()] = 9;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                iArr3[GraphQLXOCHorizonProfileFollowStatus.UNKNOWN.ordinal()] = 10;
            } catch (NoSuchFieldError unused15) {
            }
            try {
                iArr3[GraphQLXOCHorizonProfileFollowStatus.VIEWER_CANNOT_REQUEST_FOLLOW.ordinal()] = 11;
            } catch (NoSuchFieldError unused16) {
            }
            try {
                iArr3[GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE.ordinal()] = 12;
            } catch (NoSuchFieldError unused17) {
            }
            $EnumSwitchMapping$2 = iArr3;
        }
    }

    private final List<PeopleUserAction> createFacebookActions(SocialUser user, boolean shouldShowFacebook) {
        Optional ofNullable = Optional.ofNullable(null);
        C2PO.A0E(ofNullable);
        FBChat fBChat = new FBChat(user, shouldShowFacebook, false, ofNullable);
        FBBlockOnMessenger fBBlockOnMessenger = new FBBlockOnMessenger(user);
        FBReport fBReport = new FBReport(user);
        FBViewProfile fBViewProfile = new FBViewProfile(user);
        FBAddFriend fBAddFriend = new FBAddFriend(user, this.fbGraphQLExecutor, FriendRequestHowFound.OCULUS_MESSENGER_VR);
        FBCancelFriendRequest fBCancelFriendRequest = new FBCancelFriendRequest(user, this.fbGraphQLExecutor, FriendRequestCancelRef.OCULUS_MESSENGER_VR);
        FBGraphQLExecutor fBGraphQLExecutor = this.fbGraphQLExecutor;
        FriendRequestResponseRef friendRequestResponseRef = FriendRequestResponseRef.OCULUS_MESSENGER_VR;
        return C2RM.A08(fBChat, fBBlockOnMessenger, fBReport, fBViewProfile, fBAddFriend, fBCancelFriendRequest, new FBAcceptFriendRequest(user, fBGraphQLExecutor, friendRequestResponseRef), new FBDenyFriendRequest(user, this.fbGraphQLExecutor, friendRequestResponseRef));
    }

    private final PeopleUserAction createJoinOrStartCallAction(CallInfo callInfo, SocialUser socialUser, final C34h<? super String, C2TX> c34h) {
        return isActiveCall(callInfo, 0) ? new AddToCall(socialUser, SystemUXRoute.AUI_PEOPLE_BLENDED, new AddToCall.PerformActionCallback() { // from class: com.oculus.panelapp.people.actions.ActionsFactory$createJoinOrStartCallAction$1
            @Override // com.oculus.panelapp.people.views.actions.fb.AddToCall.PerformActionCallback
            public final void addToCall(@NotNull String str) {
                C2PO.A0K(str, 0);
                c34h.invoke(str);
            }
        }) : new MessengerCall(socialUser, SystemUXRoute.AUI_PEOPLE_BLENDED);
    }

    private final List<PeopleUserAction> createPartyPrimaryCTAActionForFriends(SocialUser user, IViewerSocialParty viewerParty, boolean isViewerInvitedToParty, boolean isViewerInParty, PeopleUserAction chatAction, PeopleUserAction callOrJoinPartyAction) {
        PeopleUserAction[] peopleUserActionArr;
        if (viewerParty != null && viewerParty.getId() != null) {
            SocialParty.PartyMembership userPartyMembership = viewerParty.getUserPartyMembership(user);
            if (userPartyMembership == SocialParty.PartyMembership.MEMBER || userPartyMembership == SocialParty.PartyMembership.INVITED || user.mDisplayProfileType == SocialUserProfileType.FACEBOOK) {
                return C2PO.A08(chatAction);
            }
            peopleUserActionArr = new PeopleUserAction[2];
            peopleUserActionArr[0] = new OCAddToParty(user, viewerParty, this.context);
        } else if ((DeviceConfigHelper.getBoolean(this.context, DeviceConfigSocialPlatformMC.MIVR_JOIN_PARTY_AS_PREVIOUS_USER) && user.canViewerJoinParty) || user.isInJoinableParty() || isViewerInvitedToParty) {
            peopleUserActionArr = new PeopleUserAction[2];
            peopleUserActionArr[0] = callOrJoinPartyAction;
        } else {
            peopleUserActionArr = new PeopleUserAction[2];
            peopleUserActionArr[0] = new OCCreatePartyWith(user, this.context, isViewerInParty, false);
        }
        peopleUserActionArr[1] = chatAction;
        return C2RM.A08(peopleUserActionArr);
    }

    private final boolean isActiveCall(CallInfo callInfo, int callApp) {
        int i;
        return callInfo != null && callInfo.callApp == callApp && (i = callInfo.status) != 0 && i < 4;
    }

    private final boolean isInActiveCall(SocialUser user, CallInfo callInfo, int callApp) {
        if (callInfo != null) {
            String ocCallingId = callApp == 1 ? user.getOcCallingId() : user.getDisplayProfileID();
            if (callInfo.callApp == callApp) {
                List<Participant> list = callInfo.remoteParticipants;
                C2PO.A0D(list);
                if (!(list instanceof Collection) || !list.isEmpty()) {
                    Iterator<T> it = list.iterator();
                    while (it.hasNext()) {
                        if (C2PO.A0Y(ocCallingId, ((Participant) it.next()).userId)) {
                            return true;
                        }
                    }
                }
            }
        }
        return false;
    }

    @VisibleForTesting
    @NotNull
    public final List<PeopleUserAction> createFollowPrimaryCTAActions(@NotNull SocialUser user, @NotNull PeopleViewType peopleViewType, @NotNull List<? extends PeopleUserAction> primaryActionsForFriends, @NotNull PeopleUserAction fbMessengerCallAction, boolean isViewerInParty, @Nullable CallInfo callInfo, boolean isMessengerAuthenticated) {
        C2PO.A0K(user, 0);
        C2PO.A0O(peopleViewType, primaryActionsForFriends);
        C2PO.A0K(fbMessengerCallAction, 3);
        List<PeopleUserAction> createPrimaryCTAActionByFollowStatus = createPrimaryCTAActionByFollowStatus(user, peopleViewType, primaryActionsForFriends, fbMessengerCallAction, isViewerInParty, callInfo, isMessengerAuthenticated);
        ArrayList A0m = AnonymousClass001.A0m();
        for (Object obj : createPrimaryCTAActionByFollowStatus) {
            if (((PeopleUserAction) obj).getIsRelevant()) {
                A0m.add(obj);
            }
        }
        return A0m.isEmpty() ? C2PO.A08(createProfileSpecificViewProfileAction(user)) : A0m;
    }

    @NotNull
    public final List<PeopleUserAction> createPossibleActions(@NotNull SocialUser user, boolean shouldShowFacebook, boolean isViewerInParty, boolean isMessengerAuthenticated) {
        C2PO.A0K(user, 0);
        List<PeopleUserAction> createDefaultActions = user.mDisplayProfileType.ordinal() != 0 ? createDefaultActions(user, isMessengerAuthenticated, isViewerInParty) : createFacebookActions(user, shouldShowFacebook);
        ArrayList A0m = AnonymousClass001.A0m();
        for (Object obj : createDefaultActions) {
            if (((PeopleUserAction) obj).getIsRelevant()) {
                A0m.add(obj);
            }
        }
        return A0m;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0030, code lost:
    
        if (r1.isViewerInvitedToParty(r26.mCurrentPartyID) == false) goto L6;
     */
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.List<com.oculus.panelapp.people.views.actions.PeopleUserAction> createPrimaryCTAActions(@org.jetbrains.annotations.NotNull com.oculus.horizoncontent.social.SocialUser r26, @org.jetbrains.annotations.Nullable com.facebook.hyperspace.api2.models.CallInfo r27, @org.jetbrains.annotations.NotNull com.oculus.panelapp.people.views.PeopleViewType r28, @org.jetbrains.annotations.NotNull com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher r29, boolean r30, boolean r31, boolean r32, boolean r33, @org.jetbrains.annotations.NotNull kotlin.C34h<? super java.lang.String, kotlin.C2TX> r34) {
        /*
            r25 = this;
            r0 = 0
            r5 = r26
            r6 = r28
            kotlin.C2PO.A0L(r5, r0, r6)
            r0 = 3
            r1 = r29
            kotlin.C2PO.A0K(r1, r0)
            r0 = 8
            r2 = r34
            kotlin.C2PO.A0K(r2, r0)
            com.oculus.horizoncontent.social.SocialUserProfileType r14 = r5.mDisplayProfileType
            kotlin.C2PO.A0E(r14)
            com.oculus.panelapp.people.model.IViewerSocialParty r1 = r1.getViewerSocialParty()
            r4 = r25
            r0 = r30
            com.oculus.panelapp.people.views.actions.PeopleUserAction r15 = r4.createProfileSpecificChatAction(r5, r0)
            if (r1 == 0) goto L32
            java.lang.String r0 = r5.mCurrentPartyID
            boolean r0 = r1.isViewerInvitedToParty(r0)
            r21 = 1
            if (r0 != 0) goto L34
        L32:
            r21 = 0
        L34:
            android.content.Context r0 = r4.context
            r10 = r27
            r7 = r4
            r8 = r0
            r9 = r5
            r11 = r21
            r12 = r2
            com.oculus.panelapp.people.views.actions.PeopleUserAction r17 = r7.createProfileSpecificCallOrJoinPartyAction(r8, r9, r10, r11, r12)
            r9 = r31
            r18 = r4
            r19 = r5
            r20 = r1
            r22 = r9
            r23 = r15
            r24 = r17
            java.util.List r7 = r18.createPartyPrimaryCTAActionForFriends(r19, r20, r21, r22, r23, r24)
            android.content.Context r0 = r4.context
            boolean r0 = com.oculus.common.follow.util.FriendToFollowerUtils.isFollowModelEnabled(r0)
            r11 = r32
            if (r0 == 0) goto L67
            com.oculus.panelapp.people.views.actions.PeopleUserAction r8 = r4.createJoinOrStartCallAction(r10, r5, r2)
            java.util.List r3 = r4.createFollowPrimaryCTAActions(r5, r6, r7, r8, r9, r10, r11)
        L66:
            return r3
        L67:
            r12 = r4
            r13 = r5
            r16 = r11
            r18 = r10
            r19 = r7
            java.util.List r0 = r12.createFriendPrimaryCTAActions(r13, r14, r15, r16, r17, r18, r19)
            java.util.ArrayList r3 = kotlin.AnonymousClass001.A0m()
            java.util.Iterator r2 = r0.iterator()
        L7b:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L92
            java.lang.Object r1 = r2.next()
            r0 = r1
            com.oculus.panelapp.people.views.actions.PeopleUserAction r0 = (com.oculus.panelapp.people.views.actions.PeopleUserAction) r0
            boolean r0 = r0.getIsRelevant()
            if (r0 == 0) goto L7b
            r3.add(r1)
            goto L7b
        L92:
            boolean r0 = r3.isEmpty()
            if (r0 == 0) goto L66
            com.oculus.panelapp.people.views.actions.PeopleUserAction r0 = r4.createProfileSpecificViewProfileAction(r5)
            java.util.List r3 = kotlin.C2PO.A08(r0)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.actions.ActionsFactory.createPrimaryCTAActions(com.oculus.horizoncontent.social.SocialUser, com.facebook.hyperspace.api2.models.CallInfo, com.oculus.panelapp.people.views.PeopleViewType, com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher, boolean, boolean, boolean, boolean, X.34h):java.util.List");
    }

    private final List<PeopleUserAction> createDefaultActions(SocialUser user, boolean isMessengerAuthenticated, boolean isViewerInParty) {
        PeopleUserAction[] peopleUserActionArr;
        OCReport oCReport;
        char c;
        if (FriendToFollowerUtils.isFollowModelEnabled(this.context)) {
            if (QuickFollowBackExperimentUtil.INSTANCE.isQuickFollowBackFromRequestsVariantEnabled(this.context)) {
                peopleUserActionArr = new PeopleUserAction[11];
                peopleUserActionArr[0] = new OCAcceptOnlyFollowRequest(user, this.ocGraphQLExecutor);
                peopleUserActionArr[1] = new OCRequestToJoin(user, this.ocGraphQLManager, this.peopleTabletPanelApp);
                peopleUserActionArr[2] = new OCCreatePartyWith(user, this.context, isViewerInParty, true);
                peopleUserActionArr[3] = new OCChat(user);
                peopleUserActionArr[4] = new OCViewProfile(user);
                Optional<String> fBId = this.accountManager.getFBId();
                C2PO.A0E(fBId);
                peopleUserActionArr[5] = new FBChat(user, isMessengerAuthenticated, true, fBId);
                peopleUserActionArr[6] = new OCFollowingToUnfollow(user, this.ocGraphQLExecutor);
                peopleUserActionArr[7] = new OCRemoveFollower(user, this.ocGraphQLExecutor);
                peopleUserActionArr[8] = new OCBlock(user);
                peopleUserActionArr[9] = new OCUnblock(user);
                oCReport = new OCReport(user);
                c = '\n';
            } else {
                peopleUserActionArr = new PeopleUserAction[10];
                peopleUserActionArr[0] = new OCRequestToJoin(user, this.ocGraphQLManager, this.peopleTabletPanelApp);
                peopleUserActionArr[1] = new OCCreatePartyWith(user, this.context, isViewerInParty, true);
                peopleUserActionArr[2] = new OCChat(user);
                peopleUserActionArr[3] = new OCViewProfile(user);
                Optional<String> fBId2 = this.accountManager.getFBId();
                C2PO.A0E(fBId2);
                peopleUserActionArr[4] = new FBChat(user, isMessengerAuthenticated, true, fBId2);
                peopleUserActionArr[5] = new OCFollowingToUnfollow(user, this.ocGraphQLExecutor);
                peopleUserActionArr[6] = new OCRemoveFollower(user, this.ocGraphQLExecutor);
                peopleUserActionArr[7] = new OCBlock(user);
                peopleUserActionArr[8] = new OCUnblock(user);
                oCReport = new OCReport(user);
                c = '\t';
            }
            peopleUserActionArr[c] = oCReport;
        } else {
            peopleUserActionArr = new PeopleUserAction[]{new OCAddFriend(user, FriendRequestSource.valueOf("PEOPLE_YOU_MAY_KNOW")), new OCCancelFriendRequest(user, FriendRequestSource.valueOf("PEOPLE_YOU_MAY_KNOW"), this.ocGraphQLExecutor), new OCCreatePartyWith(user, this.context, isViewerInParty, false), new OCRequestToJoin(user, this.ocGraphQLManager, this.peopleTabletPanelApp), new OCChat(user), new OCBlock(user), new OCUnblock(user), new OCReport(user), new OCAcceptFriendRequest(user), new OCDenyFriendRequest(user), new OCViewProfile(user)};
        }
        return C2RM.A08(peopleUserActionArr);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final List<PeopleUserAction> createPrimaryCTAActionByFollowStatus(SocialUser user, PeopleViewType peopleViewType, List<? extends PeopleUserAction> primaryActionsForFriends, PeopleUserAction fbMessengerCallAction, boolean isViewerInParty, CallInfo callInfo, boolean isMessengerAuthenticated) {
        ImmutableList A07;
        OCChat oCChat = new OCChat(user);
        GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = user.mFollowStatus;
        String mapFrom = VRFollowRequestSourceMapper.INSTANCE.mapFrom(peopleViewType);
        if (graphQLXOCHorizonProfileFollowStatus != null) {
            boolean z = DeviceConfigHelper.getBoolean(this.context, DeviceConfigSocialPlatformMC.VRPEOPLEUX_SHOW_CONSISTENT_CTAS);
            boolean z2 = DeviceConfigHelper.getBoolean(this.context, DeviceConfigSocialPlatformMC.VR_CALLING_PARTY_INVITES_FOLLOWERS_PEOPLE);
            switch (graphQLXOCHorizonProfileFollowStatus.ordinal()) {
                case 2:
                    PeopleViewType peopleViewType2 = PeopleViewType.SUGGESTIONS;
                    OCGraphQLExecutor oCGraphQLExecutor = this.ocGraphQLExecutor;
                    if (peopleViewType != peopleViewType2) {
                        A07 = ImmutableList.A07(new OCSendFollowRequest(user, oCGraphQLExecutor, mapFrom), oCChat);
                        break;
                    } else {
                        A07 = ImmutableList.A06(new OCSendFollowRequest(user, oCGraphQLExecutor, mapFrom));
                        break;
                    }
                case 3:
                    ImmutableList A06 = ImmutableList.A06(oCChat);
                    C2PO.A0E(A06);
                    return A06;
                case 4:
                    PeopleViewType peopleViewType3 = PeopleViewType.SUGGESTIONS;
                    OCGraphQLExecutor oCGraphQLExecutor2 = this.ocGraphQLExecutor;
                    if (peopleViewType != peopleViewType3) {
                        if (!z2) {
                            A07 = ImmutableList.A07(new OCFollowBack(user, oCGraphQLExecutor2, mapFrom), oCChat);
                            break;
                        } else {
                            A07 = ImmutableList.A07(new OCFollowBack(user, oCGraphQLExecutor2, mapFrom), new OCCreatePartyWith(user, this.context, isViewerInParty, false));
                            break;
                        }
                    } else {
                        A07 = ImmutableList.A06(new OCFollowBack(user, oCGraphQLExecutor2, mapFrom));
                        break;
                    }
                case 5:
                    return primaryActionsForFriends;
                case 6:
                case 8:
                case 9:
                case 11:
                case 13:
                    if (peopleViewType != PeopleViewType.REQUESTS && peopleViewType != PeopleViewType.PEOPLE_HUB_GENERIC_SURFACE && peopleViewType != PeopleViewType.DISCOVER_PEOPLE_PAGE && peopleViewType != PeopleViewType.FRIENDS) {
                        if (peopleViewType != PeopleViewType.SEARCH) {
                            if (!z || (peopleViewType != PeopleViewType.FOLLOWING && peopleViewType != PeopleViewType.RECENTLY_MET)) {
                                A07 = ImmutableList.A08(new OCFollowBack(user, this.ocGraphQLExecutor, mapFrom), new OCCancelFollowRequest(user, this.ocGraphQLExecutor), oCChat);
                                break;
                            } else {
                                A07 = ImmutableList.A07(new OCAcceptFollowRequest(user, this.ocGraphQLExecutor), oCChat);
                                break;
                            }
                        } else {
                            A07 = ImmutableList.A08(new OCAcceptFollowRequest(user, this.ocGraphQLExecutor), new OCRejectFollowRequest(user, this.ocGraphQLExecutor), oCChat);
                            break;
                        }
                    } else {
                        boolean isQuickFollowBackFromRequestsVariantEnabled = QuickFollowBackExperimentUtil.INSTANCE.isQuickFollowBackFromRequestsVariantEnabled(this.context);
                        OCGraphQLExecutor oCGraphQLExecutor3 = this.ocGraphQLExecutor;
                        if (!isQuickFollowBackFromRequestsVariantEnabled) {
                            A07 = ImmutableList.A07(new OCAcceptFollowRequest(user, oCGraphQLExecutor3), new OCRejectFollowRequest(user, this.ocGraphQLExecutor));
                            break;
                        } else {
                            A07 = ImmutableList.A07(new OCAcceptAndFollowBackRequest(user, oCGraphQLExecutor3, mapFrom), new OCRejectFollowRequest(user, this.ocGraphQLExecutor));
                            break;
                        }
                    }
                    break;
            }
            C2PO.A0H(A07);
            return A07;
        }
        return maybeGetPrimaryCTAActionByFBStatus(user, fbMessengerCallAction, callInfo, isMessengerAuthenticated);
    }

    private final PeopleUserAction createProfileSpecificCallOrJoinPartyAction(Context context, SocialUser socialUser, CallInfo callInfo, boolean z, C34h<? super String, C2TX> c34h) {
        return socialUser.mDisplayProfileType == SocialUserProfileType.FACEBOOK ? createJoinOrStartCallAction(callInfo, socialUser, c34h) : new OCJoinParty(socialUser, z, DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.MIVR_JOIN_PARTY_AS_PREVIOUS_USER));
    }

    private final PeopleUserAction createProfileSpecificChatAction(SocialUser user, boolean shouldShowFacebook) {
        if (user.mDisplayProfileType != SocialUserProfileType.FACEBOOK) {
            return new OCChat(user);
        }
        Optional ofNullable = Optional.ofNullable(null);
        C2PO.A0E(ofNullable);
        return new FBChat(user, shouldShowFacebook, false, ofNullable);
    }

    private final PeopleUserAction createProfileSpecificViewProfileAction(SocialUser user) {
        return user.mDisplayProfileType == SocialUserProfileType.FACEBOOK ? new FBViewProfile(user) : new OCViewProfile(user);
    }

    private final List<PeopleUserAction> maybeGetPrimaryCTAActionByFBStatus(SocialUser user, PeopleUserAction fbMessengerCallAction, CallInfo callInfo, boolean isMessengerAuthenticated) {
        List<PeopleUserAction> singletonList;
        if (!(user instanceof SimileSocialUser) || !((SimileSocialUser) user).isFBFriend) {
            return C2RQ.A00;
        }
        if (isMessengerAuthenticated) {
            Optional ofNullable = Optional.ofNullable(null);
            C2PO.A0E(ofNullable);
            FBChat fBChat = new FBChat(user, isMessengerAuthenticated, false, ofNullable);
            if (!isInActiveCall(user, callInfo, 0)) {
                return C2RM.A08(fbMessengerCallAction, fBChat);
            }
            singletonList = Collections.singletonList(fBChat);
        } else {
            singletonList = Collections.singletonList(new FBMessengerReauth(user));
        }
        C2PO.A0E(singletonList);
        return singletonList;
    }

    public ActionsFactory(@NotNull Context context, @NotNull BlendedPeopleTabletPanelApp blendedPeopleTabletPanelApp, @NotNull OCGraphQLManager oCGraphQLManager, @NotNull OCGraphQLExecutor oCGraphQLExecutor, @NotNull FBGraphQLExecutor fBGraphQLExecutor, @NotNull PeopleAccountManager peopleAccountManager) {
        C2PO.A0O(context, blendedPeopleTabletPanelApp);
        C2PO.A0R(oCGraphQLManager, oCGraphQLExecutor, fBGraphQLExecutor, peopleAccountManager);
        this.context = context;
        this.peopleTabletPanelApp = blendedPeopleTabletPanelApp;
        this.ocGraphQLManager = oCGraphQLManager;
        this.ocGraphQLExecutor = oCGraphQLExecutor;
        this.fbGraphQLExecutor = fBGraphQLExecutor;
        this.accountManager = peopleAccountManager;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final List<PeopleUserAction> createFriendPrimaryCTAActions(SocialUser user, SocialUserProfileType primaryProfileType, PeopleUserAction chatAction, boolean isMessengerAuthenticated, PeopleUserAction callOrJoinPartyAction, CallInfo callInfo, List<? extends PeopleUserAction> primaryActionsForFriends) {
        PeopleUserAction[] peopleUserActionArr;
        List<PeopleUserAction> singletonList;
        SocialUserFriendshipStatus friendship = user.getFriendship();
        C2PO.A0E(friendship);
        SocialUserProfileType socialUserProfileType = SocialUserProfileType.FACEBOOK;
        if (primaryProfileType == socialUserProfileType && !isMessengerAuthenticated) {
            return C2PO.A08(new FBMessengerReauth(user));
        }
        switch (friendship) {
            case ARE_FRIENDS:
                if (primaryProfileType != socialUserProfileType) {
                    return primaryActionsForFriends;
                }
                if (!isInActiveCall(user, callInfo, 0)) {
                    peopleUserActionArr = new PeopleUserAction[2];
                    peopleUserActionArr[0] = callOrJoinPartyAction;
                    peopleUserActionArr[1] = chatAction;
                    return C2RM.A08(peopleUserActionArr);
                }
                singletonList = Collections.singletonList(chatAction);
                C2PO.A0E(singletonList);
                return singletonList;
            case CANNOT_REQUEST:
            default:
                if (primaryProfileType != socialUserProfileType) {
                    return C2RQ.A00;
                }
                singletonList = Collections.singletonList(chatAction);
                C2PO.A0E(singletonList);
                return singletonList;
            case CAN_REQUEST:
                if (primaryProfileType == socialUserProfileType) {
                    peopleUserActionArr = new PeopleUserAction[2];
                    callOrJoinPartyAction = new FBAddFriend(user, this.fbGraphQLExecutor, FriendRequestHowFound.OCULUS_MESSENGER_VR);
                    peopleUserActionArr[0] = callOrJoinPartyAction;
                    peopleUserActionArr[1] = chatAction;
                    return C2RM.A08(peopleUserActionArr);
                }
                FriendRequestSource friendRequestSource = BlendedPeopleTabletPanelApp.OC_PYMK_SOURCE;
                C2PO.A0G(friendRequestSource);
                singletonList = Collections.singletonList(new OCAddFriend(user, friendRequestSource));
                C2PO.A0E(singletonList);
                return singletonList;
            case INCOMING_REQUEST:
                peopleUserActionArr = new PeopleUserAction[]{primaryProfileType == socialUserProfileType ? new FBAcceptFriendRequest(user, this.fbGraphQLExecutor, FriendRequestResponseRef.OCULUS_MESSENGER_VR) : new OCAcceptFriendRequest(user), primaryProfileType == socialUserProfileType ? new FBDenyFriendRequest(user, this.fbGraphQLExecutor, FriendRequestResponseRef.OCULUS_MESSENGER_VR) : new OCDenyFriendRequest(user)};
                return C2RM.A08(peopleUserActionArr);
            case OUTGOING_REQUEST:
                if (primaryProfileType == socialUserProfileType) {
                    peopleUserActionArr = new PeopleUserAction[2];
                    callOrJoinPartyAction = new FBCancelFriendRequest(user, this.fbGraphQLExecutor, FriendRequestCancelRef.OCULUS_MESSENGER_VR);
                    peopleUserActionArr[0] = callOrJoinPartyAction;
                    peopleUserActionArr[1] = chatAction;
                    return C2RM.A08(peopleUserActionArr);
                }
                FriendRequestSource friendRequestSource2 = BlendedPeopleTabletPanelApp.OC_PYMK_SOURCE;
                C2PO.A0G(friendRequestSource2);
                singletonList = Collections.singletonList(new OCCancelFriendRequest(user, friendRequestSource2, this.ocGraphQLExecutor));
                C2PO.A0E(singletonList);
                return singletonList;
        }
    }
}
