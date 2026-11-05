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

    public boolean sameBootCountAndEarlierThan(BootCountedRealtime bootCountedRealtime, long j) {
        return this.mBootCount == bootCountedRealtime.mBootCount && this.mElapsedRealtime < bootCountedRealtime.mElapsedRealtime - j;
    }

    public String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("BootCountedRealtime{");
        sbA0f.append(this.mBootCount);
        sbA0f.append(",");
        sbA0f.append(this.mElapsedRealtime);
        return AnonymousClass000.A0U("}", sbA0f);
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

    public int hashCode() {
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        AnonymousClass000.A1E(objArrA1Z, this.mBootCount);
        objArrA1Z[1] = Long.valueOf(this.mElapsedRealtime);
        return Arrays.hashCode(objArrA1Z);
    }

    public static BootCountedRealtime of(int i, long j) {
        return new BootCountedRealtime(i, j);
    }
}
