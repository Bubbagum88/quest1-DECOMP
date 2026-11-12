package X;

import android.content.Context;
import android.os.Looper;

/* renamed from: X.0Vg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07570Vg {
    public boolean A00;
    public final InterfaceC07620Vl A01;
    public final C0WW A02;

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0WW] */
    public C07570Vg(Context context, Looper looper, C0W8 c0w8) {
        final Context applicationContext = context.getApplicationContext();
        this.A02 = new Object(applicationContext) { // from class: X.0WW
            public final Context A00;

            {
                this.A00 = applicationContext;
            }
        };
        this.A01 = c0w8.A3N(null, looper);
    }
}
