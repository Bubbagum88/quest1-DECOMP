package com.oculus.metacam.common.audiosourcemanager;

import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import com.oculus.metacam.common.logging.WithALog;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class AudioSourceManager implements WithALog {

    @NotNull
    public static final AudioSourceManager INSTANCE = new AudioSourceManager();

    @DoNotStrip
    public native int retrievePcmForCaptureNative(@NotNull short[] sArr, int i, int i2);

    static {
        SoLoader.loadLibrary("audiosourcemanager");
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }
}
