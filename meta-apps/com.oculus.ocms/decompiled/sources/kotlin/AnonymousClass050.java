package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.050, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass050 {
    public static volatile int A00;

    public static void A00() {
        if (A00 == 0) {
            synchronized (AnonymousClass050.class) {
                if (A00 == 0) {
                    A00 = -1;
                }
            }
        }
    }

    public AnonymousClass050() {
        throw null;
    }
}
