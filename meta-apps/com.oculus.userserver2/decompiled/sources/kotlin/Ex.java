package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class Ex {
    public static volatile int A00;

    public static void A00() {
        if (A00 == 0) {
            synchronized (Ex.class) {
                if (A00 == 0) {
                    A00 = -1;
                }
            }
        }
    }

    public Ex() {
        throw null;
    }
}
