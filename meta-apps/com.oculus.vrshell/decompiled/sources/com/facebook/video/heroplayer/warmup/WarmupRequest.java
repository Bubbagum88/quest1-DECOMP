package com.facebook.video.heroplayer.warmup;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class WarmupRequest {

    public enum WarmupSlot {
        UNSPECIFIED,
        FORWARD,
        BACKWARD,
        SEE_MORE,
        REACTIVE
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        throw null;
    }

    public final int hashCode() {
        throw null;
    }
}
