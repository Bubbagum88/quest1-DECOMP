package org.webrtc.voiceengine;

import X.AnonymousClass000;
import X.AnonymousClass003;
import android.media.audiofx.AcousticEchoCanceler;
import android.media.audiofx.AudioEffect;
import android.media.audiofx.NoiseSuppressor;
import android.os.Build;
import java.util.Arrays;
import java.util.List;
import java.util.UUID;
import org.webrtc.Logging;

/* loaded from: classes.dex */
public class WebRtcAudioEffects {
    public static final UUID AOSP_ACOUSTIC_ECHO_CANCELER = UUID.fromString("bb392ec0-8d4d-11e0-a896-0002a5d5c51b");
    public static final UUID AOSP_NOISE_SUPPRESSOR = UUID.fromString("c06c8400-8e06-11e0-9cb6-0002a5d5c51b");
    public static final boolean DEBUG = false;
    public static final String TAG = "WebRtcAudioEffects";
    public static AudioEffect.Descriptor[] cachedEffects;
    public AcousticEchoCanceler aec;
    public NoiseSuppressor ns;
    public boolean shouldEnableAec;
    public boolean shouldEnableNs;

    private boolean effectTypeIsVoIP(UUID uuid) {
        UUID uuid2 = AudioEffect.EFFECT_TYPE_AEC;
        if (!uuid2.equals(uuid) || !isEffectTypeAvailable(uuid2)) {
            UUID uuid3 = AudioEffect.EFFECT_TYPE_NS;
            if (!uuid3.equals(uuid) || !isEffectTypeAvailable(uuid3)) {
                return false;
            }
        }
        return true;
    }

    public static boolean isAcousticEchoCancelerExcludedByUUID() {
        for (AudioEffect.Descriptor descriptor : getAvailableEffects()) {
            if (descriptor.type.equals(AudioEffect.EFFECT_TYPE_AEC) && descriptor.uuid.equals(AOSP_ACOUSTIC_ECHO_CANCELER)) {
                return true;
            }
        }
        return false;
    }

    public static boolean isNoiseSuppressorExcludedByUUID() {
        for (AudioEffect.Descriptor descriptor : getAvailableEffects()) {
            if (descriptor.type.equals(AudioEffect.EFFECT_TYPE_NS) && descriptor.uuid.equals(AOSP_NOISE_SUPPRESSOR)) {
                return true;
            }
        }
        return false;
    }

