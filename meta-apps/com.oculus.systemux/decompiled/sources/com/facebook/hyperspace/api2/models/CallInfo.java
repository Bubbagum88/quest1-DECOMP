package com.facebook.hyperspace.api2.models;

import com.facebook.hyperspace.api2.models.Participant;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Collections;
import java.util.List;
import java.util.Objects;

@DoNotStrip
/* loaded from: classes.dex */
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

    public CallInfo(long j, int i, List<Participant> list, Participant participant, String str, int i2, int i3, long j2, long j3, String str2, int i4, int i5, String str3) {
        this.callHandle = j;
        this.status = i;
        this.remoteParticipants = list;
        this.selfParticipant = participant;
        this.sharedCallId = str;
        if (i == 5) {
            this.endedReason = i2;
        } else {
            this.endedReason = 0;
        }
        this.flags = i3;
        this.answeredTimestampMs = j2;
        this.endedTimestampMs = j3;
        this.threadId = str2;
        this.threadType = i4;
        this.callApp = i5;
        this.rtcDoorId = str3;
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
        return "{callHandle=" + this.callHandle + ", callType=" + Utils.callAppToString(this.callApp) + ",status=" + Utils.callStatusToString(this.status) + ", endedReason=" + Utils.callEndedReasonToString(this.endedReason) + ", selfParticipant=" + this.selfParticipant + ", remoteParticipants=" + this.remoteParticipants + ", sharedCallId=" + this.sharedCallId + ", flags=" + this.flags + ", answeredTimestampMs=" + this.answeredTimestampMs + ", endedTimestampMs=" + this.endedTimestampMs + ", threadId=" + this.threadId + ", threadType=" + this.threadType + ", rtcDoorId=" + this.rtcDoorId + "}";
    }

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

    public static class Builder {
        private long callHandle = -1;
        private int status = 0;
        private List<Participant> remoteParticipants = Collections.emptyList();
        private Participant selfParticipant = new Participant.Builder().build();
        private String sharedCallId = "";
        private int endedReason = 0;
        private int flags = 0;
        private long answeredTimestampMs = 0;
        private long endedTimestampMs = 0;
        private String threadId = "";
        private int threadType = 0;
        private int callApp = 0;
        private String rtcDoorId = "";

        public CallInfo build() {
            return new CallInfo(this.callHandle, this.status, this.remoteParticipants, this.selfParticipant, this.sharedCallId, this.endedReason, this.flags, this.answeredTimestampMs, this.endedTimestampMs, this.threadId, this.threadType, this.callApp, this.rtcDoorId);
        }

        public Builder withCallHandle(long j) {
            this.callHandle = j;
            return this;
        }

        public Builder withStatus(int i) {
            this.status = i;
            return this;
        }

        public Builder withRemoteParticipants(List<Participant> list) {
            this.remoteParticipants = list;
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

        public Builder withEndedReason(int i) {
            this.endedReason = i;
            return this;
        }

        public Builder withFlags(int i) {
            this.flags = i;
            return this;
        }

        public Builder withAnsweredTimestampsMs(long j) {
            this.answeredTimestampMs = j;
            return this;
        }

        public Builder withEndedTimestampsMs(long j) {
            this.endedTimestampMs = j;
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

        public Builder withCallApp(int i) {
            this.callApp = i;
            return this;
        }

        public Builder withRtcDoorId(String str) {
            this.rtcDoorId = str;
            return this;
        }
    }
}
