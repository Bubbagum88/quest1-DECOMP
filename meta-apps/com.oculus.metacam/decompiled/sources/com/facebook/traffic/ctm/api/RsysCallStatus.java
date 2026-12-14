package com.facebook.traffic.ctm.api;

/* loaded from: classes.dex */
public class RsysCallStatus {
    public final long heartbeatMs;
    public final State state;

    public enum State {
        ONGOING,
        ENDED
    }

    public static final class Builder {
        public State state = State.ENDED;
        public long heartbeatMs = 0;

        public RsysCallStatus build() {
            return new RsysCallStatus(this);
        }

        public Builder heartbeatMs(long j) {
            this.heartbeatMs = j;
            return this;
        }

        public Builder state(State state) {
            this.state = state;
            return this;
        }
    }

    public RsysCallStatus(Builder builder) {
        this.state = builder.state;
        this.heartbeatMs = builder.heartbeatMs;
    }

    public long getHeartbeatMs() {
        return this.heartbeatMs;
    }

    public State getState() {
        return this.state;
    }
}
