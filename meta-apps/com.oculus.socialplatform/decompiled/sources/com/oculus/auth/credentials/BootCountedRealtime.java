package com.oculus.auth.credentials;

import android.os.SystemClock;
import com.facebook.infer.annotation.NullsafeStrict;
import com.oculus.auth.coreutil.SettingsUtils;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass001;
import kotlin.C1Gf;

@NullsafeStrict
@Immutable
/* loaded from: classes2.dex */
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
        return C1Gf.A05(Integer.valueOf(this.mBootCount), Long.valueOf(this.mElapsedRealtime));
    }

    public boolean sameBootCountAndEarlierThan(BootCountedRealtime bootCountedRealtime, long j) {
        return this.mBootCount == bootCountedRealtime.mBootCount && this.mElapsedRealtime < bootCountedRealtime.mElapsedRealtime - j;
    }

    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("BootCountedRealtime{");
        A0j.append(this.mBootCount);
        A0j.append(",");
        A0j.append(this.mElapsedRealtime);
        return AnonymousClass001.A0Z("}", A0j);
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
