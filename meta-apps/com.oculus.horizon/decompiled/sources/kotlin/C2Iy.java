package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2Iy, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Iy {
    public static C2Iy A04;
    public C2Ir A00;
    public C11212Il A01;
    public C2Im A02;
    public C2It A03;

    @NonNull
    public static synchronized C2Iy A00(Context context, C2Eo c2Eo) {
        C2Iy c2Iy;
        c2Iy = A04;
        if (c2Iy == null) {
            c2Iy = new C2Iy(context, c2Eo);
            A04 = c2Iy;
        }
        return c2Iy;
    }

    /* JADX WARN: Type inference failed for: r0v3, types: [X.2It] */
    public C2Iy(@NonNull Context context, @NonNull C2Eo c2Eo) {
        Context applicationContext = context.getApplicationContext();
        this.A00 = new C2Ir(applicationContext, c2Eo);
        this.A01 = new C11212Il(applicationContext, c2Eo);
        this.A02 = new C2Im(applicationContext, c2Eo);
        this.A03 = new C2Iu<Boolean>(applicationContext, c2Eo) { // from class: X.2It
            static {
                C20A.A01("StorageNotLowTracker");
            }
        };
    }
}
