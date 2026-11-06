package X;

import android.content.Context;
import android.os.Looper;

/* renamed from: X.08h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C018508h {
    public final C07780Wb A00;

    public C018508h(Context context, Looper looper, Looper looper2, final Runnable runnable) {
        this.A00 = new C07780Wb(context, looper, looper2, C0W8.A00, new InterfaceC08000Wx() { // from class: X.08i
            @Override // X.InterfaceC08000Wx
            public final void ADL() {
                runnable.run();
            }
        });
    }
}
