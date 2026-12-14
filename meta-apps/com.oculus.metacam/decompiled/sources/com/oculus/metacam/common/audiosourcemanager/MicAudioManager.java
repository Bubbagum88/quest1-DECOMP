package com.oculus.metacam.common.audiosourcemanager;

import androidx.annotation.VisibleForTesting;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import com.oculus.metacam.common.logging.WithALog;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
/* loaded from: classes.dex */
public final class MicAudioManager implements WithALog {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public final HybridData mHybridData = initHybrid();

    @Metadata
    public static final class Companion {
    }

    @DoNotStrip
    public native int captureMicrophoneDataNative(@NotNull short[] sArr);

    @DoNotStrip
    @VisibleForTesting
    @NotNull
    public final native HybridData initHybrid();

    @DoNotStrip
    public native void startNative();

    @DoNotStrip
    public native void stopNative();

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
