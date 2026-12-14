package com.oculus.common.ocpymklogger;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum OcPymkLoggerEventName {
    ACCEPT_FOLLOW("accept_follow"),
    ACCEPT_FRIEND("accept_friend"),
    ADD_FRIEND("add_friend"),
    CHAT("chat"),
    FOLLOW("follow"),
    FOLLOW_BACK("follow_back"),
    HIDE_SUGGESTION("hide_suggestion"),
    IMPRESSION("impression"),
    MORE_OPTIONS("more_options"),
    OPEN("open"),
    OPEN_PROFILE("open_profile"),
    OPEN_TAB("open_tab"),
    REJECT_FOLLOW("reject_follow");

    public final String mEventName;

    public String getEventName() {
        return this.mEventName;
    }

    OcPymkLoggerEventName(String str) {
        this.mEventName = str;
    }
}
