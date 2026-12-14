package com.facebook.hyperspace.api2.models;

import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Arrays;
import kotlin.AnonymousClass001;

@DoNotStrip
/* loaded from: classes2.dex */
public final class Participant {
    public final int audioState;
    public final boolean isCaller;
    public boolean isNewIdentityKey;
    public final float playbackVolume;
    public int[] publicIdentityKey;
    public final int state;
    public final String userId;

    public static class Builder {
        public boolean isCaller = false;
        public String userId = "";
        public int state = 0;
        public int audioState = 0;
        public float playbackVolume = com.oculus.qplclient.Utils.MEMORY_PRESSURE_0;
        public int[] publicIdentityKey = null;
        public boolean isNewIdentityKey = false;

        public Participant build() {
            return new Participant(this.isCaller, this.userId, this.state, this.audioState, this.playbackVolume, this.publicIdentityKey, this.isNewIdentityKey);
        }

        public Builder withAudioState(int i) {
            this.audioState = i;
            return this;
        }

        public Builder withIsCaller(boolean z) {
            this.isCaller = z;
            return this;
        }

        public Builder withIsNewIdentityKey(boolean z) {
            this.isNewIdentityKey = z;
            return this;
        }

        public Builder withParticipantState(int i) {
            this.state = i;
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

        public Builder withUserId(String str) {
            this.userId = str;
            return this;
        }
    }

    public Participant(boolean z, String str, int i, int i2, float f) {
        this(z, str, i, i2, f, new int[0], false);
    }

    public boolean equals(Object obj) {
        if (obj != this) {
            if (obj instanceof Participant) {
                Participant participant = (Participant) obj;
                if (participant.isCaller != this.isCaller || !participant.userId.equals(this.userId) || participant.state != this.state || participant.audioState != this.audioState || participant.playbackVolume != this.playbackVolume || participant.publicIdentityKey != this.publicIdentityKey || participant.isNewIdentityKey != this.isNewIdentityKey) {
                }
            }
            return false;
        }
        return true;
    }

    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("{userId=");
        A0j.append(this.userId);
        A0j.append(", isCaller=");
        A0j.append(this.isCaller);
        A0j.append(", state=");
        A0j.append(Utils.participantStateToString(this.state));
        A0j.append(", audioState=");
        A0j.append(Utils.audioStateToString(this.audioState));
        A0j.append(", playbackVolume=");
        A0j.append(this.playbackVolume);
        A0j.append(", publicIdentityKey=");
        A0j.append(Arrays.toString(this.publicIdentityKey));
        A0j.append(", isNewIdentityKey=");
        A0j.append(this.isNewIdentityKey);
        return AnonymousClass001.A0Z("}", A0j);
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
}
