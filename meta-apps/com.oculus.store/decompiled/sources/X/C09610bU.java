package X;

import android.media.AudioTrack;
import android.os.Handler;
import android.os.Looper;

/* renamed from: X.0bU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09610bU {
    public final /* synthetic */ C09280ax A02;
    public final Handler A01 = new Handler(Looper.myLooper());
    public final AudioTrack.StreamEventCallback A00 = new AudioTrack.StreamEventCallback() { // from class: X.0bT
        @Override // android.media.AudioTrack.StreamEventCallback
        public final void onDataRequest(AudioTrack audioTrack, int i) {
            InterfaceC09640bX interfaceC09640bX;
            C09280ax c09280ax = this.A00.A02;
            if (audioTrack.equals(c09280ax.A0C) && (interfaceC09640bX = c09280ax.A0J) != null && c09280ax.A0T) {
                interfaceC09640bX.AFX();
            }
        }

        @Override // android.media.AudioTrack.StreamEventCallback
        public final void onPresentationEnded(AudioTrack audioTrack) {
            C09280ax c09280ax = this.A00.A02;
            if (audioTrack.equals(c09280ax.A0C)) {
                c09280ax.A0Q = true;
            }
        }

        @Override // android.media.AudioTrack.StreamEventCallback
        public final void onTearDown(AudioTrack audioTrack) {
            InterfaceC09640bX interfaceC09640bX;
            C09280ax c09280ax = this.A00.A02;
            if (audioTrack.equals(c09280ax.A0C) && (interfaceC09640bX = c09280ax.A0J) != null && c09280ax.A0T) {
                interfaceC09640bX.AFX();
            }
        }
    };

    public C09610bU(C09280ax c09280ax) {
        this.A02 = c09280ax;
    }

    public final void A00(AudioTrack audioTrack) {
        audioTrack.registerStreamEventCallback(new ExecutorC52612gD(this.A01, 0), this.A00);
    }

    public final void A01(AudioTrack audioTrack) {
        audioTrack.unregisterStreamEventCallback(this.A00);
        this.A01.removeCallbacksAndMessages(null);
    }
}
