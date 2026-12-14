package com.oculus.panelapp.messengercall.views.roster;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum MessengerCallRosterItemViewOverflowActions {
    JOIN(com.oculus.socialplatform.R.string.roster_overflow_menu_join),
    SEND_A_MESSAGE(com.oculus.socialplatform.R.string.roster_overflow_menu_send_a_message),
    VIEW_PROFILE(com.oculus.socialplatform.R.string.roster_overflow_menu_view_profile),
    REPORT(com.oculus.socialplatform.R.string.roster_overflow_menu_report),
    BLOCK(com.oculus.socialplatform.R.string.roster_overflow_menu_block);

    public static final Map<MessengerCallRosterItemViewOverflowActions, Integer> ROSTER_OVERFLOW_CONTEXT_MENU_TITLE_MAP = AnonymousClass001.A0p();
    public final int mTitleId;

    public static Map<MessengerCallRosterItemViewOverflowActions, Integer> getTitleMap() {
        return ROSTER_OVERFLOW_CONTEXT_MENU_TITLE_MAP;
    }

    public int getTitleId() {
        return this.mTitleId;
    }

    static {
        for (MessengerCallRosterItemViewOverflowActions messengerCallRosterItemViewOverflowActions : values()) {
            C1Gd.A1O(messengerCallRosterItemViewOverflowActions, ROSTER_OVERFLOW_CONTEXT_MENU_TITLE_MAP, messengerCallRosterItemViewOverflowActions.getTitleId());
        }
    }

    MessengerCallRosterItemViewOverflowActions(int i) {
        this.mTitleId = i;
    }
}
