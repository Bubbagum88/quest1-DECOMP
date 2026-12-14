package com.facebook.hyperspace.api2.models;

import com.facebook.hyperspace.api2.models.Participant;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Collections;
import java.util.List;
import kotlin.AnonymousClass001;

@DoNotStrip
/* loaded from: classes2.dex */
public final class CallInfo {
    public final long answeredTimestampMs;
    public final int callApp;
    public final long callHandle;
    public final int endedReason;
    public final long endedTimestampMs;
    public final int flags;
    public final List<Participant> remoteParticipants;
    public final String rtcDoorId;
    public final Participant selfParticipant;
    public final String sharedCallId;
    public final int status;
    public final String threadId;
    public final int threadType;

    public static class Builder {
        public long callHandle = -1;
        public int status = 0;
        public List<Participant> remoteParticipants = Collections.emptyList();
        public Participant selfParticipant = new Participant.Builder().build();
        public String sharedCallId = "";
        public int endedReason = 0;
        public int flags = 0;
        public long answeredTimestampMs = 0;
        public long endedTimestampMs = 0;
        public String threadId = "";
        public int threadType = 0;
        public int callApp = 0;
        public String rtcDoorId = "";

        public CallInfo build() {
            return new CallInfo(this.callHandle, this.status, this.remoteParticipants, this.selfParticipant, this.sharedCallId, this.endedReason, this.flags, this.answeredTimestampMs, this.endedTimestampMs, this.threadId, this.threadType, this.callApp, this.rtcDoorId);
        }

        public Builder withAnsweredTimestampsMs(long j) {
            this.answeredTimestampMs = j;
            return this;
        }

        public Builder withCallApp(int i) {
            this.callApp = i;
            return this;
        }

        public Builder withCallHandle(long j) {
            this.callHandle = j;
            return this;
        }

        public Builder withEndedReason(int i) {
            this.endedReason = i;
            return this;
        }

        public Builder withEndedTimestampsMs(long j) {
            this.endedTimestampMs = j;
            return this;
        }

        public Builder withFlags(int i) {
            this.flags = i;
            return this;
        }

        public Builder withRemoteParticipants(List<Participant> list) {
            this.remoteParticipants = list;
            return this;
        }

        public Builder withRtcDoorId(String str) {
            this.rtcDoorId = str;
            return this;
        }

        public Builder withSelfParticipant(Participant participant) {
            this.selfParticipant = participant;
            return this;
        }

        public Builder withSharedCallId(String str) {
            this.sharedCallId = str;
            return this;
        }

        public Builder withStatus(int i) {
            this.status = i;
            return this;
        }

        public Builder withThreadId(String str) {
            this.threadId = str;
            return this;
        }

        public Builder withThreadType(int i) {
            this.threadType = i;
            return this;
        }
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof CallInfo)) {
            return false;
        }
        CallInfo callInfo = (CallInfo) obj;
        return callInfo.callHandle == this.callHandle && callInfo.status == this.status && callInfo.remoteParticipants.equals(this.remoteParticipants) && callInfo.selfParticipant.equals(this.selfParticipant) && callInfo.sharedCallId.equals(this.sharedCallId) && callInfo.endedReason == this.endedReason && callInfo.flags == this.flags && callInfo.answeredTimestampMs == this.answeredTimestampMs && callInfo.endedTimestampMs == this.endedTimestampMs && CallInfo$$ExternalSyntheticBackport0.m(callInfo.threadId, this.threadId) && callInfo.threadType == this.threadType && callInfo.callApp == this.callApp && CallInfo$$ExternalSyntheticBackport0.m(callInfo.rtcDoorId, this.rtcDoorId);
    }

    public boolean isIncomingRing() {
        int i = this.flags;
        return ((i & 1) == 0 || (i & 2) == 0) ? false : true;
    }

    public boolean isOutgoingRing() {
        int i = this.flags;
        return (i & 1) == 0 && (i & 2) != 0;
    }

    public CallInfo(long j, int i, List<Participant> list, Participant participant, String str, int i2, int i3, long j2, long j3, String str2, int i4, int i5, String str3) {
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

    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("{");
        A0j.append("callHandle=");
        A0j.append(this.callHandle);
        A0j.append(", ");
        A0j.append("callType=");
        A0j.append(Utils.callAppToString(this.callApp));
        A0j.append(",");
        A0j.append("status=");
        A0j.append(Utils.callStatusToString(this.status));
        A0j.append(", ");
        A0j.append("endedReason=");
        A0j.append(Utils.callEndedReasonToString(this.endedReason));
        A0j.append(", ");
        A0j.append("selfParticipant=");
        A0j.append(this.selfParticipant);
        A0j.append(", ");
        A0j.append("remoteParticipants=");
        A0j.append(this.remoteParticipants);
        A0j.append(", ");
        A0j.append("sharedCallId=");
        A0j.append(this.sharedCallId);
        A0j.append(", ");
        A0j.append("flags=");
        A0j.append(this.flags);
        A0j.append(", ");
        A0j.append("answeredTimestampMs=");
        A0j.append(this.answeredTimestampMs);
        A0j.append(", ");
        A0j.append("endedTimestampMs=");
        A0j.append(this.endedTimestampMs);
        A0j.append(", ");
        A0j.append("threadId=");
        A0j.append(this.threadId);
        A0j.append(", ");
        A0j.append("threadType=");
        A0j.append(this.threadType);
        A0j.append(", ");
        A0j.append("rtcDoorId=");
        A0j.append(this.rtcDoorId);
        return AnonymousClass001.A0Z("}", A0j);
    }
}
