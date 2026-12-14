package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.25B, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C25B {
    public static volatile int A00;

    public C25B() {
        throw null;
    }

    public static void A00() {
        if (A00 == 0) {
            synchronized (C25B.class) {
                if (A00 == 0) {
                    A00 = -1;
                }
            }
        }
    }
}
