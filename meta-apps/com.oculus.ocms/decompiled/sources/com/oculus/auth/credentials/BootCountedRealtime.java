package com.oculus.auth.credentials;

import android.os.SystemClock;
import com.facebook.infer.annotation.NullsafeStrict;
import com.oculus.auth.coreutil.SettingsUtils;
import java.util.Arrays;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass000;

@NullsafeStrict
@Immutable
/* loaded from: classes.dex */
public final class BootCountedRealtime {
    public final int mBootCount;
    public final long mElapsedRealtime;

    public int hashCode() {
        return Arrays.hashCode(new Object[]{Integer.valueOf(this.mBootCount), Long.valueOf(this.mElapsedRealtime)});
    }

    public boolean equals(@Nullable Object obj) {
        if (!(obj instanceof BootCountedRealtime)) {
            return false;
        }
        BootCountedRealtime bootCountedRealtime = (BootCountedRealtime) obj;
        return this.mBootCount == bootCountedRealtime.mBootCount && this.mElapsedRealtime == bootCountedRealtime.mElapsedRealtime;
    }

    public boolean sameBootCountAndEarlierThan(BootCountedRealtime bootCountedRealtime, long j) {
        return this.mBootCount == bootCountedRealtime.mBootCount && this.mElapsedRealtime < bootCountedRealtime.mElapsedRealtime - j;
    }

    public String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("BootCountedRealtime{");
        sbA0Y.append(this.mBootCount);
        sbA0Y.append(",");
        sbA0Y.append(this.mElapsedRealtime);
        return AnonymousClass000.A0Q("}", sbA0Y);
    }

    public BootCountedRealtime(int i, long j) {
        this.mBootCount = i;
        this.mElapsedRealtime = j;
    }

    public static BootCountedRealtime current(SettingsUtils settingsUtils) {
        return of(settingsUtils, SystemClock.elapsedRealtime());
    }

    public static BootCountedRealtime of(SettingsUtils settingsUtils, long j) {
        return new BootCountedRealtime(settingsUtils.getBootCount(), j);
    }

    public static BootCountedRealtime of(int i, long j) {
        return new BootCountedRealtime(i, j);
    }
}
