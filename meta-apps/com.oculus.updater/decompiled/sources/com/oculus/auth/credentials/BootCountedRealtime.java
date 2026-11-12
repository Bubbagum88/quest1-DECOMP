package com.oculus.auth.credentials;

import com.facebook.infer.annotation.NullsafeStrict;
import com.google.common.base.Objects;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@NullsafeStrict
@Immutable
/* loaded from: classes.dex */
public final class BootCountedRealtime {
    public final int mBootCount;
    public final long mElapsedRealtime;

    public boolean equals(@Nullable Object obj) {
        if (!(obj instanceof BootCountedRealtime)) {
            return false;
        }
        BootCountedRealtime bootCountedRealtime = (BootCountedRealtime) obj;
        return this.mBootCount == bootCountedRealtime.mBootCount && this.mElapsedRealtime == bootCountedRealtime.mElapsedRealtime;
    }

    public int hashCode() {
        return Objects.hashCode(Integer.valueOf(this.mBootCount), Long.valueOf(this.mElapsedRealtime));
    }

    public String toString() {
        return "BootCountedRealtime{" + this.mBootCount + "," + this.mElapsedRealtime + "}";
    }
}
