package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2HR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2HR implements C2Gx {

    @Nullable
    public static C2HR A00;

    public static synchronized C2HR A00() {
        C2HR c2hr;
        c2hr = A00;
        if (c2hr == null) {
            c2hr = new C2HR();
            A00 = c2hr;
        }
        return c2hr;
    }
}
