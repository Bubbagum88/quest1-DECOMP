package org.webrtc.voiceengine;

import android.content.Context;
import android.os.Build;
import android.os.Process;
import java.util.Arrays;
import java.util.List;
import kotlin.AnonymousClass000;
import org.webrtc.Logging;

/* loaded from: classes2.dex */
public final class WebRtcAudioUtils {
    public static final int DEFAULT_SAMPLE_RATE_HZ = 16000;
    public static final String TAG = "WebRtcAudioUtils";
    public static int defaultSampleRateHz = 16000;
    public static boolean isDefaultSampleRateOverridden;
    public static boolean useWebRtcBasedAcousticEchoCanceler;
    public static boolean useWebRtcBasedAutomaticGainControl;
    public static boolean useWebRtcBasedNoiseSuppressor;
    public static final String[] BLACKLISTED_OPEN_SL_ES_MODELS = new String[0];
    public static final String[] BLACKLISTED_AEC_MODELS = {"D6503", "ONE A2005"};
    public static final String[] BLACKLISTED_AGC_MODELS = {"Nexus 10", "Nexus 9"};
    public static final String[] BLACKLISTED_NS_MODELS = {"Nexus 10", "Nexus 9", "ONE A2005"};

    public static boolean deviceIsBlacklistedForOpenSLESUsage() {
        return Arrays.asList(BLACKLISTED_OPEN_SL_ES_MODELS).contains(Build.MODEL);
    }

    public static List<String> getBlackListedModelsForAecUsage() {
        return Arrays.asList(BLACKLISTED_AEC_MODELS);
    }

    public static List<String> getBlackListedModelsForAgcUsage() {
        return Arrays.asList(BLACKLISTED_AGC_MODELS);
    }

    public static List<String> getBlackListedModelsForNsUsage() {
        return Arrays.asList(BLACKLISTED_NS_MODELS);
    }

    public static synchronized int getDefaultSampleRateHz() {
        return defaultSampleRateHz;
    }

    public static String getThreadInfo() {
        StringBuilder sbA0f = AnonymousClass000.A0f("@[name=");
        Thread threadCurrentThread = Thread.currentThread();
        sbA0f.append(threadCurrentThread.getName());
        sbA0f.append(", id=");
        sbA0f.append(threadCurrentThread.getId());
        return AnonymousClass000.A0U("]", sbA0f);
    }

    public static synchronized boolean isDefaultSampleRateOverridden() {
        return isDefaultSampleRateOverridden;
    }

    public static void logDeviceInfo(String str) {
        StringBuilder sbA0f = AnonymousClass000.A0f("Android SDK: ");
        sbA0f.append(Build.VERSION.SDK_INT);
        sbA0f.append(", Release: ");
        sbA0f.append(Build.VERSION.RELEASE);
        sbA0f.append(", Brand: ");
        sbA0f.append(Build.BRAND);
        sbA0f.append(", Device: ");
        sbA0f.append(Build.DEVICE);
        sbA0f.append(", Id: ");
        sbA0f.append(Build.ID);
        sbA0f.append(", Hardware: ");
        sbA0f.append(Build.HARDWARE);
        sbA0f.append(", Manufacturer: ");
        sbA0f.append(Build.MANUFACTURER);
        sbA0f.append(", Model: ");
        sbA0f.append(Build.MODEL);
        sbA0f.append(", Product: ");
        Logging.d(str, AnonymousClass000.A0U(Build.PRODUCT, sbA0f));
    }

    public static boolean runningOnEmulator() {
        return Build.HARDWARE.equals("goldfish") && Build.BRAND.startsWith("generic_");
    }

    public static synchronized void setDefaultSampleRateHz(int i) {
        isDefaultSampleRateOverridden = true;
        defaultSampleRateHz = i;
    }

    public static synchronized void setWebRtcBasedAcousticEchoCanceler(boolean z) {
        useWebRtcBasedAcousticEchoCanceler = z;
    }

    public static synchronized void setWebRtcBasedAutomaticGainControl(boolean z) {
        useWebRtcBasedAutomaticGainControl = z;
    }

    public static synchronized void setWebRtcBasedNoiseSuppressor(boolean z) {
        useWebRtcBasedNoiseSuppressor = z;
    }

    public static synchronized boolean useWebRtcBasedAcousticEchoCanceler() {
        if (useWebRtcBasedAcousticEchoCanceler) {
            Logging.w(TAG, "Overriding default behavior; now using WebRTC AEC!");
        }
        return useWebRtcBasedAcousticEchoCanceler;
    }

    public static synchronized boolean useWebRtcBasedAutomaticGainControl() {
        if (useWebRtcBasedAutomaticGainControl) {
            Logging.w(TAG, "Overriding default behavior; now using WebRTC AGC!");
        }
        return useWebRtcBasedAutomaticGainControl;
    }

    public static synchronized boolean useWebRtcBasedNoiseSuppressor() {
        if (useWebRtcBasedNoiseSuppressor) {
            Logging.w(TAG, "Overriding default behavior; now using WebRTC NS!");
        }
        return useWebRtcBasedNoiseSuppressor;
    }

    public static boolean hasPermission(Context context, String str) {
        return AnonymousClass000.A1N(context.checkPermission(str, Process.myPid(), Process.myUid()));
    }

    public static boolean runningOnGingerBreadOrHigher() {
        return true;
    }

    public static boolean runningOnJellyBeanMR1OrHigher() {
        return true;
    }

    public static boolean runningOnJellyBeanMR2OrHigher() {
        return true;
    }

    public static boolean runningOnJellyBeanOrHigher() {
        return true;
    }

    public static boolean runningOnLollipopOrHigher() {
        return true;
    }
}
