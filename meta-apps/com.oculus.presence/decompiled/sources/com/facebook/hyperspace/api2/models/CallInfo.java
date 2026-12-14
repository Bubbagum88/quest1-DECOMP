package com.facebook.hyperspace.api2.models;

import X.AnonymousClass000;
import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport;
import java.util.List;
import java.util.Objects;

/* loaded from: classes2.dex */
public final class CallInfo {
    public final long answeredTimestampMs;
    public final int callApp;
    public final long callHandle;
    public final int endedReason;
    public final long endedTimestampMs;
    public final int flags;
    public final List remoteParticipants;
    public final String rtcDoorId;
    public final Participant selfParticipant;
    public final String sharedCallId;
    public final int status;
    public final String threadId;
    public final int threadType;

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof CallInfo)) {
            return false;
        }
        CallInfo callInfo = (CallInfo) obj;
        return callInfo.callHandle == this.callHandle && callInfo.status == this.status && callInfo.remoteParticipants.equals(this.remoteParticipants) && callInfo.selfParticipant.equals(this.selfParticipant) && callInfo.sharedCallId.equals(this.sharedCallId) && callInfo.endedReason == this.endedReason && callInfo.flags == this.flags && callInfo.answeredTimestampMs == this.answeredTimestampMs && callInfo.endedTimestampMs == this.endedTimestampMs && Objects.equals(callInfo.threadId, this.threadId) && callInfo.threadType == this.threadType && callInfo.callApp == this.callApp && Objects.equals(callInfo.rtcDoorId, this.rtcDoorId);
    }

    public boolean isIncomingRing() {
        int i = this.flags;
        return ((i & 1) == 0 || (i & 2) == 0) ? false : true;
    }

    public boolean isOutgoingRing() {
        int i = this.flags;
        return (i & 1) == 0 && (i & 2) != 0;
    }

    public String toString() {
        String str;
        StringBuilder A0o = AnonymousClass000.A0o("{");
        A0o.append("callHandle=");
        A0o.append(this.callHandle);
        A0o.append(", ");
        A0o.append("callType=");
        int i = this.callApp;
        A0o.append(i != 0 ? i != 1 ? null : "OCCommunicator" : AdvancedCryptoTransport.MESSENGER_PLATFORM);
        A0o.append(",");
        A0o.append("status=");
        int i2 = this.status;
        A0o.append(i2 != 0 ? i2 != 1 ? i2 != 2 ? i2 != 3 ? i2 != 4 ? i2 != 5 ? null : "Ended" : "Ending" : "In Call" : "Setup" : "Idle" : "Unknown");
        A0o.append(", ");
        A0o.append("endedReason=");
        switch (this.endedReason) {
            case 0:
                str = "Unknown";
                break;
            case 1:
                str = "Ignore Call";
                break;
            case 2:
                str = "Hangup Call";
                break;
            case 3:
                str = "In Another Call";
                break;
            case 4:
                str = "No Answer";
                break;
            case 5:
                str = "Incoming Timeout";
                break;
            case 6:
                str = "Other Instance Handled";
                break;
            case 7:
                str = "Network Failure";
                break;
            case 8:
                str = "Invalid Call Permission";
                break;
            case 9:
                str = "Unsupported Version";
                break;
            case 10:
                str = "Microphone Permission Denied";
                break;
            case 11:
                str = "Camera Permission Denied";
                break;
            case 12:
                str = "Ring Muted";
                break;
            case 13:
                str = "Max Participants Reached";
                break;
            case 14:
                str = "Unspecified App Termination";
                break;
            case 15:
                str = "E2EE Mismatch";
                break;
            case 16:
                str = "Unsupported Capabilities";
                break;
            case 17:
                str = "Other Error";
                break;
            default:
                str = null;
                break;
        }
        A0o.append(str);
        A0o.append(", ");
        A0o.append("selfParticipant=");
        A0o.append(this.selfParticipant);
        A0o.append(", ");
        A0o.append("remoteParticipants=");
        A0o.append(this.remoteParticipants);
        A0o.append(", ");
        A0o.append("sharedCallId=");
        A0o.append(this.sharedCallId);
        A0o.append(", ");
        A0o.append("flags=");
        A0o.append(this.flags);
        A0o.append(", ");
        A0o.append("answeredTimestampMs=");
        A0o.append(this.answeredTimestampMs);
        A0o.append(", ");
        A0o.append("endedTimestampMs=");
        A0o.append(this.endedTimestampMs);
        A0o.append(", ");
        A0o.append("threadId=");
        A0o.append(this.threadId);
        A0o.append(", ");
        A0o.append("threadType=");
        A0o.append(this.threadType);
        A0o.append(", ");
        A0o.append("rtcDoorId=");
        A0o.append(this.rtcDoorId);
        return AnonymousClass000.A0k("}", A0o);
    }

    public CallInfo(long j, int i, List list, Participant participant, String str, int i2, int i3, long j2, long j3, String str2, int i4, int i5, String str3) {
        this.callHandle = j;
        this.status = i;
        this.remoteParticipants = list;
        this.selfParticipant = participant;
        this.sharedCallId = str;
        this.endedReason = i != 5 ? 0 : i2;
        this.flags = i3;
        this.answeredTimestampMs = j2;
        this.endedTimestampMs = j3;
        this.threadId = str2;
        this.threadType = i4;
        this.callApp = i5;
        this.rtcDoorId = str3;
    }
}
