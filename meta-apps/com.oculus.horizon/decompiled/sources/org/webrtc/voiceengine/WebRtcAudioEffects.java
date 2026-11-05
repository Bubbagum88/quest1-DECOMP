package org.webrtc.voiceengine;

import android.annotation.TargetApi;
import android.media.audiofx.AcousticEchoCanceler;
import android.media.audiofx.AudioEffect;
import android.media.audiofx.AutomaticGainControl;
import android.media.audiofx.NoiseSuppressor;
import android.os.Build;
import java.util.Arrays;
import java.util.List;
import java.util.UUID;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import org.webrtc.Logging;

/* loaded from: classes2.dex */
public class WebRtcAudioEffects {
    public static final UUID AOSP_ACOUSTIC_ECHO_CANCELER = UUID.fromString("bb392ec0-8d4d-11e0-a896-0002a5d5c51b");
    public static final UUID AOSP_AUTOMATIC_GAIN_CONTROL = UUID.fromString("aa8130e0-66fc-11e0-bad0-0002a5d5c51b");
    public static final UUID AOSP_NOISE_SUPPRESSOR = UUID.fromString("c06c8400-8e06-11e0-9cb6-0002a5d5c51b");
    public static final boolean DEBUG = false;
    public static final String TAG = "WebRtcAudioEffects";
    public static Boolean canUseAcousticEchoCanceler;
    public static Boolean canUseAutomaticGainControl;
    public static Boolean canUseNoiseSuppressor;
    public AcousticEchoCanceler aec = null;
    public AutomaticGainControl agc = null;
    public NoiseSuppressor ns = null;
    public boolean shouldEnableAec = false;
    public boolean shouldEnableAgc = false;
    public boolean shouldEnableNs = false;

    @TargetApi(18)
    private boolean effectTypeIsVoIP(UUID uuid) {
        return (AudioEffect.EFFECT_TYPE_AEC.equals(uuid) && AnonymousClass000.A1M(AcousticEchoCanceler.isAvailable() ? 1 : 0)) || (AudioEffect.EFFECT_TYPE_AGC.equals(uuid) && AnonymousClass000.A1M(AutomaticGainControl.isAvailable() ? 1 : 0)) || (AudioEffect.EFFECT_TYPE_NS.equals(uuid) && AnonymousClass000.A1M(NoiseSuppressor.isAvailable() ? 1 : 0));
    }

