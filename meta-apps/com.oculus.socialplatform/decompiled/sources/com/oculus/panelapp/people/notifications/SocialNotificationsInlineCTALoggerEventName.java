package com.oculus.panelapp.people.notifications;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum SocialNotificationsInlineCTALoggerEventName {
    CTA_HANDLE("cta_handle"),
    CTA_REQUEST_SENT("cta_request_sent"),
    CTA_REQUEST_SUCCEED("cta_request_succeed"),
    CTA_REQUEST_FAILED("cta_request_failed"),
    FOLLOW_BACK_NOTIF_SENT_SUCCEED("follow_back_notif_sent_succeed"),
    FOLLOW_BACK_NOTIF_SENT_FAILED("follow_back_notif_sent_failed");

    public final String mEventName;

    public String getEventName() {
        return this.mEventName;
    }

    SocialNotificationsInlineCTALoggerEventName(String str) {
        this.mEventName = str;
    }
}
