package kotlin;

import com.oculus.ocms.installer2.AbstractInstallTask;
import javax.annotation.Nullable;

/* renamed from: X.0gq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05170gq {
    public static long A00;

    @Nullable
    public static C05160gp A01;

    public static C05160gp A00() {
        synchronized (C05170gq.class) {
            C05160gp c05160gp = A01;
            if (c05160gp == null) {
                return new C05160gp();
            }
            A01 = c05160gp.A00;
            c05160gp.A00 = null;
            A00 -= AbstractInstallTask.MIN_PROGRESS_CHUNK;
            return c05160gp;
        }
    }

    public static void A01(C05160gp c05160gp) {
        if (c05160gp.A00 != null || c05160gp.A03 != null) {
            throw new IllegalArgumentException();
        }
        if (c05160gp.A05) {
            return;
        }
        synchronized (C05170gq.class) {
            long j = A00 + AbstractInstallTask.MIN_PROGRESS_CHUNK;
            if (j <= 65536) {
                A00 = j;
                c05160gp.A00 = A01;
                c05160gp.A01 = 0;
                c05160gp.A02 = 0;
                A01 = c05160gp;
            }
        }
    }
}
