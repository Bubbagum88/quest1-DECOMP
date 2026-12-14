package X;

import android.content.Context;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0Em, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01890Em {
    public static volatile C01890Em A03;
    public final Context A00;
    public final AtomicInteger A01;
    public final AtomicReference A02;

    public static C01890Em A00(Context context) {
        C01890Em c01890Em;
        C01890Em c01890Em2 = A03;
        if (c01890Em2 != null) {
            return c01890Em2;
        }
        synchronized (C01890Em.class) {
            c01890Em = A03;
            if (c01890Em == null) {
                c01890Em = new C01890Em(context);
                A03 = c01890Em;
            }
        }
        return c01890Em;
    }

    public final C0S2 A01(String str) {
        Context context = this.A00;
        if (!context.getPackageName().equals(str)) {
            return new C0S2(C0S1.A00(context, str), this.A01.getAndIncrement());
        }
        AtomicReference atomicReference = this.A02;
        C0S2 c0s2 = (C0S2) atomicReference.get();
        if (c0s2 != null) {
            return c0s2;
        }
        C0S2 c0s22 = new C0S2(C0S1.A00(context, str), this.A01.getAndIncrement());
        atomicReference.set(c0s22);
        return c0s22;
    }

    public C01890Em(Context context) {
        this.A01 = new AtomicInteger(1);
        this.A02 = new AtomicReference();
        this.A00 = context.getApplicationContext();
    }

    public C01890Em() {
    }
}
