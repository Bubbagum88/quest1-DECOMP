package org.webrtc.voiceengine;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C00170Hu;
import android.media.AudioManager;
import android.media.AudioRecord;
import android.media.AudioTrack;
import android.os.Build;
import androidx.core.location.LocationManagerCompat;
import java.util.Timer;
import java.util.TimerTask;
import org.webrtc.ContextUtils;
import org.webrtc.Logging;

/* loaded from: classes.dex */
public class WebRtcAudioManager {
    public static final int BITS_PER_SAMPLE = 16;
    public static final boolean DEBUG = false;
    public static final int DEFAULT_FRAME_PER_BUFFER = 256;
    public static final String TAG = "WebRtcAudioManager";
    public static final boolean blacklistDeviceForAAudioUsage = true;
    public static boolean blacklistDeviceForOpenSLESUsage;
    public static boolean blacklistDeviceForOpenSLESUsageIsOverridden;
    public static boolean useStereoInput;
    public static boolean useStereoOutput;
    public boolean aAudio;
    public final AudioManager audioManager;
    public boolean hardwareAEC;
    public boolean hardwareAGC;
    public boolean hardwareNS;
    public boolean initialized;
    public int inputBufferSize;
    public int inputChannels;
    public int inputSampleRate;
    public boolean lowLatencyInput;
    public boolean lowLatencyOutput;
    public final long nativeAudioManager;
    public int nativeChannels;
    public int nativeSampleRate;
    public int outputBufferSize;
    public int outputChannels;
    public int outputSampleRate;
    public boolean proAudio;
    public final VolumeLogger volumeLogger;

    public class VolumeLogger {
        public static final String THREAD_NAME = "WebRtcVolumeLevelLoggerThread";
        public static final int TIMER_PERIOD_IN_SECONDS = 30;
        public final AudioManager audioManager;
        public Timer timer;

        public class LogVolumeTask extends TimerTask {
            public final int maxRingVolume;
            public final int maxVoiceCallVolume;

            public LogVolumeTask(int i, int i2) {
                this.maxRingVolume = i;
                this.maxVoiceCallVolume = i2;
            }

            @Override // java.util.TimerTask, java.lang.Runnable
            public void run() {
                StringBuilder A0o;
                int i;
                int mode = VolumeLogger.this.audioManager.getMode();
                if (mode == 1) {
                    A0o = AnonymousClass000.A0o("STREAM_RING stream volume: ");
                    A0o.append(VolumeLogger.this.audioManager.getStreamVolume(2));
                    A0o.append(" (max=");
                    i = this.maxRingVolume;
                } else {
                    if (mode != 3) {
                        return;
                    }
                    A0o = AnonymousClass000.A0o("VOICE_CALL stream volume: ");
                    A0o.append(VolumeLogger.this.audioManager.getStreamVolume(0));
                    A0o.append(" (max=");
                    i = this.maxVoiceCallVolume;
                }
                A0o.append(i);
                Logging.d(WebRtcAudioManager.TAG, AnonymousClass000.A0k(")", A0o));
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void stop() {
            Timer timer = this.timer;
            if (timer != null) {
                timer.cancel();
                this.timer = null;
            }
        }

        public void start() {
            Timer timer = new Timer(THREAD_NAME);
            this.timer = timer;
            timer.schedule(new LogVolumeTask(this.audioManager.getStreamMaxVolume(2), this.audioManager.getStreamMaxVolume(0)), 0L, LocationManagerCompat.GET_CURRENT_LOCATION_TIMEOUT_MS);
        }

        public VolumeLogger(AudioManager audioManager) {
            this.audioManager = audioManager;
        }
    }

    private native void nativeCacheAudioParameters(long j, int i, int i2, int i3, int i4, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, int i5, int i6);

    public WebRtcAudioManager(long j) {
        Logging.d(TAG, AnonymousClass000.A0k(WebRtcAudioUtils.getThreadInfo(), AnonymousClass000.A0n("ctor")));
        this.nativeAudioManager = j;
        AudioManager audioManager = (AudioManager) ContextUtils.applicationContext.getSystemService("audio");
        this.audioManager = audioManager;
        this.volumeLogger = new VolumeLogger(audioManager);
        storeAudioParameters();
        nativeCacheAudioParameters(j, this.outputSampleRate, this.inputSampleRate, this.outputChannels, this.inputChannels, this.hardwareAEC, this.hardwareAGC, this.hardwareNS, this.lowLatencyOutput, this.lowLatencyInput, this.proAudio, this.aAudio, this.outputBufferSize, this.inputBufferSize);
        WebRtcAudioUtils.logAudioState(TAG);
    }

