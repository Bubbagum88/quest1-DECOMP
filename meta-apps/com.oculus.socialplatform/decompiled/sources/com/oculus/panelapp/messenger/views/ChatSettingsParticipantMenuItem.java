package com.oculus.panelapp.messenger.views;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum ChatSettingsParticipantMenuItem {
    VIEW_PROFILE(R.string.anytime_tablet_messenger_chat_settings_participant_menu_view_profile),
    OPEN_CHAT(R.string.anytime_tablet_messenger_chat_settings_participant_menu_open_chat),
    REMOVE_PARTICIPANT_FROM_GROUP(R.string.group_view_remove_from_group_action_text);

    public static final Map<ChatSettingsParticipantMenuItem, Integer> CHAT_SETTINGS_PARTICIPANT_MENU_ITEM_TITLE_MAP = AnonymousClass001.A0p();
    public final int mStringId;

    private int getStringId() {
        return this.mStringId;
    }

    public static Map<ChatSettingsParticipantMenuItem, Integer> getTitleMap() {
        return CHAT_SETTINGS_PARTICIPANT_MENU_ITEM_TITLE_MAP;
    }

    static {
        for (ChatSettingsParticipantMenuItem chatSettingsParticipantMenuItem : values()) {
            C1Gd.A1O(chatSettingsParticipantMenuItem, CHAT_SETTINGS_PARTICIPANT_MENU_ITEM_TITLE_MAP, chatSettingsParticipantMenuItem.getStringId());
        }
    }

    ChatSettingsParticipantMenuItem(int i) {
        this.mStringId = i;
    }
}
