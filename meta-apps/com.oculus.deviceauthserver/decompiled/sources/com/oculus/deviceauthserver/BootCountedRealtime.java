package com.oculus.deviceauthserver;

import android.content.Context;
import android.os.SystemClock;
import android.provider.Settings;
import com.android.internal.annotations.Immutable;

@Immutable
/* loaded from: classes.dex */
final class BootCountedRealtime {
    final int mBootCount;
    final long mElapsedRealtime;

    BootCountedRealtime(int i, long j) {
        this.mBootCount = i;
        this.mElapsedRealtime = j;
    }

    BootCountedRealtime plus(long j) {
        return new BootCountedRealtime(this.mBootCount, this.mElapsedRealtime + j);
    }

    boolean sameBootCountAndEarlierThan(BootCountedRealtime bootCountedRealtime, long j) {
        return this.mBootCount == bootCountedRealtime.mBootCount && this.mElapsedRealtime < bootCountedRealtime.mElapsedRealtime - j;
    }

    static BootCountedRealtime current(Context context) {
        try {
            return new BootCountedRealtime(Settings.Global.getInt(context.getContentResolver(), "boot_count"), SystemClock.elapsedRealtime());
        } catch (Settings.SettingNotFoundException unused) {
            throw new IllegalStateException("Error reading BOOT_COUNT");
        }
    }
}
