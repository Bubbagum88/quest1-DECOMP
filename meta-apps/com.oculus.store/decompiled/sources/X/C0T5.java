package X;

import android.os.Handler;

/* renamed from: X.0T5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0T5 {
    public final Handler A00;
    public final C0TS A01;

    public C0T5(Handler handler, C0TS c0ts) {
        handler.getClass();
        this.A00 = handler;
        this.A01 = c0ts;
    }

    public final void A00(final C012605r c012605r) {
        synchronized (c012605r) {
        }
        this.A00.post(new Runnable() { // from class: X.0TQ
            public static final String __redex_internal_original_name = "AudioRendererEventListener$EventDispatcher$$ExternalSyntheticLambda11";

            @Override // java.lang.Runnable
            public final void run() {
                C0T5 c0t5 = this;
                C012605r c012605r2 = c012605r;
                synchronized (c012605r2) {
                }
                c0t5.A01.onAudioDisabled(c012605r2);
            }
        });
    }
}
