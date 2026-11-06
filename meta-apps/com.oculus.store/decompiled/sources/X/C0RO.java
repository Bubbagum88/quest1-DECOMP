package X;

import android.os.Handler;
import androidx.media3.common.util.Util;

/* renamed from: X.0RO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RO implements InterfaceC06520Qz {
    public C0RT A00;
    public boolean A01;
    public final C05720Nw A02;
    public final /* synthetic */ C0RF A03;

    public C0RO(C0RF c0rf, C05720Nw c05720Nw) {
        this.A03 = c0rf;
        this.A02 = c05720Nw;
    }

    @Override // X.InterfaceC06520Qz
    public final void AJx() {
        Handler handler = this.A03.A01;
        handler.getClass();
        Util.A0P(handler, new Runnable() { // from class: X.0RQ
            public static final String __redex_internal_original_name = "DefaultDrmSessionManager$PreacquiredSessionReference$$ExternalSyntheticLambda1";

            @Override // java.lang.Runnable
            public final void run() {
                C0RO c0ro = this.A00;
                if (c0ro.A01) {
                    return;
                }
                C0RT c0rt = c0ro.A00;
                if (c0rt != null) {
                    c0rt.AJy(c0ro.A02);
                }
                c0ro.A03.A0C.remove(c0ro);
                c0ro.A01 = true;
            }
        });
    }
}
