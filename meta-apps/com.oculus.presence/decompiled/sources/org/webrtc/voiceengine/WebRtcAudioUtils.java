package org.webrtc.voiceengine;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C00170Hu;
import android.media.AudioDeviceInfo;
import android.media.AudioManager;
import android.os.Build;
import androidx.core.view.MotionEventCompat;
import java.util.Arrays;
import java.util.List;
import org.webrtc.ContextUtils;
import org.webrtc.Logging;

/* loaded from: classes.dex */
public final class WebRtcAudioUtils {
    public static final int DEFAULT_SAMPLE_RATE_HZ = 16000;
    public static final String TAG = "WebRtcAudioUtils";
    public static int defaultInputSampleRateHz = 16000;
    public static int defaultOutputSampleRateHz = 16000;
    public static boolean isDefaultInputSampleRateOverridden;
    public static boolean isDefaultOutputSampleRateOverridden;
    public static boolean useWebRtcBasedAcousticEchoCanceler;
    public static boolean useWebRtcBasedNoiseSuppressor;
    public static final String[] BLACKLISTED_OPEN_SL_ES_MODELS = new String[0];
    public static final String[] BLACKLISTED_AEC_MODELS = new String[0];
    public static final String[] BLACKLISTED_NS_MODELS = new String[0];

    public static String deviceTypeToString(int i) {
        switch (i) {
            case 1:
                return "TYPE_BUILTIN_EARPIECE";
            case 2:
                return "TYPE_BUILTIN_SPEAKER";
            case 3:
                return "TYPE_WIRED_HEADSET";
            case 4:
                return "TYPE_WIRED_HEADPHONES";
            case 5:
                return "TYPE_LINE_ANALOG";
            case 6:
                return "TYPE_LINE_DIGITAL";
            case 7:
                return "TYPE_BLUETOOTH_SCO";
            case 8:
                return "TYPE_BLUETOOTH_A2DP";
            case 9:
                return "TYPE_HDMI";
            case 10:
                return "TYPE_HDMI_ARC";
            case 11:
                return "TYPE_USB_DEVICE";
            case 12:
                return "TYPE_USB_ACCESSORY";
            case 13:
                return "TYPE_DOCK";
            case 14:
                return "TYPE_FM";
            case 15:
                return "TYPE_BUILTIN_MIC";
            case 16:
                return "TYPE_FM_TUNER";
            case 17:
                return "TYPE_TV_TUNER";
            case 18:
                return "TYPE_TELEPHONY";
            case 19:
                return "TYPE_AUX_LINE";
            case 20:
                return "TYPE_IP";
            case MotionEventCompat.AXIS_WHEEL /* 21 */:
                return "TYPE_BUS";
            case MotionEventCompat.AXIS_GAS /* 22 */:
                return "TYPE_USB_HEADSET";
            default:
                return "TYPE_UNKNOWN";
        }
    }

    public static boolean isAutomaticGainControlSupported() {
        return false;
    }

    public static void logAudioDeviceInfo(String str, AudioManager audioManager) {
        AudioDeviceInfo[] devices = audioManager.getDevices(3);
        int length = devices.length;
        if (length != 0) {
            Logging.d(str, "Audio Devices: ");
            int i = 0;
            do {
                AudioDeviceInfo audioDeviceInfo = devices[i];
                StringBuilder A0o = AnonymousClass000.A0o("  ");
                A0o.append(deviceTypeToString(audioDeviceInfo.getType()));
                A0o.append(audioDeviceInfo.isSource() ? "(in): " : "(out): ");
                if (audioDeviceInfo.getChannelCounts().length > 0) {
                    A0o.append("channels=");
                    A0o.append(Arrays.toString(audioDeviceInfo.getChannelCounts()));
                    A0o.append(", ");
                }
                if (audioDeviceInfo.getEncodings().length > 0) {
                    A0o.append("encodings=");
                    A0o.append(Arrays.toString(audioDeviceInfo.getEncodings()));
                    A0o.append(", ");
                }
                if (audioDeviceInfo.getSampleRates().length > 0) {
                    A0o.append("sample rates=");
                    A0o.append(Arrays.toString(audioDeviceInfo.getSampleRates()));
                    A0o.append(", ");
                }
                A0o.append("id=");
                Logging.d(str, AnonymousClass003.A0S(A0o, audioDeviceInfo.getId()));
                i++;
            } while (i < length);
        }
    }

