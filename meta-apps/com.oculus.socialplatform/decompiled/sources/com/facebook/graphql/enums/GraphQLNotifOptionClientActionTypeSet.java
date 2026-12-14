package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLNotifOptionClientActionTypeSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[48];
        System.arraycopy(new String[]{"OPEN_ADD_NEW_EMAIL", "OPEN_MODIFY_SMS", "OPEN_ADD_PHONE_NUMBER", "OPEN_PUSH_AND_SOUND", "OPEN_FBLINK", "SAVE_ITEM", "UNSAVE_ITEM", JoinableVideoChatsVisibilityMode.NONE, "NT_ACTION", "REMOVE_OPTION_SET_WITH_SERVER_ACTION", "ADD_OPTION_SET_WITH_SERVER_ACTION", "CHAT_HEAD", "TURN_ON_COMMENT_CENTER", "TURN_OFF_COMMENT_CENTER", "DOWNVOTE", "UPVOTE", "USEFUL_SURVEY", "TOGGLE_ACTIVE", "OPEN_PCU_REMINDERS_DIALOG", "WATCH_SUBSCRIPTION_SETTINGS", "CIVIC_SETTINGS"}, C1Gc.A1a(new String[]{"HIDE", "UNSUB", "MODSUB", "SHOW_MORE", "SNOOZE", "MARK_AS_READ", "MARK_AS_UNREAD", "SETTINGS", "OPEN_NOTIF_SETTINGS", "OPEN_SUB_PAGE", "OPEN_ACTION_SHEET", "SERVER_ACTION", "TURN_OFF", "REPORT_BUG", "REPORT_USER", "OPEN_IN_INSPECTOR", "OPEN_IN_DEBUG_VIEWER", "PIN_TO_NEW", "OPEN_GROUP_SETTING", "OPEN_EVENT_SETTING", "OPEN_PAGE_SETTING", "OPEN_GROUP_DASHBOARD", "OPEN_EVENT_DASHBOARD", "OPEN_SINGLE_OWNER_MANAGED_PROFILE_SETTING", "OPEN_DEVICE_PUSH_SETTINGS", "OPEN_SOUNDS_SETTING", "OPEN_MODIFY_EMAIL"}, strArr) ? 1 : 0, strArr, 27, 21);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}
