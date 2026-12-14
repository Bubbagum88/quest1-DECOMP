package com.facebook.redex;

import X.C0WN;
import X.C0cP;
import android.media.MediaPlayer;

/* loaded from: classes2.dex */
public class IDxCListenerShape15S0100000_1 implements MediaPlayer.OnCompletionListener {
    public Object A00;
    public final int A01;

    public IDxCListenerShape15S0100000_1(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // android.media.MediaPlayer.OnCompletionListener
    public final void onCompletion(MediaPlayer mediaPlayer) {
        if (this.A01 == 0) {
            ((C0WN) this.A00).A4D(false);
            return;
        }
        C0cP.A00().A03("AudioFileManager");
        MediaPlayer.OnCompletionListener onCompletionListener = (MediaPlayer.OnCompletionListener) this.A00;
        if (onCompletionListener != null) {
            onCompletionListener.onCompletion(mediaPlayer);
        }
    }
}
