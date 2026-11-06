package X;

import android.media.AudioTrack;
import android.os.Handler;
import android.os.Looper;

/* renamed from: X.0bV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09620bV {
    public final /* synthetic */ C09270aw A02;
    public final Handler A01 = new Handler(Looper.myLooper());
    public final AudioTrack.StreamEventCallback A00 = new AudioTrack.StreamEventCallback() { // from class: X.0bW
        @Override // android.media.AudioTrack.StreamEventCallback
        public final void onDataRequest(AudioTrack audioTrack, int i) {
            InterfaceC09640bX interfaceC09640bX;
            C09270aw c09270aw = this.A00.A02;
            if (audioTrack.equals(c09270aw.A05) && (interfaceC09640bX = c09270aw.A0A) != null && c09270aw.A0G) {
                interfaceC09640bX.AFX();
            }
        }

        @Override // android.media.AudioTrack.StreamEventCallback
        public final void onTearDown(AudioTrack audioTrack) {
            InterfaceC09640bX interfaceC09640bX;
            C09270aw c09270aw = this.A00.A02;
            if (audioTrack.equals(c09270aw.A05) && (interfaceC09640bX = c09270aw.A0A) != null && c09270aw.A0G) {
                interfaceC09640bX.AFX();
            }
        }
    };

    public C09620bV(C09270aw c09270aw) {
        this.A02 = c09270aw;
    }

    public final void A00(AudioTrack audioTrack) {
        audioTrack.registerStreamEventCallback(new ExecutorC52612gD(this.A01, 0), this.A00);
    }

    public final void A01(AudioTrack audioTrack) {
        audioTrack.unregisterStreamEventCallback(this.A00);
        this.A01.removeCallbacksAndMessages(null);
    }
}
