package org.webrtc.voiceengine;

import android.annotation.TargetApi;
import android.content.Context;
import android.media.AudioManager;
import android.media.AudioRecord;
import android.media.AudioTrack;
import android.os.Build;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C08540qd;
import org.webrtc.Logging;

/* loaded from: classes2.dex */
public class WebRtcAudioManager {
    public static final String[] AUDIO_MODES = {"MODE_NORMAL", "MODE_RINGTONE", "MODE_IN_CALL", "MODE_IN_COMMUNICATION"};
    public static final int BITS_PER_SAMPLE = 16;
    public static final int CHANNELS = 1;
    public static final boolean DEBUG = false;
    public static final int DEFAULT_FRAME_PER_BUFFER = 256;
    public static final String TAG = "WebRtcAudioManager";
    public static boolean blacklistDeviceForOpenSLESUsage;
    public static boolean blacklistDeviceForOpenSLESUsageIsOverridden;
    public final AudioManager audioManager;
    public int channels;
    public final Context context;
    public boolean hardwareAEC;
    public boolean hardwareAGC;
    public boolean hardwareNS;
    public boolean initialized = false;
    public int inputBufferSize;
    public boolean lowLatencyOutput;
    public final long nativeAudioManager;
    public int nativeChannels;
    public int nativeSampleRate;
    public int outputBufferSize;
    public int sampleRate;

    public WebRtcAudioManager(Context context, long j) {
        Logging.d(TAG, C003303x.A02("ctor", WebRtcAudioUtils.getThreadInfo()));
        this.context = context;
        this.nativeAudioManager = j;
        this.audioManager = (AudioManager) context.getSystemService("audio");
        storeAudioParameters();
        nativeCacheAudioParameters(this.sampleRate, this.channels, this.hardwareAEC, this.hardwareAGC, this.hardwareNS, this.lowLatencyOutput, this.outputBufferSize, this.inputBufferSize, j);
    }

    private native void nativeCacheAudioParameters(int i, int i2, boolean z, boolean z2, boolean z3, boolean z4, int i3, int i4, long j);

    private void storeAudioParameters() {
        this.channels = 1;
        this.sampleRate = getNativeOutputSampleRate();
        this.hardwareAEC = WebRtcAudioEffects.canUseAcousticEchoCanceler();
        this.hardwareAGC = WebRtcAudioEffects.canUseAutomaticGainControl();
        this.hardwareNS = WebRtcAudioEffects.canUseNoiseSuppressor();
        boolean zIsLowLatencyOutputSupported = isLowLatencyOutputSupported();
        this.lowLatencyOutput = zIsLowLatencyOutputSupported;
        this.outputBufferSize = zIsLowLatencyOutputSupported ? getLowLatencyOutputFramesPerBuffer() : getMinOutputFrameSize(this.sampleRate, this.channels);
        this.inputBufferSize = getMinInputFrameSize(this.sampleRate, this.channels);
    }

    public static void assertTrue(boolean z) {
        if (!z) {
            throw AnonymousClass000.A0G("Expected condition to be true");
        }
    }

    private void dispose() {
        Logging.d(TAG, C003303x.A02("dispose", WebRtcAudioUtils.getThreadInfo()));
    }

    public static String getAudioModeString(int i) {
        if (i < 0) {
            return "Unknown";
        }
        String[] strArr = AUDIO_MODES;
        return i < strArr.length ? strArr[i] : "Unknown";
    }

    public static int getMinInputFrameSize(int i, int i2) {
        int i3 = i2 << 1;
        assertTrue(i2 == 1);
        return AudioRecord.getMinBufferSize(i, 16, 2) / i3;
    }

    public static int getMinOutputFrameSize(int i, int i2) {
        int i3;
        int i4 = i2 << 1;
        if (i2 == 1) {
            i3 = 4;
        } else {
            if (i2 != 2) {
                return -1;
            }
            i3 = 12;
        }
        return AudioTrack.getMinBufferSize(i, i3, 2) / i4;
    }

