package com.oculus.socialplatform.provider.common;

import com.oculus.legacygraphql.methods.api.response.PartyInfoResponse;
import com.oculus.legacygraphql.methods.api.response.PartyListResponse;
import com.oculus.provider.OculusContent;
import com.oculus.socialplatform.provider.common.TypedMatrixCursor;
import kotlin.C1Gc;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class PartyInfoCursor extends TypedMatrixCursor {
    public static final String[] COLUMNS;
    public static final String TAG = "PartyInfoCursor";

    static {
        String[] strArr = new String[48];
        System.arraycopy(new String[]{"party_social_activity_deeplink", "party_social_activity_title", "party_social_activity_id", "party_social_activity_does_support_group_launch", "group_launch_id", "group_launch_state", "group_launhc_only_quest_users", "application_id", "application_display_name", "application_is_viewer_entitled", "deeplink_message_for_deeplink_target", OculusContent.FriendList.DESTINATION_DESCRIPTION, "destination_display_name", "destination_id", "destination_is_external_deeplinkable", "destination_image", "destination_max_capacity", "can_viewer_message", "party_invite_sender_id", "party_is_user_muted", "party_microphone_input_location"}, C1Gc.A1a(new String[]{"id", "name", "alias", "friendship_status", "presence", "presence_status", "follow_status", "profile_status", "profile_image_url", "user_most_recent_presence_id", "presence_app_package_app_id", "presence_app_package_name", "presence_deep_link_launch_params", "group_launch_user_response", "current_party_id", "party_call_door_id", "join_policy", "party_type", "party_has_link_invite", "party_max_size", "party_only_quest_users", "party_group_message_thread_id", "party_social_activity_icon_url", "party_social_activity_application_id", "party_social_activity_application_max_capacity", "party_social_activity_application_package_name", "party_social_activity_application_display_name"}, strArr) ? 1 : 0, strArr, 27, 21);
        COLUMNS = strArr;
    }

    public PartyInfoCursor() {
        super(COLUMNS);
    }

    public static void addBlockedUserRowForCurrentParty(PartyInfoCursor partyInfoCursor, PartyInfoResponse.BlockedUser blockedUser) {
        TypedMatrixCursor.StrictRowBuilder strictRowBuilder = new TypedMatrixCursor.StrictRowBuilder();
        strictRowBuilder.add("id", blockedUser.id);
        strictRowBuilder.add("alias", blockedUser.alias);
        strictRowBuilder.add("can_viewer_message", C1Ge.A0Y());
    }

    public static void addNewResultTypeIndicatorRowForCurrentParty(PartyInfoCursor partyInfoCursor, PartyListResponse.ListType listType) {
        new TypedMatrixCursor.StrictRowBuilder().add("current_party_id", listType.toString());
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0026, code lost:
    
        if (r5.does_activity_support_group_launch == false) goto L17;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:102:0x0241  */
    /* JADX WARN: Removed duplicated region for block: B:106:0x0251  */
    /* JADX WARN: Removed duplicated region for block: B:119:0x035d A[LOOP:1: B:117:0x0357->B:119:0x035d, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:124:0x03d6 A[LOOP:2: B:122:0x03d0->B:124:0x03d6, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:129:0x03f3 A[LOOP:3: B:127:0x03ed->B:129:0x03f3, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:131:0x02ef  */
    /* JADX WARN: Removed duplicated region for block: B:132:0x02f5  */
    /* JADX WARN: Removed duplicated region for block: B:134:0x02fb  */
    /* JADX WARN: Removed duplicated region for block: B:135:0x02fe  */
    /* JADX WARN: Removed duplicated region for block: B:136:0x0301  */
    /* JADX WARN: Removed duplicated region for block: B:137:0x0304  */
    /* JADX WARN: Removed duplicated region for block: B:138:0x0307  */
    /* JADX WARN: Removed duplicated region for block: B:139:0x030a  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x030d  */
    /* JADX WARN: Removed duplicated region for block: B:141:0x0310  */
    /* JADX WARN: Removed duplicated region for block: B:142:0x0313  */
    /* JADX WARN: Removed duplicated region for block: B:143:0x0316  */
    /* JADX WARN: Removed duplicated region for block: B:144:0x0319  */
    /* JADX WARN: Removed duplicated region for block: B:145:0x031c  */
    /* JADX WARN: Removed duplicated region for block: B:146:0x031f  */
    /* JADX WARN: Removed duplicated region for block: B:147:0x0322  */
    /* JADX WARN: Removed duplicated region for block: B:148:0x0325  */
    /* JADX WARN: Removed duplicated region for block: B:149:0x0328  */
    /* JADX WARN: Removed duplicated region for block: B:150:0x032b  */
    /* JADX WARN: Removed duplicated region for block: B:151:0x032e  */
    /* JADX WARN: Removed duplicated region for block: B:152:0x0331  */
    /* JADX WARN: Removed duplicated region for block: B:153:0x0334  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0057  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x006e  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0134  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x013d  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0149  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0153  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0161  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x016b  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x0175  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x017f  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0189  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x019d  */
    /* JADX WARN: Removed duplicated region for block: B:64:0x01a6  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x01af  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x01ba  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x01c3  */
    /* JADX WARN: Removed duplicated region for block: B:76:0x01cc  */
    /* JADX WARN: Removed duplicated region for block: B:79:0x01d7  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x01e0  */
    /* JADX WARN: Removed duplicated region for block: B:85:0x01e9  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x01f2  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x01fb  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x0204  */
    /* JADX WARN: Removed duplicated region for block: B:99:0x0211  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static com.oculus.socialplatform.provider.common.PartyInfoCursor fromPartyInfoResponse(com.oculus.legacygraphql.methods.api.response.PartyInfoResponse r29) {
        /*
            Method dump skipped, instructions count: 1022
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.socialplatform.provider.common.PartyInfoCursor.fromPartyInfoResponse(com.oculus.legacygraphql.methods.api.response.PartyInfoResponse):com.oculus.socialplatform.provider.common.PartyInfoCursor");
    }
}