    public static void assertTrue(boolean z) {
        if (!z) {
            throw AnonymousClass003.A0M("Expected condition to be true");
        }
    }

    private void dispose() {
        Logging.d(TAG, AnonymousClass000.A0k(WebRtcAudioUtils.getThreadInfo(), AnonymousClass000.A0n("dispose")));
        if (this.initialized) {
            this.volumeLogger.stop();
        }
    }

    private void enableCommunicationMode() {
        this.audioManager.setMode(3);
    }

    private int getInputSampleRateForApiLevel() {
        String property = this.audioManager.getProperty("android.media.property.OUTPUT_SAMPLE_RATE");
        return property == null ? WebRtcAudioUtils.getDefaultInputSampleRateHz() : Integer.parseInt(property);
    }

    public static int getMinInputFrameSize(int i, int i2) {
        return AudioRecord.getMinBufferSize(i, i2 == 1 ? 16 : 12, 2) / (i2 << 1);
    }

    public static int getMinOutputFrameSize(int i, int i2) {
        return AudioTrack.getMinBufferSize(i, i2 == 1 ? 4 : 12, 2) / (i2 << 1);
    }

    private int getOutputSampleRateForApiLevel() {
        String property = this.audioManager.getProperty("android.media.property.OUTPUT_SAMPLE_RATE");
        return property == null ? WebRtcAudioUtils.getDefaultOutputSampleRateHz() : Integer.parseInt(property);
    }

    public static synchronized boolean getStereoInput() {
        boolean z;
        synchronized (WebRtcAudioManager.class) {
            z = useStereoInput;
        }
        return z;
    }

    public static synchronized boolean getStereoOutput() {
        boolean z;
        synchronized (WebRtcAudioManager.class) {
            z = useStereoOutput;
        }
        return z;
    }

    private boolean hasEarpiece() {
        return ContextUtils.applicationContext.getPackageManager().hasSystemFeature("android.hardware.telephony");
    }

    private boolean init() {
        Logging.d(TAG, AnonymousClass000.A0k(WebRtcAudioUtils.getThreadInfo(), AnonymousClass000.A0n("init")));
        if (!this.initialized) {
            Logging.d(TAG, AnonymousClass000.A0k(WebRtcAudioUtils.modeToString(this.audioManager.getMode()), AnonymousClass000.A0n("audio mode is: ")));
            this.initialized = true;
            this.volumeLogger.start();
        }
        return true;
    }

    private boolean isAAudioSupported() {
        Logging.w(TAG, "AAudio support is currently disabled on all devices!");
        return false;
    }

    private boolean isCommunicationModeEnabled() {
        return AnonymousClass000.A1V(this.audioManager.getMode(), 3);
    }

    private boolean isDeviceBlacklistedForOpenSLESUsage() {
        boolean deviceIsBlacklistedForOpenSLESUsage = blacklistDeviceForOpenSLESUsageIsOverridden ? blacklistDeviceForOpenSLESUsage : WebRtcAudioUtils.deviceIsBlacklistedForOpenSLESUsage();
        if (deviceIsBlacklistedForOpenSLESUsage) {
            Logging.d(TAG, AnonymousClass000.A0k(" is blacklisted for OpenSL ES usage!", AnonymousClass000.A0n(Build.MODEL)));
        }
        return deviceIsBlacklistedForOpenSLESUsage;
    }

    private boolean isLowLatencyOutputSupported() {
        return ContextUtils.applicationContext.getPackageManager().hasSystemFeature("android.hardware.audio.low_latency");
    }

    private boolean isProAudioSupported() {
        return AnonymousClass000.A1S(ContextUtils.applicationContext.getPackageManager().hasSystemFeature("android.hardware.audio.pro") ? 1 : 0);
    }

    public static synchronized void setBlacklistDeviceForOpenSLESUsage(boolean z) {
        synchronized (WebRtcAudioManager.class) {
            blacklistDeviceForOpenSLESUsageIsOverridden = true;
            blacklistDeviceForOpenSLESUsage = z;
        }
    }