    @TargetApi(17)
    private int getSampleRateOnJellyBeanMR10OrHigher() {
        String property = this.audioManager.getProperty("android.media.property.OUTPUT_SAMPLE_RATE");
        return property == null ? WebRtcAudioUtils.getDefaultSampleRateHz() : Integer.parseInt(property);
    }

    private boolean hasEarpiece() {
        return this.context.getPackageManager().hasSystemFeature("android.hardware.telephony");
    }

    private boolean init() {
        Logging.d(TAG, C003303x.A02("init", WebRtcAudioUtils.getThreadInfo()));
        if (!this.initialized) {
            C08540qd.A1M("audio mode is: ", getAudioModeString(this.audioManager.getMode()), TAG);
            this.initialized = true;
        }
        return true;
    }

    private boolean isCommunicationModeEnabled() {
        return AnonymousClass000.A1R(this.audioManager.getMode(), 3);
    }

    private boolean isDeviceBlacklistedForOpenSLESUsage() {
        boolean zDeviceIsBlacklistedForOpenSLESUsage = blacklistDeviceForOpenSLESUsageIsOverridden ? blacklistDeviceForOpenSLESUsage : WebRtcAudioUtils.deviceIsBlacklistedForOpenSLESUsage();
        if (zDeviceIsBlacklistedForOpenSLESUsage) {
            Logging.e(TAG, C003303x.A02(Build.MODEL, " is blacklisted for OpenSL ES usage!"));
        }
        return zDeviceIsBlacklistedForOpenSLESUsage;
    }

    private boolean isLowLatencyOutputSupported() {
        return AnonymousClass000.A1M(this.context.getPackageManager().hasSystemFeature("android.hardware.audio.low_latency") ? 1 : 0);
    }

    public static synchronized void setBlacklistDeviceForOpenSLESUsage(boolean z) {
        blacklistDeviceForOpenSLESUsageIsOverridden = true;
        blacklistDeviceForOpenSLESUsage = z;
    }

    private int getLowLatencyInputFramesPerBuffer() {
        assertTrue(AnonymousClass000.A1M(isLowLatencyOutputSupported() ? 1 : 0));
        return getLowLatencyOutputFramesPerBuffer();
    }

    @TargetApi(17)
    private int getLowLatencyOutputFramesPerBuffer() {
        assertTrue(isLowLatencyOutputSupported());
        String property = this.audioManager.getProperty("android.media.property.OUTPUT_FRAMES_PER_BUFFER");
        if (property != null) {
            return Integer.parseInt(property);
        }
        return 256;
    }

    private int getNativeOutputSampleRate() {
        if (WebRtcAudioUtils.runningOnEmulator()) {
            Logging.d(TAG, "Running emulator, overriding sample rate to 8 kHz.");
            return 8000;
        }
        if (WebRtcAudioUtils.isDefaultSampleRateOverridden()) {
            Logging.d(TAG, C003303x.A06("Default sample rate is overriden to ", " Hz", WebRtcAudioUtils.getDefaultSampleRateHz()));
            return WebRtcAudioUtils.getDefaultSampleRateHz();
        }
        int sampleRateOnJellyBeanMR10OrHigher = getSampleRateOnJellyBeanMR10OrHigher();
        Logging.d(TAG, C003303x.A06("Sample rate is set to ", " Hz", sampleRateOnJellyBeanMR10OrHigher));
        return sampleRateOnJellyBeanMR10OrHigher;
    }

    public static boolean isAcousticEchoCancelerSupported() {
        return WebRtcAudioEffects.canUseAcousticEchoCanceler();
    }

    public static boolean isAutomaticGainControlSupported() {
        return WebRtcAudioEffects.canUseAutomaticGainControl();
    }

    public static boolean isNoiseSuppressorSupported() {
        return WebRtcAudioEffects.canUseNoiseSuppressor();
    }

    public static boolean isOpenSLESSupported() {
        return true;
    }

    public boolean isLowLatencyInputSupported() {
        return AnonymousClass000.A1M(isLowLatencyOutputSupported() ? 1 : 0);
    }
}
