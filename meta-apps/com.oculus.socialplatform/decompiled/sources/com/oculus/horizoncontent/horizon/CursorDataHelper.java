package com.oculus.horizoncontent.horizon;

import android.database.Cursor;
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
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class CursorDataHelper {
    public static final String TAG = LoggingUtil.tag(CursorDataHelper.class);

    public static SocialParty getCurrentPartyDataFromCursorV2(Cursor cursor) {
        if (!C1Ge.A1W(cursor)) {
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
        SocialPartyType fromPartyType = SocialPartyType.fromPartyType(C1Gc.A0r(cursor, cursor.getColumnIndex("party_type"), ""));
        boolean boolFromIntIndex = CursorHelper.getBoolFromIntIndex(cursor, columnIndexOrThrow3);
        SocialUser.UserRowType userRowType = SocialUser.UserRowType.PARTY_MEMBER;
        SocialUser socialUserFromCursor = getSocialUserFromCursor(cursor, userRowType);
        String string = cursor.getString(columnIndexOrThrow);
        String string2 = cursor.getString(columnIndexOrThrow2);
        boolean A1S = AnonymousClass001.A1S(cursor.getInt(columnIndex3), 1);
        String A0r = C1Gc.A0r(cursor, columnIndex4, "");
        String A0r2 = C1Gc.A0r(cursor, columnIndexOrThrow4, "");
        String A0r3 = C1Gc.A0r(cursor, columnIndexOrThrow5, "");
        String A0r4 = C1Gc.A0r(cursor, columnIndex7, "");
        boolean A1S2 = AnonymousClass001.A1S(cursor.getInt(columnIndex8), 1);
        String A0r5 = C1Gc.A0r(cursor, columnIndexOrThrow6, "");
        String A0r6 = C1Gc.A0r(cursor, columnIndexOrThrow7, "");
        String A0r7 = C1Gc.A0r(cursor, columnIndexOrThrow8, "");
        String A0r8 = C1Gc.A0r(cursor, columnIndexOrThrow9, "");
        int i = cursor.getInt(columnIndex2);
        String str = "";
        SocialGroupLaunchAppDestination socialGroupLaunchAppDestination = ((columnIndex16 < 0 || (str = cursor.getString(columnIndex16)) != null) && str != "") ? new SocialGroupLaunchAppDestination(C1Gc.A0r(cursor, columnIndex5, ""), SocialGroupLaunchState.fromString(C1Gc.A0r(cursor, columnIndex9, "")), C1Gc.A0r(cursor, columnIndex11, ""), C1Gc.A0r(cursor, columnIndex12, ""), AnonymousClass001.A1S(cursor.getInt(columnIndex13), 1), C1Gc.A0r(cursor, columnIndex14, ""), C1Gc.A0r(cursor, columnIndex15, ""), C1Gc.A0r(cursor, columnIndex16, ""), C1Gc.A0r(cursor, columnIndex17, ""), cursor.getInt(columnIndex18), null, AnonymousClass001.A1S(cursor.getInt(columnIndex6), 1), C1Gc.A0r(cursor, columnIndex19, ""), "", false, C1Gc.A0r(cursor, columnIndex10, null)) : null;
        ArrayList A0m = AnonymousClass001.A0m();
        HashSet A0q = AnonymousClass001.A0q();
        cursor.moveToNext();
        HashMap A0p = AnonymousClass001.A0p();
        while (cursor.moveToNext() && !getIsCurrentRowNextResultTypeIndicator(cursor, columnIndex)) {
            SocialUser socialUserFromCursor2 = getSocialUserFromCursor(cursor, userRowType);
            A0p.put(socialUserFromCursor2.getDisplayProfileID(), SocialGroupLaunchResponse.fromString(C1Gc.A0r(cursor, columnIndex20, "")));
            socialUserFromCursor2.mDeepLink = getDeepLinkFromCursor(cursor);
            if (CursorHelper.getBoolFromIntIndex(cursor, columnIndex21)) {
                A0q.add(socialUserFromCursor2.getDisplayProfileID());
            }
            A0m.add(socialUserFromCursor2);
            if (C1Ge.A1a(socialUserFromCursor2.getDisplayProfileID(), socialUserFromCursor)) {
                socialUserFromCursor.mMicrophoneChannel = socialUserFromCursor2.mMicrophoneChannel;
            }
        }
        if (socialGroupLaunchAppDestination != null) {
            socialGroupLaunchAppDestination.mUserResponses = A0p;
        }
        ArrayList A0m2 = AnonymousClass001.A0m();
        while (cursor.moveToNext() && !getIsCurrentRowNextResultTypeIndicator(cursor, columnIndex)) {
            A0m2.add(getSocialUserFromCursor(cursor, SocialUser.UserRowType.INVITED));
        }
        ArrayList A0m3 = AnonymousClass001.A0m();
        while (cursor.moveToNext() && !getIsCurrentRowNextResultTypeIndicator(cursor, columnIndex)) {
            A0m3.add(getSocialUserFromCursor(cursor, SocialUser.UserRowType.BLOCKED_USER));
        }
        ArrayList A0m4 = AnonymousClass001.A0m();
        while (cursor.moveToNext()) {
            A0m4.add(getSocialUserFromCursor(cursor, SocialUser.UserRowType.BLOCKED_INVITED));
        }
        return new SocialParty(string, A0m, fromPartyType, boolFromIntIndex, socialUserFromCursor, A0m2, A0m3, A0m4, A0q, null, i, socialGroupLaunchAppDestination, A1S, A0r2, A0r3, A1S2, A0r5, A0r6, A0r7, A0r8, A0r4, A0r, string2);
    }

    public static SocialUser getSocialUserFromCursor(Cursor cursor, SocialUser.UserRowType userRowType) {
        String string;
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
        SocialUser socialUser = new SocialUser(C1Gc.A0r(cursor, columnIndexOrThrow, ""), C1Gc.A0r(cursor, columnIndexOrThrow2, ""), C1Gc.A0r(cursor, columnIndexOrThrow3, ""), C1Gc.A0r(cursor, columnIndexOrThrow4, ""), C1Gc.A0r(cursor, columnIndexOrThrow5, ""), CursorHelper.getBoolFromIntIndex(cursor, columnIndex10), userRowType);
        socialUser.mDisplayProfileType = SocialUserProfileType.OCULUS;
        String str = "";
        if ((columnIndex15 < 0 || (str = cursor.getString(columnIndex15)) != null) && !str.isEmpty()) {
            socialUser.mMostRecentPresenceId = str;
        }
        if (columnIndex13 >= 0 && (string = cursor.getString(columnIndex13)) != null && !string.isEmpty()) {
            socialUser.setPresenceStatus(string);
        }
        String str2 = "";
        if ((columnIndex < 0 || (str2 = cursor.getString(columnIndex)) != null) && !str2.isEmpty()) {
            socialUser.mFriendship = SocialUserFriendshipStatus.get(str2);
        }
        String str3 = "";
        if ((columnIndex2 < 0 || (str3 = cursor.getString(columnIndex2)) != null) && !str3.isEmpty()) {
            socialUser.mFollowStatus = GraphQLXOCHorizonProfileFollowStatus.fromString(str3);
        }
        String str4 = "";
        if ((columnIndex3 < 0 || (str4 = cursor.getString(columnIndex3)) != null) && !str4.isEmpty()) {
            socialUser.mProfileStatus = GraphQLXOCHorizonProfileStatus.fromString(str4);
        }
        String str5 = "";
        if ((columnIndex4 < 0 || (str5 = cursor.getString(columnIndex4)) != null) && !str5.isEmpty()) {
            socialUser.mMutualContext = str5;
        }
        socialUser.mIsInRoom = CursorHelper.getBoolFromIntIndex(cursor, columnIndex12);
        String str6 = "";
        if ((columnIndex5 < 0 || (str6 = cursor.getString(columnIndex5)) != null) && !str6.isEmpty()) {
            socialUser.mLastActive = str6;
        }
        String str7 = "";
        if ((columnIndex6 < 0 || (str7 = cursor.getString(columnIndex6)) != null) && !str7.isEmpty()) {
            socialUser.mCurrentPartyID = str7;
        }
        String str8 = "";
        if ((columnIndex7 < 0 || (str8 = cursor.getString(columnIndex7)) != null) && !str8.isEmpty()) {
            socialUser.mCurrentPartyJoinPolicy = str8;
        }
        String A0r = C1Gc.A0r(cursor, columnIndex8, "");
        String A0r2 = C1Gc.A0r(cursor, columnIndex9, "");
        boolean z = false;
        if (A0r != null && !A0r.isEmpty() && A0r2 != null && !A0r2.isEmpty()) {
            if (Integer.parseInt(A0r2) >= Integer.parseInt(A0r)) {
                z = true;
            }
        }
        socialUser.mIsPartyFull = z;
        String str9 = "";
        if ((columnIndex11 < 0 || (str9 = cursor.getString(columnIndex11)) != null) && !str9.isEmpty()) {
            socialUser.mInvitedToLocalPartyBySenderID = str9;
        }
        String A0r3 = C1Gc.A0r(cursor, columnIndex14, "");
        if (A0r3 == null || A0r3.isEmpty()) {
            socialUser.mMicrophoneChannel = PartyMicrophoneState.UNKNOWN;
            return socialUser;
        }
        try {
            socialUser.mMicrophoneChannel = PartyMicrophoneState.valueOf(A0r3);
            return socialUser;
        } catch (IllegalArgumentException e) {
            C03K.A0K("error parsing microphone state from channel ", A0r3, e, TAG);
            socialUser.mMicrophoneChannel = PartyMicrophoneState.UNKNOWN;
            return socialUser;
        }
    }

    @Nullable
    public static SocialDeeplinkPresence getDeepLinkFromCursor(Cursor cursor) {
        int columnIndex = cursor.getColumnIndex("presence_app_package_name");
        int columnIndex2 = cursor.getColumnIndex("presence_app_package_app_id");
        int columnIndex3 = cursor.getColumnIndex("presence_deep_link_launch_params");
        String A0r = C1Gc.A0r(cursor, columnIndex, "");
        String A0r2 = C1Gc.A0r(cursor, columnIndex2, "");
        String A0r3 = C1Gc.A0r(cursor, columnIndex3, "");
        if (A0r == null || A0r.isEmpty() || A0r2 == null || A0r2.isEmpty() || A0r3 == null || A0r3.isEmpty()) {
            return null;
        }
        return new SocialDeeplinkPresence(A0r2, A0r, A0r3);
    }

    public static boolean getIsCurrentRowNextResultTypeIndicator(Cursor cursor, int i) {
        if (cursor.getString(i) != null) {
            return cursor.getString(i).equals("INVITED") || cursor.getString(i).equals("BLOCKED_MEMBERS") || cursor.getString(i).equals("INVITED_BLOCKED_USERS");
        }
        return false;
    }
}
