package com.facebook.cvat.ctaudioeffect;

import android.annotation.TargetApi;
import com.facebook.cvat.ctexperimentconfig.CTExperimentConfig;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.soloader.SoLoader;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.Nullable;
import org.webrtc.EglBase14Impl;

@DoNotStrip
@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CTAudioProcessor {
    public static final int SIGNED_SHORT_LIMIT = (int) Math.pow(2.0d, 15.0d);
    public static final int UNSIGNED_SHORT_MAX = (int) Math.pow(2.0d, 16.0d);
    public static boolean sIsNativeLibLoaded;
    public final List<Object> mGlobalAudioEffects;

    @DoNotStrip
    @Nullable
    public final HybridData mHybridData;
    public boolean mIsWarmingUp;
    public List<Object>[] mMediaEffects;
    public float mProcessingAmount;
    public boolean[] mTrackEnableFlags;
    public final int mWarmupDurationInSec;

    @DoNotStrip
    private native HybridData initHybridData();

    @DoNotStrip
    private native void nativeFlush();

    @DoNotStrip
    private native float nativeGetProcessingAmount();

    @DoNotStrip
    private native short nativeMixPCMAudioSamples(short s, short s2);

    @DoNotStrip
    private native void nativeProcess(ByteBuffer byteBuffer);

    @DoNotStrip
    private native void nativeSetProcessingAmount(float f);

    @DoNotStrip
    private native void nativeSetWarmupState(boolean z);

    @DoNotStrip
    private native void nativeSetupEngine(double d, int i, int i2);

    public CTAudioProcessor() {
        new CTExperimentConfig();
        this.mTrackEnableFlags = new boolean[0];
        this.mMediaEffects = new List[0];
        this.mGlobalAudioEffects = new ArrayList();
        this.mIsWarmingUp = false;
        this.mProcessingAmount = -1.0f;
        this.mWarmupDurationInSec = 5;
        loadNativeLib();
        this.mHybridData = initHybridData();
    }

    public static synchronized void loadNativeLib() {
        synchronized (CTAudioProcessor.class) {
            if (!sIsNativeLibLoaded) {
                SoLoader.loadLibrary("ctaudioprocessor-native");
                sIsNativeLibLoaded = true;
            }
        }
    }
}