    public static void assertTrue(boolean z) {
        if (!z) {
            throw AnonymousClass000.A0G("Expected condition to be true");
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0021  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean canUseAcousticEchoCanceler() {
        /*
            java.lang.Boolean r0 = org.webrtc.voiceengine.WebRtcAudioEffects.canUseAcousticEchoCanceler
            if (r0 != 0) goto L34
            boolean r0 = android.media.audiofx.AcousticEchoCanceler.isAvailable()
            boolean r0 = kotlin.AnonymousClass000.A1M(r0)
            if (r0 == 0) goto L21
            boolean r0 = org.webrtc.voiceengine.WebRtcAudioUtils.useWebRtcBasedAcousticEchoCanceler()
            if (r0 != 0) goto L21
            boolean r0 = isAcousticEchoCancelerBlacklisted()
            if (r0 != 0) goto L21
            boolean r1 = isAcousticEchoCancelerExcludedByUUID()
            r0 = 1
            if (r1 == 0) goto L22
        L21:
            r0 = 0
        L22:
            java.lang.Boolean r1 = new java.lang.Boolean
            r1.<init>(r0)
            org.webrtc.voiceengine.WebRtcAudioEffects.canUseAcousticEchoCanceler = r1
            java.lang.String r0 = "canUseAcousticEchoCanceler: "
            java.lang.String r1 = kotlin.AnonymousClass000.A0T(r0, r1)
            java.lang.String r0 = "WebRtcAudioEffects"
            org.webrtc.Logging.d(r0, r1)
        L34:
            java.lang.Boolean r0 = org.webrtc.voiceengine.WebRtcAudioEffects.canUseAcousticEchoCanceler
            boolean r0 = r0.booleanValue()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: org.webrtc.voiceengine.WebRtcAudioEffects.canUseAcousticEchoCanceler():boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0021  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean canUseAutomaticGainControl() {
        /*
            java.lang.Boolean r0 = org.webrtc.voiceengine.WebRtcAudioEffects.canUseAutomaticGainControl
            if (r0 != 0) goto L34
            boolean r0 = android.media.audiofx.AutomaticGainControl.isAvailable()
            boolean r0 = kotlin.AnonymousClass000.A1M(r0)
            if (r0 == 0) goto L21
            boolean r0 = org.webrtc.voiceengine.WebRtcAudioUtils.useWebRtcBasedAutomaticGainControl()
            if (r0 != 0) goto L21
            boolean r0 = isAutomaticGainControlBlacklisted()
            if (r0 != 0) goto L21
            boolean r1 = isAutomaticGainControlExcludedByUUID()
            r0 = 1
            if (r1 == 0) goto L22
        L21:
            r0 = 0
        L22:
            java.lang.Boolean r1 = new java.lang.Boolean
            r1.<init>(r0)
            org.webrtc.voiceengine.WebRtcAudioEffects.canUseAutomaticGainControl = r1
            java.lang.String r0 = "canUseAutomaticGainControl: "
            java.lang.String r1 = kotlin.AnonymousClass000.A0T(r0, r1)
            java.lang.String r0 = "WebRtcAudioEffects"
            org.webrtc.Logging.d(r0, r1)
        L34:
            java.lang.Boolean r0 = org.webrtc.voiceengine.WebRtcAudioEffects.canUseAutomaticGainControl
            boolean r0 = r0.booleanValue()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: org.webrtc.voiceengine.WebRtcAudioEffects.canUseAutomaticGainControl():boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0021  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean canUseNoiseSuppressor() {
        /*
            java.lang.Boolean r0 = org.webrtc.voiceengine.WebRtcAudioEffects.canUseNoiseSuppressor
            if (r0 != 0) goto L34
            boolean r0 = android.media.audiofx.NoiseSuppressor.isAvailable()
            boolean r0 = kotlin.AnonymousClass000.A1M(r0)
            if (r0 == 0) goto L21
            boolean r0 = org.webrtc.voiceengine.WebRtcAudioUtils.useWebRtcBasedNoiseSuppressor()
            if (r0 != 0) goto L21
            boolean r0 = isNoiseSuppressorBlacklisted()
            if (r0 != 0) goto L21
            boolean r1 = isNoiseSuppressorExcludedByUUID()
            r0 = 1
            if (r1 == 0) goto L22
        L21:
            r0 = 0
        L22:
            java.lang.Boolean r1 = new java.lang.Boolean
            r1.<init>(r0)
            org.webrtc.voiceengine.WebRtcAudioEffects.canUseNoiseSuppressor = r1
            java.lang.String r0 = "canUseNoiseSuppressor: "
            java.lang.String r1 = kotlin.AnonymousClass000.A0T(r0, r1)
            java.lang.String r0 = "WebRtcAudioEffects"
            org.webrtc.Logging.d(r0, r1)
        L34:
            java.lang.Boolean r0 = org.webrtc.voiceengine.WebRtcAudioEffects.canUseNoiseSuppressor
            boolean r0 = r0.booleanValue()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: org.webrtc.voiceengine.WebRtcAudioEffects.canUseNoiseSuppressor():boolean");
    }

    public static WebRtcAudioEffects create() {
        return new WebRtcAudioEffects();
    }

    public static boolean isAcousticEchoCancelerBlacklisted() {
        List listAsList = Arrays.asList(WebRtcAudioUtils.BLACKLISTED_AEC_MODELS);
        String str = Build.MODEL;
        boolean zContains = listAsList.contains(str);
        if (zContains) {
            Logging.w(TAG, C003303x.A02(str, " is blacklisted for HW AEC usage!"));
        }
        return zContains;
    }

    public static boolean isAutomaticGainControlBlacklisted() {
        List listAsList = Arrays.asList(WebRtcAudioUtils.BLACKLISTED_AGC_MODELS);
        String str = Build.MODEL;
        boolean zContains = listAsList.contains(str);
        if (zContains) {
            Logging.w(TAG, C003303x.A02(str, " is blacklisted for HW AGC usage!"));
        }
        return zContains;
    }

    public static boolean isNoiseSuppressorBlacklisted() {
        List listAsList = Arrays.asList(WebRtcAudioUtils.BLACKLISTED_NS_MODELS);
        String str = Build.MODEL;
        boolean zContains = listAsList.contains(str);
        if (zContains) {
            Logging.w(TAG, C003303x.A02(str, " is blacklisted for HW NS usage!"));
        }
        return zContains;
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x0094  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x00ea  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void enable(int r11) {
        /*
            Method dump skipped, instructions count: 392
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: org.webrtc.voiceengine.WebRtcAudioEffects.enable(int):void");
    }

    public void release() {
        Logging.d(TAG, "release");
        AcousticEchoCanceler acousticEchoCanceler = this.aec;
        if (acousticEchoCanceler != null) {
            acousticEchoCanceler.release();
            this.aec = null;
        }
        AutomaticGainControl automaticGainControl = this.agc;
        if (automaticGainControl != null) {
            automaticGainControl.release();
            this.agc = null;
        }
        NoiseSuppressor noiseSuppressor = this.ns;
        if (noiseSuppressor != null) {
            noiseSuppressor.release();
            this.ns = null;
        }
    }

    public boolean setAEC(boolean z) {
        StringBuilder sbA0f = AnonymousClass000.A0f("setAEC(");
        sbA0f.append(z);
        Logging.d(TAG, AnonymousClass000.A0U(")", sbA0f));
        if (!canUseAcousticEchoCanceler()) {
            Logging.w(TAG, "Platform AEC is not supported");
            this.shouldEnableAec = false;
            return false;
        }
        if (this.aec == null || z == this.shouldEnableAec) {
            this.shouldEnableAec = z;
            return true;
        }
        Logging.e(TAG, "Platform AEC state can't be modified while recording");
        return false;
    }

    public boolean setAGC(boolean z) {
        StringBuilder sbA0f = AnonymousClass000.A0f("setAGC(");
        sbA0f.append(z);
        Logging.d(TAG, AnonymousClass000.A0U(")", sbA0f));
        if (!canUseAutomaticGainControl()) {
            Logging.w(TAG, "Platform AGC is not supported");
            this.shouldEnableAgc = false;
            return false;
        }
        if (this.agc == null || z == this.shouldEnableAgc) {
            this.shouldEnableAgc = z;
            return true;
        }
        Logging.e(TAG, "Platform AGC state can't be modified while recording");
        return false;
    }

    public boolean setNS(boolean z) {
        StringBuilder sbA0f = AnonymousClass000.A0f("setNS(");
        sbA0f.append(z);
        Logging.d(TAG, AnonymousClass000.A0U(")", sbA0f));
        if (!canUseNoiseSuppressor()) {
            Logging.w(TAG, "Platform NS is not supported");
            this.shouldEnableNs = false;
            return false;
        }
        if (this.ns == null || z == this.shouldEnableNs) {
            this.shouldEnableNs = z;
            return true;
        }
        Logging.e(TAG, "Platform NS state can't be modified while recording");
        return false;
    }

    public WebRtcAudioEffects() {
        Logging.d(TAG, C003303x.A02("ctor", WebRtcAudioUtils.getThreadInfo()));
    }

    @TargetApi(18)
    public static boolean isAcousticEchoCancelerExcludedByUUID() {
        for (AudioEffect.Descriptor descriptor : AudioEffect.queryEffects()) {
            if (descriptor.type.equals(AudioEffect.EFFECT_TYPE_AEC) && descriptor.uuid.equals(AOSP_ACOUSTIC_ECHO_CANCELER)) {
                return true;
            }
        }
        return false;
    }

    public static boolean isAcousticEchoCancelerSupported() {
        return AnonymousClass000.A1M(AcousticEchoCanceler.isAvailable() ? 1 : 0);
    }

    @TargetApi(18)
    public static boolean isAutomaticGainControlExcludedByUUID() {
        for (AudioEffect.Descriptor descriptor : AudioEffect.queryEffects()) {
            if (descriptor.type.equals(AudioEffect.EFFECT_TYPE_AGC) && descriptor.uuid.equals(AOSP_AUTOMATIC_GAIN_CONTROL)) {
                return true;
            }
        }
        return false;
    }

    public static boolean isAutomaticGainControlSupported() {
        return AnonymousClass000.A1M(AutomaticGainControl.isAvailable() ? 1 : 0);
    }

    @TargetApi(18)
    public static boolean isNoiseSuppressorExcludedByUUID() {
        for (AudioEffect.Descriptor descriptor : AudioEffect.queryEffects()) {
            if (descriptor.type.equals(AudioEffect.EFFECT_TYPE_NS) && descriptor.uuid.equals(AOSP_NOISE_SUPPRESSOR)) {
                return true;
            }
        }
        return false;
    }

    public static boolean isNoiseSuppressorSupported() {
        return AnonymousClass000.A1M(NoiseSuppressor.isAvailable() ? 1 : 0);
    }
}
