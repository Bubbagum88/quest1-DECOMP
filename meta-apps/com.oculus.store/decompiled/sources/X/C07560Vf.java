package X;

import android.content.Context;
import android.os.Looper;

/* renamed from: X.0Vf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07560Vf {
    public boolean A00;
    public final InterfaceC07620Vl A01;
    public final C0WV A02;

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0WV] */
    public C07560Vf(Context context, Looper looper, C0W8 c0w8) {
        final Context applicationContext = context.getApplicationContext();
        this.A02 = new Object(applicationContext) { // from class: X.0WV
            public final Context A00;

            {
                this.A00 = applicationContext;
            }
        };
        this.A01 = c0w8.A3N(null, looper);
    }
}
