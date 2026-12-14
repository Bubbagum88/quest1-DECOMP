package com.oculus.panelapp.parties.utils;

import android.content.Context;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizoncontent.social.SocialGroupLaunchAppDestination;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.vrshell.util.LibraryApiUtil;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyTravelStateUtils {

    public enum PartyTravelState {
        UNKNOWN,
        PARTY_NULL,
        LEADER_NO_DESTINATION_OR_ACTIVITY_SELECTED,
        LEADER_ACTIVITY_SELECTED,
        LEADER_DESTINATION_SELECTED_ALONE_IN_PARTY,
        NON_LEADER_NO_DESTINATION_OR_ACTIVITY_SELECTED,
        NON_LEADER_ACTIVITY_SELECTED,
        ASYNC_LEADER_DESTINATION_SELECTED,
        ASYNC_LEADER_DESTINATION_SELECTED_MORE_THAN_MAX_OTHERS_JOINED,
        ASYNC_NON_LEADER_DESTINATION_SELECTED_CAPACITY_REACHED,
        ASYNC_NON_LEADER_DESTINATION_SELECTED
    }

    public static boolean partyHasUninstalledAppSelected(@Nullable SocialParty socialParty, Context context) {
        if (socialParty == null) {
            return false;
        }
        if (!TextUtils.isEmpty(socialParty.mSocialActivityId) && !TextUtils.isEmpty(socialParty.mSocialActivityApplicationId)) {
            return !isAppInstalledBlocking(context, socialParty.mSocialActivityApplicationId);
        }
        SocialGroupLaunchAppDestination socialGroupLaunchAppDestination = socialParty.mSocialProposedGroupLaunchAppDestination;
        if (socialGroupLaunchAppDestination == null || TextUtils.isEmpty(socialGroupLaunchAppDestination.mAppID)) {
            return false;
        }
        String str = socialParty.mSocialProposedGroupLaunchAppDestination.mAppID;
        return (isShellApp(str) || isAppInstalledBlocking(context, str)) ? false : true;
    }

    public static boolean partySelectedAppHasUpdate(@Nullable SocialParty socialParty, Context context) {
        SocialGroupLaunchAppDestination socialGroupLaunchAppDestination;
        if (socialParty == null || (socialGroupLaunchAppDestination = socialParty.mSocialProposedGroupLaunchAppDestination) == null || TextUtils.isEmpty(socialGroupLaunchAppDestination.mAppID)) {
            return false;
        }
        return doesAppNeedsUpdate(context, socialParty.mSocialProposedGroupLaunchAppDestination.mAppID);
    }

    public static PartyTravelState getAsyncFlowOnlyPartyTravelState(SocialParty socialParty, String str, @Nullable SocialGroupLaunchAppDestination socialGroupLaunchAppDestination) {
        SocialUser socialUser = socialParty.mPartyLeader;
        if (socialUser == null || !C1Ge.A1a(str, socialUser)) {
            if (socialGroupLaunchAppDestination != null) {
                return socialGroupLaunchAppDestination.mMaxCapacity <= socialParty.getSize() ? PartyTravelState.ASYNC_NON_LEADER_DESTINATION_SELECTED_CAPACITY_REACHED : PartyTravelState.ASYNC_NON_LEADER_DESTINATION_SELECTED;
            }
            String str2 = socialParty.mSocialActivityId;
            return (str2 == null || str2.isEmpty()) ? PartyTravelState.NON_LEADER_NO_DESTINATION_OR_ACTIVITY_SELECTED : PartyTravelState.NON_LEADER_ACTIVITY_SELECTED;
        }
        if (socialGroupLaunchAppDestination != null) {
            return socialParty.getSize() == 1 ? PartyTravelState.LEADER_DESTINATION_SELECTED_ALONE_IN_PARTY : socialGroupLaunchAppDestination.mMaxCapacity <= socialParty.getSize() ? PartyTravelState.ASYNC_LEADER_DESTINATION_SELECTED_MORE_THAN_MAX_OTHERS_JOINED : PartyTravelState.ASYNC_LEADER_DESTINATION_SELECTED;
        }
        String str3 = socialParty.mSocialActivityId;
        return (str3 == null || str3.isEmpty()) ? PartyTravelState.LEADER_NO_DESTINATION_OR_ACTIVITY_SELECTED : PartyTravelState.LEADER_ACTIVITY_SELECTED;
    }

    public static PartyTravelState getPartyTravelState(@Nullable SocialParty socialParty, String str) {
        return socialParty == null ? PartyTravelState.PARTY_NULL : getAsyncFlowOnlyPartyTravelState(socialParty, str, socialParty.mSocialProposedGroupLaunchAppDestination);
    }

    public static boolean isShellApp(@Nullable String str) {
        return "3057535150987422".equals(str) || "1031607236937163".equals(str);
    }

    public static boolean doesAppNeedsUpdate(Context context, String str) {
        App applicationById_BLOCKING = LibraryApiUtil.getApplicationById_BLOCKING(context, str);
        return applicationById_BLOCKING != null && applicationById_BLOCKING.hasUpdate();
    }

    public static boolean isAppInstalledBlocking(Context context, String str) {
        App applicationById_BLOCKING = LibraryApiUtil.getApplicationById_BLOCKING(context, str);
        return applicationById_BLOCKING != null && AppStatus.INSTALLED.equals(applicationById_BLOCKING.status);
    }
}
