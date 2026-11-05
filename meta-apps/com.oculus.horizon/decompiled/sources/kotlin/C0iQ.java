package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0iQ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0iQ {
    public static volatile int A00;

    public static void A00() {
        if (A00 == 0) {
            synchronized (C0iQ.class) {
                if (A00 == 0) {
                    A00 = -1;
                }
            }
        }
    }

    public C0iQ() {
        throw null;
    }
}
