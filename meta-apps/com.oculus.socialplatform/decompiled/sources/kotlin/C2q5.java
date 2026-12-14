package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2q5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2q5 {
    public static C2q5 A04;
    public C11662q2 A00;
    public C2q1 A01;
    public C11642pz A02;
    public C11672q3 A03;

    @NonNull
    public static synchronized C2q5 A00(Context context, InterfaceC11562pY taskExecutor) {
        C2q5 c2q5;
        synchronized (C2q5.class) {
            c2q5 = A04;
            if (c2q5 == null) {
                c2q5 = new C2q5(context, taskExecutor);
                A04 = c2q5;
            }
        }
        return c2q5;
    }

    /* JADX WARN: Type inference failed for: r0v3, types: [X.2q3] */
    public C2q5(@NonNull Context context, @NonNull InterfaceC11562pY taskExecutor) {
        Context applicationContext = context.getApplicationContext();
        this.A00 = new C11662q2(applicationContext, taskExecutor);
        this.A01 = new C2q1(applicationContext, taskExecutor);
        this.A02 = new C11642pz(applicationContext, taskExecutor);
        this.A03 = new AbstractC11682q4<Boolean>(applicationContext, taskExecutor) { // from class: X.2q3
            static {
                AbstractC11092nF.A01("StorageNotLowTracker");
            }
        };
    }
}
