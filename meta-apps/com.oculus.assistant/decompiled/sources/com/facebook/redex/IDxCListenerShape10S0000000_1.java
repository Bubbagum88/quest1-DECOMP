package com.facebook.redex;

import X.AnonymousClass002;
import X.C02940Rv;
import X.C05420dw;
import X.C0Hx;
import X.C0LX;
import X.C0bF;
import X.C0cP;
import android.media.AudioManager;
import android.media.MediaPlayer;

/* loaded from: classes2.dex */
public class IDxCListenerShape10S0000000_1 implements MediaPlayer.OnCompletionListener {
    public final int A00;

    public IDxCListenerShape10S0000000_1(int i) {
        this.A00 = i;
    }

    @Override // android.media.MediaPlayer.OnCompletionListener
    public final void onCompletion(MediaPlayer mediaPlayer) {
        if (C0bF.A04()) {
            C0cP A00 = C0cP.A00();
            if (!C05420dw.A00.A00.getBoolean("audio_ducking_enabled", false) || A00.A01) {
                return;
            }
            A00.A01 = true;
            Object systemService = C0Hx.A00().getSystemService("audio");
            C02940Rv.A09(systemService, "null cannot be cast to non-null type android.media.AudioManager");
            A00.A00 = ((AudioManager) systemService).getStreamVolume(3);
            Object systemService2 = C0Hx.A00().getSystemService("audio");
            C02940Rv.A09(systemService2, "null cannot be cast to non-null type android.media.AudioManager");
            int min = Math.min(((AudioManager) systemService2).getStreamVolume(3) - 3, 3);
            int min2 = Math.min(A00.A00, min);
            Object systemService3 = C0Hx.A00().getSystemService("audio");
            C02940Rv.A09(systemService3, "null cannot be cast to non-null type android.media.AudioManager");
            ((AudioManager) systemService3).setStreamVolume(3, min2, 0);
            C0LX.A0F("AudioDuckingManager", AnonymousClass002.A01("Ducking audio setting volume to ", min));
        }
    }
}
