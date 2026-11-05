package com.facebook.hyperspace.api2.models;

import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;

@Retention(RetentionPolicy.SOURCE)
/* loaded from: classes.dex */
public @interface ParticipantState {
    public static final int ACCEPTING = 4;
    public static final int ADDING = 1;
    public static final int APPROVED = 20;
    public static final int APPROVING = 18;
    public static final int CONNECTED = 7;
    public static final int CONNECTING = 6;
    public static final int CONNECTION_DROPPED = 13;
    public static final int CONTACTING = 2;
    public static final int DENYING = 19;
    public static final int DISCONNECTED = 9;
    public static final int FAILED_APPROVAL = 21;
    public static final int HANGUP_IN_WAITING_ROOM = 22;
    public static final int IN_ANOTHER_CALL = 15;
    public static final int NO_ANSWER = 10;
    public static final int PARTICIPANT_LIMIT_REACHED = 14;
    public static final int PENDING_APPROVAL = 17;
    public static final int PRE_CONNECTING = 5;
    public static final int REJECTED = 11;
    public static final int REMOVING = 8;
    public static final int RINGING = 3;
    public static final int RING_TYPE_UNSUPPORTED = 16;
    public static final int UNKNOWN = 0;
    public static final int UNREACHABLE = 12;
}
