package com.oculus.common.follow.logging;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum FollowEvent {
    ACCEPT_FOLLOW_REQUEST("ACCEPT_FOLLOW_REQUEST"),
    JOIN_PARTY("JOIN_PARTY"),
    BLOCK("BLOCK_PROFILE"),
    CANCEL_FOLLOW_REQUEST("CANCEL_FOLLOW_REQUEST"),
    CHAT("CHAT"),
    CREATE_PARTY("CREATE_PARTY"),
    FIND_PEOPLE_TO_FOLLOW("FIND_PEOPLE_TO_FOLLOW"),
    FOLLOW_BACK("FOLLOW_BACK"),
    INVITE_TO_PARTY("INVITE_TO_PARTY"),
    OPEN_PROFILE("OPEN_PROFILE"),
    OPEN_OVERFLOW_MENU("OPEN_OVERFLOW_MENU"),
    REFRESH_FOLLOW_LIST("REFRESH_FOLLOW_LIST"),
    REJECT_FOLLOW_REQUEST("REJECT_FOLLOW_REQUEST"),
    REMOVE_FOLLOWER("REMOVE_FOLLOWER"),
    REPORT_PROFILE("REPORT_PROFILE"),
    SEND_FOLLOW_REQUEST("SEND_FOLLOW_REQUEST"),
    UNFOLLOW("UNFOLLOW");

    private final String mEventName;

    FollowEvent(String str) {
        this.mEventName = str;
    }

    public String getEventName() {
        return this.mEventName;
    }
}
