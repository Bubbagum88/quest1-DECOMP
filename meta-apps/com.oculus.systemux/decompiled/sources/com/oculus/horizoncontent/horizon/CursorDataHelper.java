package com.oculus.horizoncontent.horizon;

import android.database.Cursor;
import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.horizoncontent.social.PartyMicrophoneState;
import com.oculus.horizoncontent.social.SocialDeeplinkPresence;
import com.oculus.horizoncontent.social.SocialGroupLaunchAppDestination;
import com.oculus.horizoncontent.social.SocialGroupLaunchResponse;
import com.oculus.horizoncontent.social.SocialGroupLaunchState;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialPartyType;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserFriendshipStatus;
import com.oculus.horizoncontent.social.SocialUserProfileType;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;

/* loaded from: classes.dex */
public class CursorDataHelper {
    private static final String TAG = LoggingUtil.tag(CursorDataHelper.class);

    public static SocialParty getCurrentPartyDataFromCursorV2(Cursor cursor) throws IllegalArgumentException {
        SocialGroupLaunchAppDestination socialGroupLaunchAppDestination;
        int i;
        int i2;
        boolean z;
        int i3;
        boolean z2;
        cursor.moveToPosition(-1);
        if (!cursor.moveToNext()) {
            return null;
        }
        int columnIndexOrThrow = cursor.getColumnIndexOrThrow("current_party_id");
        int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("party_call_door_id");
        int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow("party_has_link_invite");
        int columnIndex = cursor.getColumnIndex("current_party_id");
        int columnIndex2 = cursor.getColumnIndex("party_max_size");
        int columnIndex3 = cursor.getColumnIndex("party_only_quest_users");
        int columnIndex4 = cursor.getColumnIndex("party_group_message_thread_id");
        int columnIndex5 = cursor.getColumnIndex("group_launch_id");
        int columnIndex6 = cursor.getColumnIndex("group_launhc_only_quest_users");
        int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow("party_social_activity_icon_url");
        int columnIndexOrThrow5 = cursor.getColumnIndexOrThrow("party_social_activity_application_id");
        int columnIndexOrThrow6 = cursor.getColumnIndexOrThrow("party_social_activity_application_package_name");
        int columnIndexOrThrow7 = cursor.getColumnIndexOrThrow("party_social_activity_application_display_name");
        int columnIndexOrThrow8 = cursor.getColumnIndexOrThrow("party_social_activity_deeplink");
        int columnIndexOrThrow9 = cursor.getColumnIndexOrThrow("party_social_activity_title");
        int i4 = columnIndex;
        int columnIndex7 = cursor.getColumnIndex("party_social_activity_id");
        int columnIndex8 = cursor.getColumnIndex("party_social_activity_does_support_group_launch");
        int columnIndex9 = cursor.getColumnIndex("group_launch_state");
        int columnIndex10 = cursor.getColumnIndex("creator");
        int columnIndex11 = cursor.getColumnIndex("application_id");
        int columnIndex12 = cursor.getColumnIndex("application_display_name");
        int columnIndex13 = cursor.getColumnIndex("application_is_viewer_entitled");
        int columnIndex14 = cursor.getColumnIndex("deeplink_message_for_deeplink_target");
        int columnIndex15 = cursor.getColumnIndex("destination_display_name");
        int columnIndex16 = cursor.getColumnIndex("destination_id");
        int columnIndex17 = cursor.getColumnIndex("destination_image");
        int columnIndex18 = cursor.getColumnIndex("destination_max_capacity");
        int columnIndex19 = cursor.getColumnIndex("destination_is_external_deeplinkable");
        int columnIndex20 = cursor.getColumnIndex("group_launch_user_response");
        int columnIndex21 = cursor.getColumnIndex("party_is_user_muted");
        SocialPartyType socialPartyTypeFromPartyType = SocialPartyType.fromPartyType(CursorHelper.getStringFromIndex(cursor, cursor.getColumnIndex("party_type"), ""));
        boolean boolFromIntIndex = CursorHelper.getBoolFromIntIndex(cursor, columnIndexOrThrow3);
        SocialUser socialUserFromCursor = getSocialUserFromCursor(cursor, SocialUser.UserRowType.PARTY_MEMBER);
        String string = cursor.getString(columnIndexOrThrow);
        String string2 = cursor.getString(columnIndexOrThrow2);
        boolean z3 = cursor.getInt(columnIndex3) == 1;
        String stringFromIndex = CursorHelper.getStringFromIndex(cursor, columnIndex4, "");
        String stringFromIndex2 = CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow4, "");
        String stringFromIndex3 = CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow5, "");
        String stringFromIndex4 = CursorHelper.getStringFromIndex(cursor, columnIndex7, "");
        boolean z4 = cursor.getInt(columnIndex8) == 1;
        String stringFromIndex5 = CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow6, "");
        String stringFromIndex6 = CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow7, "");
        String stringFromIndex7 = CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow8, "");
        String stringFromIndex8 = CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow9, "");
        int i5 = cursor.getInt(columnIndex2);
        String stringFromIndex9 = CursorHelper.getStringFromIndex(cursor, columnIndex16, "");
        if (stringFromIndex9 == null || stringFromIndex9 == "") {
            socialGroupLaunchAppDestination = null;
        } else {
            String stringFromIndex10 = CursorHelper.getStringFromIndex(cursor, columnIndex5, "");
            SocialGroupLaunchState socialGroupLaunchStateFromString = SocialGroupLaunchState.fromString(CursorHelper.getStringFromIndex(cursor, columnIndex9, ""));
            String stringFromIndex11 = CursorHelper.getStringFromIndex(cursor, columnIndex11, "");
            String stringFromIndex12 = CursorHelper.getStringFromIndex(cursor, columnIndex12, "");
            if (cursor.getInt(columnIndex13) == 1) {
                i2 = columnIndex14;
                z = true;
            } else {
                i2 = columnIndex14;
                z = false;
            }
            String stringFromIndex13 = CursorHelper.getStringFromIndex(cursor, i2, "");
            String stringFromIndex14 = CursorHelper.getStringFromIndex(cursor, columnIndex15, "");
            String stringFromIndex15 = CursorHelper.getStringFromIndex(cursor, columnIndex16, "");
            String stringFromIndex16 = CursorHelper.getStringFromIndex(cursor, columnIndex17, "");
            int i6 = cursor.getInt(columnIndex18);
            if (cursor.getInt(columnIndex6) == 1) {
                i3 = columnIndex19;
                z2 = true;
            } else {
                i3 = columnIndex19;
                z2 = false;
            }
            socialGroupLaunchAppDestination = new SocialGroupLaunchAppDestination(stringFromIndex10, socialGroupLaunchStateFromString, stringFromIndex11, stringFromIndex12, z, stringFromIndex13, stringFromIndex14, stringFromIndex15, stringFromIndex16, i6, null, z2, CursorHelper.getStringFromIndex(cursor, i3, ""), "", false, CursorHelper.getStringFromIndex(cursor, columnIndex10, null));
        }
        ArrayList arrayList = new ArrayList();
        HashSet hashSet = new HashSet();
        cursor.moveToNext();
        HashMap map = new HashMap();
        while (true) {
            if (!cursor.moveToNext()) {
                i = i4;
                break;
            }
            i = i4;
            if (getIsCurrentRowNextResultTypeIndicator(cursor, i)) {
                break;
            }
            SocialUser socialUserFromCursor2 = getSocialUserFromCursor(cursor, SocialUser.UserRowType.PARTY_MEMBER);
            int i7 = columnIndex20;
            map.put(socialUserFromCursor2.getDisplayProfileID(), SocialGroupLaunchResponse.fromString(CursorHelper.getStringFromIndex(cursor, i7, "")));
            socialUserFromCursor2.setDeepLink(getDeepLinkFromCursor(cursor));
            int i8 = columnIndex21;
            if (CursorHelper.getBoolFromIntIndex(cursor, i8)) {
                hashSet.add(socialUserFromCursor2.getDisplayProfileID());
            }
            arrayList.add(socialUserFromCursor2);
            if (socialUserFromCursor2.getDisplayProfileID().equals(socialUserFromCursor.getDisplayProfileID())) {
                socialUserFromCursor.setMicrophoneChannel(socialUserFromCursor2.getMicrophoneChannel());
            }
            i4 = i;
            columnIndex20 = i7;
            columnIndex21 = i8;
        }
        if (socialGroupLaunchAppDestination != null) {
            socialGroupLaunchAppDestination.setUserResponse(map);
        }
        ArrayList arrayList2 = new ArrayList();
        while (cursor.moveToNext() && !getIsCurrentRowNextResultTypeIndicator(cursor, i)) {
            arrayList2.add(getSocialUserFromCursor(cursor, SocialUser.UserRowType.INVITED));
        }
        ArrayList arrayList3 = new ArrayList();
        while (cursor.moveToNext() && !getIsCurrentRowNextResultTypeIndicator(cursor, i)) {
            arrayList3.add(getSocialUserFromCursor(cursor, SocialUser.UserRowType.BLOCKED_USER));
        }
        ArrayList arrayList4 = new ArrayList();
        while (cursor.moveToNext()) {
            arrayList4.add(getSocialUserFromCursor(cursor, SocialUser.UserRowType.BLOCKED_INVITED));
        }
        return new SocialParty(string, arrayList, socialPartyTypeFromPartyType, boolFromIntIndex, socialUserFromCursor, arrayList2, arrayList3, arrayList4, null, i5, socialGroupLaunchAppDestination, z3, stringFromIndex2, stringFromIndex3, z4, stringFromIndex5, stringFromIndex6, stringFromIndex7, stringFromIndex8, stringFromIndex4, stringFromIndex, string2);
    }

    public static SocialUser getSocialUserFromCursor(Cursor cursor, SocialUser.UserRowType userRowType) throws IllegalArgumentException {
        int columnIndexOrThrow = cursor.getColumnIndexOrThrow("id");
        int columnIndexOrThrow2 = cursor.getColumnIndexOrThrow("name");
        int columnIndexOrThrow3 = cursor.getColumnIndexOrThrow("alias");
        int columnIndexOrThrow4 = cursor.getColumnIndexOrThrow("presence");
        int columnIndexOrThrow5 = cursor.getColumnIndexOrThrow("profile_image_url");
        int columnIndex = cursor.getColumnIndex("friendship_status");
        int columnIndex2 = cursor.getColumnIndex("follow_status");
        int columnIndex3 = cursor.getColumnIndex("profile_status");
        int columnIndex4 = cursor.getColumnIndex("mutual_context_string");
        int columnIndex5 = cursor.getColumnIndex("last_active_description");
        int columnIndex6 = cursor.getColumnIndex("current_party_id");
        int columnIndex7 = cursor.getColumnIndex("join_policy");
        int columnIndex8 = cursor.getColumnIndex("party_max_size");
        int columnIndex9 = cursor.getColumnIndex("party_users_count");
        int columnIndex10 = cursor.getColumnIndex("can_viewer_message");
        int columnIndex11 = cursor.getColumnIndex("party_invite_sender_id");
        int columnIndex12 = cursor.getColumnIndex("is_in_room");
        int columnIndex13 = cursor.getColumnIndex("presence_status");
        int columnIndex14 = cursor.getColumnIndex("party_microphone_input_location");
        int columnIndex15 = cursor.getColumnIndex("user_most_recent_presence_id");
        SocialUser socialUser = new SocialUser(CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow, ""), CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow2, ""), CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow3, ""), CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow4, ""), CursorHelper.getStringFromIndex(cursor, columnIndexOrThrow5, ""), CursorHelper.getBoolFromIntIndex(cursor, columnIndex10), userRowType);
        socialUser.setDisplayProfileType(SocialUserProfileType.OCULUS);
        String stringFromIndex = CursorHelper.getStringFromIndex(cursor, columnIndex15, "");
        if (stringFromIndex != null && !stringFromIndex.isEmpty()) {
            socialUser.setMostRecentPresenceId(stringFromIndex);
        }
        String stringFromIndex2 = CursorHelper.getStringFromIndex(cursor, columnIndex13, null);
        if (stringFromIndex2 != null && !stringFromIndex2.isEmpty()) {
            socialUser.setPresenceStatus(stringFromIndex2);
        }
        String stringFromIndex3 = CursorHelper.getStringFromIndex(cursor, columnIndex, "");
        if (stringFromIndex3 != null && !stringFromIndex3.isEmpty()) {
            socialUser.setFriendship(SocialUserFriendshipStatus.get(stringFromIndex3));
        }
        String stringFromIndex4 = CursorHelper.getStringFromIndex(cursor, columnIndex2, "");
        if (stringFromIndex4 != null && !stringFromIndex4.isEmpty()) {
            socialUser.setFollowStatus(GraphQLXOCHorizonProfileFollowStatus.fromString(stringFromIndex4));
        }
        String stringFromIndex5 = CursorHelper.getStringFromIndex(cursor, columnIndex3, "");
        if (stringFromIndex5 != null && !stringFromIndex5.isEmpty()) {
            socialUser.setProfileStatus(GraphQLXOCHorizonProfileStatus.fromString(stringFromIndex5));
        }
        String stringFromIndex6 = CursorHelper.getStringFromIndex(cursor, columnIndex4, "");
        if (stringFromIndex6 != null && !stringFromIndex6.isEmpty()) {
            socialUser.setMutualContext(stringFromIndex6);
        }
        socialUser.setIsInRoom(CursorHelper.getBoolFromIntIndex(cursor, columnIndex12));
        String stringFromIndex7 = CursorHelper.getStringFromIndex(cursor, columnIndex5, "");
        if (stringFromIndex7 != null && !stringFromIndex7.isEmpty()) {
            socialUser.setLastActive(stringFromIndex7);
        }
        String stringFromIndex8 = CursorHelper.getStringFromIndex(cursor, columnIndex6, "");
        if (stringFromIndex8 != null && !stringFromIndex8.isEmpty()) {
            socialUser.setCurrentPartyID(stringFromIndex8);
        }
        String stringFromIndex9 = CursorHelper.getStringFromIndex(cursor, columnIndex7, "");
        if (stringFromIndex9 != null && !stringFromIndex9.isEmpty()) {
            socialUser.setCurrentPartyJoinPolicy(stringFromIndex9);
        }
        String stringFromIndex10 = CursorHelper.getStringFromIndex(cursor, columnIndex8, "");
        String stringFromIndex11 = CursorHelper.getStringFromIndex(cursor, columnIndex9, "");
        if (stringFromIndex10 != null && !stringFromIndex10.isEmpty() && stringFromIndex11 != null && !stringFromIndex11.isEmpty()) {
            socialUser.setIsPartyFull(Integer.parseInt(stringFromIndex11) >= Integer.parseInt(stringFromIndex10));
        } else {
            socialUser.setIsPartyFull(false);
        }
        String stringFromIndex12 = CursorHelper.getStringFromIndex(cursor, columnIndex11, "");
        if (stringFromIndex12 != null && !stringFromIndex12.isEmpty()) {
            socialUser.setInvitedToLocalPartyBySenderID(stringFromIndex12);
        }
        String stringFromIndex13 = CursorHelper.getStringFromIndex(cursor, columnIndex14, "");
        if (stringFromIndex13 == null || stringFromIndex13.isEmpty()) {
            socialUser.setMicrophoneChannel(PartyMicrophoneState.UNKNOWN);
        } else {
            try {
                socialUser.setMicrophoneChannel(PartyMicrophoneState.valueOf(stringFromIndex13));
            } catch (IllegalArgumentException e) {
                Log.e(TAG, "error parsing microphone state from channel " + stringFromIndex13, e);
                socialUser.setMicrophoneChannel(PartyMicrophoneState.UNKNOWN);
            }
        }
        return socialUser;
    }

    @Nullable
    public static SocialDeeplinkPresence getDeepLinkFromCursor(Cursor cursor) {
        int columnIndex = cursor.getColumnIndex("presence_app_package_name");
        int columnIndex2 = cursor.getColumnIndex("presence_app_package_app_id");
        int columnIndex3 = cursor.getColumnIndex("presence_deep_link_launch_params");
        String stringFromIndex = CursorHelper.getStringFromIndex(cursor, columnIndex, "");
        String stringFromIndex2 = CursorHelper.getStringFromIndex(cursor, columnIndex2, "");
        String stringFromIndex3 = CursorHelper.getStringFromIndex(cursor, columnIndex3, "");
        if (stringFromIndex == null || stringFromIndex.isEmpty() || stringFromIndex2 == null || stringFromIndex2.isEmpty() || stringFromIndex3 == null || stringFromIndex3.isEmpty()) {
            return null;
        }
        return new SocialDeeplinkPresence(stringFromIndex2, stringFromIndex, stringFromIndex3);
    }

    private static boolean getIsCurrentRowNextResultTypeIndicator(Cursor cursor, int i) {
        return cursor.getString(i) != null && (cursor.getString(i).equals("INVITED") || cursor.getString(i).equals("BLOCKED_MEMBERS") || cursor.getString(i).equals("INVITED_BLOCKED_USERS"));
    }
}
