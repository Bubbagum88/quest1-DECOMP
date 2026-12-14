package X;

import android.media.AudioAttributes;
import android.media.AudioFocusRequest;
import android.media.AudioManager;
import java.util.HashSet;

/* renamed from: X.0cP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0cP {
    public static final C09L A06 = C0SA.A0U(2);
    public int A00;
    public boolean A01;
    public final AudioFocusRequest A02;
    public final AudioManager.OnAudioFocusChangeListener A03;
    public final AudioManager A04;
    public final HashSet A05;

    public static C0cP A00() {
        return (C0cP) A06.getValue();
    }

    public final void A01() {
        if (C05420dw.A00.A00.getBoolean("audio_ducking_enabled", false) && this.A01) {
            C0LX.A0F("AudioDuckingManager", AnonymousClass002.A01("Unducking audio setting volume to ", this.A00));
            int i = this.A00;
            Object systemService = C0Hx.A00().getSystemService("audio");
            C02940Rv.A09(systemService, "null cannot be cast to non-null type android.media.AudioManager");
            ((AudioManager) systemService).setStreamVolume(3, i, 0);
            this.A01 = false;
        }
    }

    public final void A02(String str) {
        HashSet hashSet = this.A05;
        if (hashSet.contains(str)) {
            C0LX.A0U("AudioDuckingManager", "Audio focus has already been requested by tag=%s", str);
            return;
        }
        if (hashSet.isEmpty()) {
            if (this.A04.requestAudioFocus(this.A02) != 1) {
                C0LX.A0G("AudioDuckingManager", "Audio focus request failed");
                return;
            }
            C0LX.A0H("AudioDuckingManager", "Audio focus success");
        }
        hashSet.add(str);
    }

    public final void A03(String str) {
        HashSet hashSet = this.A05;
        if (!hashSet.contains(str)) {
            C0LX.A0U("AudioDuckingManager", "Audio focus was not requested by tag=%s", str);
            return;
        }
        hashSet.remove(str);
        if (hashSet.isEmpty()) {
            if (this.A04.abandonAudioFocusRequest(this.A02) == 1) {
                C0LX.A0H("AudioDuckingManager", "Abandon audio focus success");
            } else {
                C0LX.A0G("AudioDuckingManager", "Abandon audio focus failed");
            }
        }
    }

    public C0cP() {
        AudioManager.OnAudioFocusChangeListener onAudioFocusChangeListener = new AudioManager.OnAudioFocusChangeListener() { // from class: X.0cX
            @Override // android.media.AudioManager.OnAudioFocusChangeListener
            public final void onAudioFocusChange(int i) {
                String str;
                String str2;
                if (i == -3) {
                    str = "AudioDuckingManager";
                    str2 = "AUDIOFOCUS_LOSS_TRANSIENT_CAN_DUCK";
                } else if (i == -2) {
                    str = "AudioDuckingManager";
                    str2 = "AUDIOFOCUS_LOSS_TRANSIENT";
                } else if (i == -1) {
                    str = "AudioDuckingManager";
                    str2 = "AUDIOFOCUS_LOSS";
                } else {
                    if (i != 1) {
                        return;
                    }
                    str = "AudioDuckingManager";
                    str2 = "AUDIOFOCUS_GAIN";
                }
                C0LX.A0H(str, str2);
            }
        };
        this.A03 = onAudioFocusChangeListener;
        this.A05 = C0S9.A0n();
        Object systemService = C0Hx.A00().getSystemService("audio");
        C02940Rv.A09(systemService, "null cannot be cast to non-null type android.media.AudioManager");
        this.A04 = (AudioManager) systemService;
        AudioFocusRequest build = new AudioFocusRequest.Builder(3).setAudioAttributes(new AudioAttributes.Builder().setLegacyStreamType(5).setContentType(1).setUsage(16).build()).setWillPauseWhenDucked(true).setOnAudioFocusChangeListener(onAudioFocusChangeListener).build();
        C02940Rv.A03(build);
        this.A02 = build;
    }
}
