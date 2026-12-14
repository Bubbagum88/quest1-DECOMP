package com.oculus.panelapp.messenger.views;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum ThreadViewContextMenuItem {
    BLOCK(R.string.anytime_tablet_messenger_thread_context_menu_block, R.string.anytime_tablet_messenger_group_thread_context_menu_block),
    UNBLOCK(R.string.anytime_tablet_messenger_thread_context_menu_unblock, R.string.anytime_tablet_messenger_thread_context_menu_unblock),
    REPORT(R.string.anytime_tablet_messenger_thread_context_menu_report, R.string.anytime_tablet_messenger_group_thread_context_menu_report),
    LEAVE_CHAT(R.string.anytime_tablet_messenger_thread_context_menu_leave_chat, R.string.anytime_tablet_messenger_thread_context_menu_leave_chat),
    CHAT_SETTINGS(R.string.anytime_tablet_messenger_thread_context_menu_chat_settings, R.string.anytime_tablet_messenger_thread_context_menu_chat_settings),
    ADD_FRIEND(R.string.anytime_tablet_messenger_thread_context_menu_add_friend, R.string.anytime_tablet_messenger_thread_context_menu_add_friend),
    CANCEL_FRIEND_REQUEST(R.string.anytime_tablet_messenger_thread_context_menu_cancel_friend_request, R.string.anytime_tablet_messenger_thread_context_menu_cancel_friend_request),
    FOLLOW(R.string.anytime_tablet_messenger_thread_context_menu_follow_user, R.string.anytime_tablet_messenger_thread_context_menu_follow_user),
    CANCEL_FOLLOW_REQUEST(R.string.anytime_tablet_messenger_thread_context_menu_cancel_follow_request, R.string.anytime_tablet_messenger_thread_context_menu_cancel_follow_request);

    public final int mGroupThreadStringId;
    public final int mStringId;
    public static final Map<ThreadViewContextMenuItem, Integer> THREAD_CONTEXT_MENU_ITEM_TITLE_MAP = AnonymousClass001.A0p();
    public static final Map<ThreadViewContextMenuItem, Integer> GROUP_THREAD_CONTEXT_MENU_ITEM_TITLE_MAP = AnonymousClass001.A0p();

    private int getGroupThreadStringId() {
        return this.mGroupThreadStringId;
    }

    private int getStringId() {
        return this.mStringId;
    }

    public static Map<ThreadViewContextMenuItem, Integer> getTitleMap(boolean z) {
        return z ? THREAD_CONTEXT_MENU_ITEM_TITLE_MAP : GROUP_THREAD_CONTEXT_MENU_ITEM_TITLE_MAP;
    }

    static {
        for (ThreadViewContextMenuItem threadViewContextMenuItem : values()) {
            C1Gd.A1O(threadViewContextMenuItem, THREAD_CONTEXT_MENU_ITEM_TITLE_MAP, threadViewContextMenuItem.getStringId());
            C1Gd.A1O(threadViewContextMenuItem, GROUP_THREAD_CONTEXT_MENU_ITEM_TITLE_MAP, threadViewContextMenuItem.getGroupThreadStringId());
        }
    }

    ThreadViewContextMenuItem(int i, int i2) {
        this.mStringId = i;
        this.mGroupThreadStringId = i2;
    }
}
