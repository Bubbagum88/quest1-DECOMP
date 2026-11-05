package com.facebook.hyperspace.api2.models;

import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Arrays;

@DoNotStrip
/* loaded from: classes.dex */
public final class Participant {
    public final int audioState;
    public final boolean isCaller;
    public boolean isNewIdentityKey;
    public final float playbackVolume;
    public int[] publicIdentityKey;
    public final int state;
    public final String userId;

    public Participant(boolean z, String str, int i, int i2, float f) {
        this(z, str, i, i2, f, new int[0], false);
    }

    public Participant(boolean z, String str, int i, int i2, float f, int[] iArr, boolean z2) {
        this.publicIdentityKey = null;
        this.isNewIdentityKey = false;
        this.isCaller = z;
        this.userId = str;
        this.state = i;
        this.audioState = i2;
        this.playbackVolume = f;
        this.publicIdentityKey = iArr;
        this.isNewIdentityKey = z2;
    }

    public String toString() {
        return "{userId=" + this.userId + ", isCaller=" + this.isCaller + ", state=" + Utils.participantStateToString(this.state) + ", audioState=" + Utils.audioStateToString(this.audioState) + ", playbackVolume=" + this.playbackVolume + ", publicIdentityKey=" + Arrays.toString(this.publicIdentityKey) + ", isNewIdentityKey=" + this.isNewIdentityKey + "}";
    }

    public boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof Participant)) {
            return false;
        }
        Participant participant = (Participant) obj;
        return participant.isCaller == this.isCaller && participant.userId.equals(this.userId) && participant.state == this.state && participant.audioState == this.audioState && participant.playbackVolume == this.playbackVolume && participant.publicIdentityKey == this.publicIdentityKey && participant.isNewIdentityKey == this.isNewIdentityKey;
    }

    public static class Builder {
        private boolean isCaller = false;
        private String userId = "";
        private int state = 0;
        private int audioState = 0;
        private float playbackVolume = 0.0f;
        public int[] publicIdentityKey = null;
        public boolean isNewIdentityKey = false;

        public Participant build() {
            return new Participant(this.isCaller, this.userId, this.state, this.audioState, this.playbackVolume, this.publicIdentityKey, this.isNewIdentityKey);
        }

        public Builder withIsCaller(boolean z) {
            this.isCaller = z;
            return this;
        }

        public Builder withUserId(String str) {
            this.userId = str;
            return this;
        }

        public Builder withParticipantState(int i) {
            this.state = i;
            return this;
        }

        public Builder withAudioState(int i) {
            this.audioState = i;
            return this;
        }

        public Builder withPlaybackVolume(float f) {
            this.playbackVolume = f;
            return this;
        }

        public Builder withPublicIdentityKey(int[] iArr) {
            this.publicIdentityKey = iArr;
            return this;
        }

        public Builder withIsNewIdentityKey(boolean z) {
            this.isNewIdentityKey = z;
            return this;
        }
    }
}