    public static void assertTrue(boolean z) {
        if (!z) {
            throw AnonymousClass003.A0M("Expected condition to be true");
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0019, code lost:
    
        if (isAcousticEchoCancelerExcludedByUUID() != false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean canUseAcousticEchoCanceler() {
        /*
            java.util.UUID r0 = android.media.audiofx.AudioEffect.EFFECT_TYPE_AEC
            boolean r0 = isEffectTypeAvailable(r0)
            if (r0 == 0) goto L1b
            boolean r0 = org.webrtc.voiceengine.WebRtcAudioUtils.useWebRtcBasedAcousticEchoCanceler()
            if (r0 != 0) goto L1b
            boolean r0 = isAcousticEchoCancelerBlacklisted()
            if (r0 != 0) goto L1b
            boolean r0 = isAcousticEchoCancelerExcludedByUUID()
            r2 = 1
            if (r0 == 0) goto L1c
        L1b:
            r2 = 0
        L1c:
            java.lang.String r0 = "canUseAcousticEchoCanceler: "
            java.lang.String r1 = X.C00170Hu.A0H(r0, r2)
            java.lang.String r0 = "WebRtcAudioEffects"
            org.webrtc.Logging.d(r0, r1)
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: org.webrtc.voiceengine.WebRtcAudioEffects.canUseAcousticEchoCanceler():boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0019, code lost:
    
        if (isNoiseSuppressorExcludedByUUID() != false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean canUseNoiseSuppressor() {
        /*
            java.util.UUID r0 = android.media.audiofx.AudioEffect.EFFECT_TYPE_NS
            boolean r0 = isEffectTypeAvailable(r0)
            if (r0 == 0) goto L1b
            boolean r0 = org.webrtc.voiceengine.WebRtcAudioUtils.useWebRtcBasedNoiseSuppressor()
            if (r0 != 0) goto L1b
            boolean r0 = isNoiseSuppressorBlacklisted()
            if (r0 != 0) goto L1b
            boolean r0 = isNoiseSuppressorExcludedByUUID()
            r2 = 1
            if (r0 == 0) goto L1c
        L1b:
            r2 = 0
        L1c:
            java.lang.String r0 = "canUseNoiseSuppressor: "
            java.lang.String r1 = X.C00170Hu.A0H(r0, r2)
            java.lang.String r0 = "WebRtcAudioEffects"
            org.webrtc.Logging.d(r0, r1)
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: org.webrtc.voiceengine.WebRtcAudioEffects.canUseNoiseSuppressor():boolean");
    }

    public static WebRtcAudioEffects create() {
        return new WebRtcAudioEffects();
    }

    public static AudioEffect.Descriptor[] getAvailableEffects() {
        AudioEffect.Descriptor[] descriptorArr = cachedEffects;
        if (descriptorArr != null) {
            return descriptorArr;
        }
        AudioEffect.Descriptor[] queryEffects = AudioEffect.queryEffects();
        cachedEffects = queryEffects;
        return queryEffects;
    }

    public static boolean isAcousticEchoCancelerBlacklisted() {
        List asList = Arrays.asList(WebRtcAudioUtils.BLACKLISTED_AEC_MODELS);
        String str = Build.MODEL;
        boolean contains = asList.contains(str);
        if (contains) {
            Logging.w(TAG, AnonymousClass000.A0k(" is blacklisted for HW AEC usage!", AnonymousClass000.A0n(str)));
        }
        return contains;
    }

    public static boolean isAcousticEchoCancelerEffectAvailable() {
        return isEffectTypeAvailable(AudioEffect.EFFECT_TYPE_AEC);
    }

    public static boolean isAcousticEchoCancelerSupported() {
        return isEffectTypeAvailable(AudioEffect.EFFECT_TYPE_AEC);
    }

    public static boolean isNoiseSuppressorBlacklisted() {
        List asList = Arrays.asList(WebRtcAudioUtils.BLACKLISTED_NS_MODELS);
        String str = Build.MODEL;
        boolean contains = asList.contains(str);
        if (contains) {
            Logging.w(TAG, AnonymousClass000.A0k(" is blacklisted for HW NS usage!", AnonymousClass000.A0n(str)));
        }
        return contains;
    }

    public static boolean isNoiseSuppressorEffectAvailable() {
        return isEffectTypeAvailable(AudioEffect.EFFECT_TYPE_NS);
    }

    public static boolean isNoiseSuppressorSupported() {
        return isEffectTypeAvailable(AudioEffect.EFFECT_TYPE_NS);
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0045, code lost:
    
        if (canUseAcousticEchoCanceler() == false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void enable(int r11) {
        /*
            r10 = this;
            java.lang.String r1 = "enable(audioSession="
            java.lang.String r0 = ")"
            java.lang.String r0 = X.C00170Hu.A09(r1, r0, r11)
            java.lang.String r2 = "WebRtcAudioEffects"
            org.webrtc.Logging.d(r2, r0)
            android.media.audiofx.AcousticEchoCanceler r0 = r10.aec
            r6 = 1
            boolean r0 = X.AnonymousClass001.A1Y(r0)
            assertTrue(r0)
            android.media.audiofx.NoiseSuppressor r0 = r10.ns
            boolean r0 = X.AnonymousClass001.A1Y(r0)
            assertTrue(r0)
            java.util.UUID r0 = android.media.audiofx.AudioEffect.EFFECT_TYPE_AEC
            boolean r0 = isEffectTypeAvailable(r0)
            java.lang.String r5 = ", is now: "
            java.lang.String r4 = ", enable: "
            java.lang.String r3 = "enabled"
            java.lang.String r9 = "disabled"
            if (r0 == 0) goto L7c
            android.media.audiofx.AcousticEchoCanceler r0 = android.media.audiofx.AcousticEchoCanceler.create(r11)
            r10.aec = r0
            if (r0 == 0) goto Ld0
            boolean r8 = r0.getEnabled()
            boolean r0 = r10.shouldEnableAec
            if (r0 == 0) goto L47
            boolean r0 = canUseAcousticEchoCanceler()
            r1 = 1
            if (r0 != 0) goto L48
        L47:
            r1 = 0
        L48:
            android.media.audiofx.AcousticEchoCanceler r0 = r10.aec
            int r0 = r0.setEnabled(r1)
            if (r0 == 0) goto L55
            java.lang.String r0 = "Failed to set the AcousticEchoCanceler state"
            org.webrtc.Logging.e(r2, r0)
        L55:
            java.lang.String r0 = "AcousticEchoCanceler: was "
            java.lang.StringBuilder r7 = X.AnonymousClass000.A0o(r0)
            r0 = r9
            if (r8 == 0) goto L5f
            r0 = r3
        L5f:
            r7.append(r0)
            r7.append(r4)
            r7.append(r1)
            r7.append(r5)
            android.media.audiofx.AcousticEchoCanceler r0 = r10.aec
            boolean r1 = r0.getEnabled()
            r0 = r9
            if (r1 == 0) goto L75
            r0 = r3
        L75:
            java.lang.String r0 = X.AnonymousClass000.A0k(r0, r7)
            org.webrtc.Logging.d(r2, r0)
        L7c:
            java.util.UUID r0 = android.media.audiofx.AudioEffect.EFFECT_TYPE_NS
            boolean r0 = isEffectTypeAvailable(r0)
            if (r0 == 0) goto Lcd
            android.media.audiofx.NoiseSuppressor r0 = android.media.audiofx.NoiseSuppressor.create(r11)
            r10.ns = r0
            if (r0 == 0) goto Ld6
            boolean r7 = r0.getEnabled()
            boolean r0 = r10.shouldEnableNs
            if (r0 == 0) goto Lce
            boolean r0 = canUseNoiseSuppressor()
            if (r0 == 0) goto Lce
        L9a:
            android.media.audiofx.NoiseSuppressor r0 = r10.ns
            int r0 = r0.setEnabled(r6)
            if (r0 == 0) goto La7
            java.lang.String r0 = "Failed to set the NoiseSuppressor state"
            org.webrtc.Logging.e(r2, r0)
        La7:
            java.lang.String r0 = "NoiseSuppressor: was "
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0o(r0)
            r0 = r9
            if (r7 == 0) goto Lb1
            r0 = r3
        Lb1:
            r1.append(r0)
            r1.append(r4)
            r1.append(r6)
            r1.append(r5)
            android.media.audiofx.NoiseSuppressor r0 = r10.ns
            boolean r0 = r0.getEnabled()
            if (r0 != 0) goto Lc6
            r3 = r9
        Lc6:
            java.lang.String r0 = X.AnonymousClass000.A0k(r3, r1)
            org.webrtc.Logging.d(r2, r0)
        Lcd:
            return
        Lce:
            r6 = 0
            goto L9a
        Ld0:
            java.lang.String r0 = "Failed to create the AcousticEchoCanceler instance"
            org.webrtc.Logging.e(r2, r0)
            goto L7c
        Ld6:
            java.lang.String r0 = "Failed to create the NoiseSuppressor instance"
            org.webrtc.Logging.e(r2, r0)
            return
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
        NoiseSuppressor noiseSuppressor = this.ns;
        if (noiseSuppressor != null) {
            noiseSuppressor.release();
            this.ns = null;
        }
    }

    public boolean setAEC(boolean z) {
        StringBuilder A0o = AnonymousClass000.A0o("setAEC(");
        A0o.append(z);
        Logging.d(TAG, AnonymousClass000.A0k(")", A0o));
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

    public boolean setNS(boolean z) {
        StringBuilder A0o = AnonymousClass000.A0o("setNS(");
        A0o.append(z);
        Logging.d(TAG, AnonymousClass000.A0k(")", A0o));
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
        Logging.d(TAG, AnonymousClass000.A0k(WebRtcAudioUtils.getThreadInfo(), AnonymousClass000.A0n("ctor")));
    }

    public static boolean isEffectTypeAvailable(UUID uuid) {
        AudioEffect.Descriptor[] availableEffects = getAvailableEffects();
        if (availableEffects == null) {
            return false;
        }
        for (AudioEffect.Descriptor descriptor : availableEffects) {
            if (descriptor.type.equals(uuid)) {
                return true;
            }
        }
        return false;
    }
}
