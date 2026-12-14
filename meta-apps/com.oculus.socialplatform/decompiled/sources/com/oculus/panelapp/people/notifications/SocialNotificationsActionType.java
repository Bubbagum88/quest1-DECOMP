package com.oculus.panelapp.people.notifications;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum SocialNotificationsActionType {
    accept_follow_request("accept_follow_request"),
    reject_follow_request("reject_follow_request"),
    send_follow_request("send_follow_request");

    public final String mActionType;

    public String getActionType() {
        return this.mActionType;
    }

    SocialNotificationsActionType(String str) {
        this.mActionType = str;
    }
}
