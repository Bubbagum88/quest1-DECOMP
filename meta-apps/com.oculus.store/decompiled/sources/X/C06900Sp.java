package X;

import android.os.Handler;

/* renamed from: X.0Sp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06900Sp {
    public final Handler A00;
    public final C0TY A01;

    public C06900Sp(Handler handler, C0TY c0ty) {
        handler.getClass();
        this.A00 = handler;
        this.A01 = c0ty;
    }

    public final void A00(final C012305n c012305n) {
        this.A00.post(new Runnable() { // from class: X.0TV
            public static final String __redex_internal_original_name = "VideoRendererEventListener$EventDispatcher$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
                C06900Sp c06900Sp = this;
                c06900Sp.A01.onVideoSizeChanged(c012305n);
            }
        });
    }
}
