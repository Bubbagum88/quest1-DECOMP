package com.facebook.hyperspace.api2.models;

import X.AnonymousClass000;
import androidx.core.view.MotionEventCompat;
import java.util.Arrays;

/* loaded from: classes2.dex */
public final class Participant {
    public final int audioState;
    public final boolean isCaller;
    public boolean isNewIdentityKey;
    public final float playbackVolume;
    public int[] publicIdentityKey;
    public final int state;
    public final String userId;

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
        String str;
        StringBuilder A0o = AnonymousClass000.A0o("{userId=");
        A0o.append(this.userId);
        A0o.append(", isCaller=");
        A0o.append(this.isCaller);
        A0o.append(", state=");
        switch (this.state) {
            case 0:
                str = "Unknown";
                break;
            case 1:
                str = "Adding";
                break;
            case 2:
                str = "Contacting";
                break;
            case 3:
                str = "Ringing";
                break;
            case 4:
                str = "Accepting";
                break;
            case 5:
                str = "Pre-Connecting";
                break;
            case 6:
                str = "Connecting";
                break;
            case 7:
                str = "Connected";
                break;
            case 8:
                str = "Removing";
                break;
            case 9:
                str = "Disconnected";
                break;
            case 10:
                str = "No Answer";
                break;
            case 11:
                str = "Rejected";
                break;
            case 12:
                str = "Unreachable";
                break;
            case 13:
                str = "Connection Dropped";
                break;
            case 14:
                str = "Participant Limit Reached";
                break;
            case 15:
                str = "In Another Call";
                break;
            case 16:
                str = "Ring Type Unsupported";
                break;
            case 17:
                str = "Pending Approval";
                break;
            case 18:
            default:
                str = null;
                break;
            case 19:
                str = "Denying";
                break;
            case 20:
                str = "Approved";
                break;
            case MotionEventCompat.AXIS_WHEEL /* 21 */:
                str = "Failed Approval";
                break;
            case MotionEventCompat.AXIS_GAS /* 22 */:
                str = "Hangup In Waiting Room";
                break;
        }
        A0o.append(str);
        A0o.append(", audioState=");
        int i = this.audioState;
        A0o.append(i != 0 ? i != 1 ? i != 2 ? null : "MicRecordingInactive" : "Un-Muted" : "Muted");
        A0o.append(", playbackVolume=");
        A0o.append(this.playbackVolume);
        A0o.append(", publicIdentityKey=");
        A0o.append(Arrays.toString(this.publicIdentityKey));
        A0o.append(", isNewIdentityKey=");
        A0o.append(this.isNewIdentityKey);
        return AnonymousClass000.A0k("}", A0o);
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

    public Participant(boolean z, String str, int i, int i2, float f) {
        this(z, str, i, i2, f, new int[0], false);
    }
}