    public static void logAudioStateVolume(String str, AudioManager audioManager) {
        int[] iArr = {0, 3, 2, 4, 5, 1};
        Logging.d(str, "Audio State: ");
        boolean isVolumeFixed = audioManager.isVolumeFixed();
        Logging.d(str, C00170Hu.A0H("  fixed volume=", isVolumeFixed));
        if (isVolumeFixed) {
            return;
        }
        int i = 0;
        do {
            int i2 = iArr[i];
            StringBuilder A0z = AnonymousClass001.A0z();
            A0z.append(C00170Hu.A0B("  ", streamTypeToString(i2), ": "));
            A0z.append("volume=");
            A0z.append(audioManager.getStreamVolume(i2));
            A0z.append(", max=");
            A0z.append(audioManager.getStreamMaxVolume(i2));
            logIsStreamMute(str, audioManager, i2, A0z);
            Logging.d(str, A0z.toString());
            i++;
        } while (i < 6);
    }

    public static String modeToString(int i) {
        return i != 0 ? i != 1 ? i != 2 ? i != 3 ? "MODE_INVALID" : "MODE_IN_COMMUNICATION" : "MODE_IN_CALL" : "MODE_RINGTONE" : "MODE_NORMAL";
    }

    public static String streamTypeToString(int i) {
        return i != 0 ? i != 1 ? i != 2 ? i != 3 ? i != 4 ? i != 5 ? "STREAM_INVALID" : "STREAM_NOTIFICATION" : "STREAM_ALARM" : "STREAM_MUSIC" : "STREAM_RING" : "STREAM_SYSTEM" : "STREAM_VOICE_CALL";
    }

    public static boolean deviceIsBlacklistedForOpenSLESUsage() {
        return Arrays.asList(BLACKLISTED_OPEN_SL_ES_MODELS).contains(Build.MODEL);
    }

    public static List getBlackListedModelsForAecUsage() {
        return Arrays.asList(BLACKLISTED_AEC_MODELS);
    }

    public static List getBlackListedModelsForNsUsage() {
        return Arrays.asList(BLACKLISTED_NS_MODELS);
    }

    public static synchronized int getDefaultInputSampleRateHz() {
        int i;
        synchronized (WebRtcAudioUtils.class) {
            i = defaultInputSampleRateHz;
        }
        return i;
    }

    public static synchronized int getDefaultOutputSampleRateHz() {
        int i;
        synchronized (WebRtcAudioUtils.class) {
            i = defaultOutputSampleRateHz;
        }
        return i;
    }

    public static String getThreadInfo() {
        StringBuilder A0o = AnonymousClass000.A0o("@[name=");
        Thread currentThread = Thread.currentThread();
        A0o.append(currentThread.getName());
        A0o.append(", id=");
        A0o.append(currentThread.getId());
        return AnonymousClass000.A0k("]", A0o);
    }

    public static boolean hasMicrophone() {
        return ContextUtils.applicationContext.getPackageManager().hasSystemFeature("android.hardware.microphone");
    }

    public static synchronized boolean isDefaultInputSampleRateOverridden() {
        boolean z;
        synchronized (WebRtcAudioUtils.class) {
            z = isDefaultInputSampleRateOverridden;
        }
        return z;
    }

    public static synchronized boolean isDefaultOutputSampleRateOverridden() {
        boolean z;
        synchronized (WebRtcAudioUtils.class) {
            z = isDefaultOutputSampleRateOverridden;
        }
        return z;
    }

    public static void logAudioStateBasic(String str, AudioManager audioManager) {
        StringBuilder A0o = AnonymousClass000.A0o("Audio State: audio mode: ");
        A0o.append(modeToString(audioManager.getMode()));
        A0o.append(", has mic: ");
        A0o.append(hasMicrophone());
        A0o.append(", mic muted: ");
        A0o.append(audioManager.isMicrophoneMute());
        A0o.append(", music active: ");
        A0o.append(audioManager.isMusicActive());
        A0o.append(", speakerphone: ");
        A0o.append(audioManager.isSpeakerphoneOn());
        A0o.append(", BT SCO: ");
        A0o.append(audioManager.isBluetoothScoOn());
        Logging.d(str, A0o.toString());
    }

