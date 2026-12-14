package X;

import android.content.Context;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0f2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0f2 {
    public static volatile C0f2 A03;
    public final Context A00;
    public final AtomicInteger A01;
    public final AtomicReference A02;

    public C0f2(Context context) {
        this.A01 = new AtomicInteger(1);
        this.A02 = new AtomicReference();
        this.A00 = context.getApplicationContext();
    }

    public C0f2() {
    }
}
