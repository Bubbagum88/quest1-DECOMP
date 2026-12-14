package X;

import android.content.Context;
import java.util.concurrent.atomic.AtomicLong;
import java.util.function.Supplier;

/* renamed from: X.1R3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1R3 {
    public static final AtomicLong A03 = new AtomicLong(System.currentTimeMillis());
    public final C1Vf A00;
    public final C1RM A01;
    public final Supplier A02;

    public C1R3(Context context, C1Vf c1Vf, C1W3 c1w3, Supplier supplier) {
        C0U5.A04(c1Vf, 2);
        this.A00 = c1Vf;
        this.A02 = supplier;
        this.A01 = new C1RM(context, c1Vf, c1w3);
    }
}