    public static synchronized void setStereoInput(boolean z) {
        synchronized (WebRtcAudioManager.class) {
            StringBuilder A0z = AnonymousClass001.A0z();
            A0z.append("Overriding default input behavior: setStereoInput(");
            A0z.append(z);
            Logging.w(TAG, AnonymousClass000.A0l(A0z, ')'));
            useStereoInput = z;
        }
    }

    public static synchronized void setStereoOutput(boolean z) {
        synchronized (WebRtcAudioManager.class) {
            StringBuilder A0z = AnonymousClass001.A0z();
            A0z.append("Overriding default output behavior: setStereoOutput(");
            A0z.append(z);
            Logging.w(TAG, AnonymousClass000.A0l(A0z, ')'));
            useStereoOutput = z;
        }
    }

    private int getLowLatencyInputFramesPerBuffer() {
        assertTrue(AnonymousClass000.A1S(isLowLatencyOutputSupported() ? 1 : 0));
        return getLowLatencyOutputFramesPerBuffer();
    }

    private int getLowLatencyOutputFramesPerBuffer() {
        assertTrue(isLowLatencyOutputSupported());
        String property = this.audioManager.getProperty("android.media.property.OUTPUT_FRAMES_PER_BUFFER");
        if (property != null) {
            return Integer.parseInt(property);
        }
        return 256;
    }

    private int getNativeInputSampleRate() {
        if (WebRtcAudioUtils.isDefaultInputSampleRateOverridden()) {
            Logging.d(TAG, C00170Hu.A09("Default input sample rate is overriden to ", " Hz", WebRtcAudioUtils.getDefaultInputSampleRateHz()));
            return WebRtcAudioUtils.getDefaultInputSampleRateHz();
        }
        int inputSampleRateForApiLevel = getInputSampleRateForApiLevel();
        Logging.d(TAG, C00170Hu.A09("Input sample rate is set to ", " Hz", inputSampleRateForApiLevel));
        return inputSampleRateForApiLevel;
    }

    private int getNativeOutputSampleRate() {
        if (WebRtcAudioUtils.runningOnEmulator()) {
            Logging.d(TAG, "Running emulator, overriding output sample rate to 8 kHz.");
            return 8000;
        }
        if (WebRtcAudioUtils.isDefaultOutputSampleRateOverridden()) {
            Logging.d(TAG, C00170Hu.A09("Default output sample rate is overriden to ", " Hz", WebRtcAudioUtils.getDefaultOutputSampleRateHz()));
            return WebRtcAudioUtils.getDefaultOutputSampleRateHz();
        }
        int outputSampleRateForApiLevel = getOutputSampleRateForApiLevel();
        Logging.d(TAG, C00170Hu.A09("Output sample rate is set to ", " Hz", outputSampleRateForApiLevel));
        return outputSampleRateForApiLevel;
    }

    public static boolean isAcousticEchoCancelerSupported() {
        return WebRtcAudioEffects.canUseAcousticEchoCanceler();
    }

    public static boolean isNoiseSuppressorSupported() {
        return WebRtcAudioEffects.canUseNoiseSuppressor();
    }

    private void storeAudioParameters() {
        this.outputChannels = getStereoOutput() ? 2 : 1;
        this.inputChannels = getStereoInput() ? 2 : 1;
        this.outputSampleRate = getNativeOutputSampleRate();
        this.inputSampleRate = getNativeInputSampleRate();
        this.hardwareAEC = WebRtcAudioEffects.canUseAcousticEchoCanceler();
        this.hardwareAGC = false;
        this.hardwareNS = WebRtcAudioEffects.canUseNoiseSuppressor();
        this.lowLatencyOutput = isLowLatencyOutputSupported();
        this.lowLatencyInput = AnonymousClass000.A1S(isLowLatencyOutputSupported() ? 1 : 0);
        this.proAudio = isProAudioSupported();
        Logging.w(TAG, "AAudio support is currently disabled on all devices!");
        this.aAudio = false;
        this.outputBufferSize = this.lowLatencyOutput ? getLowLatencyOutputFramesPerBuffer() : getMinOutputFrameSize(this.outputSampleRate, this.outputChannels);
        this.inputBufferSize = this.lowLatencyInput ? getLowLatencyInputFramesPerBuffer() : getMinInputFrameSize(this.inputSampleRate, this.inputChannels);
    }

    public boolean isLowLatencyInputSupported() {
        return AnonymousClass000.A1S(isLowLatencyOutputSupported() ? 1 : 0);
    }
}