    public static void logDeviceInfo(String str) {
        StringBuilder A0o = AnonymousClass000.A0o("Android SDK: ");
        A0o.append(Build.VERSION.SDK_INT);
        A0o.append(", Release: ");
        A0o.append(Build.VERSION.RELEASE);
        A0o.append(", Brand: ");
        A0o.append(Build.BRAND);
        A0o.append(", Device: ");
        A0o.append(Build.DEVICE);
        A0o.append(", Id: ");
        A0o.append(Build.ID);
        A0o.append(", Hardware: ");
        A0o.append(Build.HARDWARE);
        A0o.append(", Manufacturer: ");
        A0o.append(Build.MANUFACTURER);
        A0o.append(", Model: ");
        A0o.append(Build.MODEL);
        A0o.append(", Product: ");
        Logging.d(str, AnonymousClass000.A0k(Build.PRODUCT, A0o));
    }

    public static void logIsStreamMute(String str, AudioManager audioManager, int i, StringBuilder sb) {
        sb.append(", muted=");
        sb.append(audioManager.isStreamMute(i));
    }

    public static boolean runningOnEmulator() {
        return Build.HARDWARE.equals("goldfish") && Build.BRAND.startsWith("generic_");
    }

    public static synchronized void setDefaultInputSampleRateHz(int i) {
        synchronized (WebRtcAudioUtils.class) {
            isDefaultInputSampleRateOverridden = true;
            defaultInputSampleRateHz = i;
        }
    }

    public static synchronized void setDefaultOutputSampleRateHz(int i) {
        synchronized (WebRtcAudioUtils.class) {
            isDefaultOutputSampleRateOverridden = true;
            defaultOutputSampleRateHz = i;
        }
    }

    public static synchronized void setWebRtcBasedAcousticEchoCanceler(boolean z) {
        synchronized (WebRtcAudioUtils.class) {
            useWebRtcBasedAcousticEchoCanceler = z;
        }
    }

    public static synchronized void setWebRtcBasedAutomaticGainControl(boolean z) {
        synchronized (WebRtcAudioUtils.class) {
            Logging.w(TAG, "setWebRtcBasedAutomaticGainControl() is deprecated");
        }
    }

    public static synchronized void setWebRtcBasedNoiseSuppressor(boolean z) {
        synchronized (WebRtcAudioUtils.class) {
            useWebRtcBasedNoiseSuppressor = z;
        }
    }

    public static synchronized boolean useWebRtcBasedAcousticEchoCanceler() {
        boolean z;
        synchronized (WebRtcAudioUtils.class) {
            if (useWebRtcBasedAcousticEchoCanceler) {
                Logging.w(TAG, "Overriding default behavior; now using WebRTC AEC!");
            }
            z = useWebRtcBasedAcousticEchoCanceler;
        }
        return z;
    }

    public static synchronized boolean useWebRtcBasedAutomaticGainControl() {
        synchronized (WebRtcAudioUtils.class) {
        }
        return true;
    }

    public static synchronized boolean useWebRtcBasedNoiseSuppressor() {
        boolean z;
        synchronized (WebRtcAudioUtils.class) {
            if (useWebRtcBasedNoiseSuppressor) {
                Logging.w(TAG, "Overriding default behavior; now using WebRTC NS!");
            }
            z = useWebRtcBasedNoiseSuppressor;
        }
        return z;
    }

    public static boolean isAcousticEchoCancelerSupported() {
        return WebRtcAudioEffects.canUseAcousticEchoCanceler();
    }

    public static boolean isNoiseSuppressorSupported() {
        return WebRtcAudioEffects.canUseNoiseSuppressor();
    }

    public static boolean isVolumeFixed(AudioManager audioManager) {
        return audioManager.isVolumeFixed();
    }

    public static void logAudioState(String str) {
        logDeviceInfo(str);
        AudioManager audioManager = (AudioManager) ContextUtils.applicationContext.getSystemService("audio");
        logAudioStateBasic(str, audioManager);
        logAudioStateVolume(str, audioManager);
        logAudioDeviceInfo(str, audioManager);
    }
}
