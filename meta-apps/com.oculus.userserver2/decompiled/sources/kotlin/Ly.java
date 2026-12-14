package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
/* loaded from: classes.dex */
public final class Ly extends C2w {
    public static volatile Ly A02;

    @NonNull
    public C2w A00;

    @NonNull
    public C2w A01;

    @NonNull
    public static Ly A00() {
        if (A02 == null) {
            synchronized (Ly.class) {
                if (A02 == null) {
                    A02 = new Ly();
                }
            }
        }
        return A02;
    }

    @Override // kotlin.C2w
    public final boolean A01() {
        return this.A01.A01();
    }

    public Ly() {
        C0112Lx c0112Lx = new C0112Lx();
        this.A00 = c0112Lx;
        this.A01 = c0112Lx;
    }
}
