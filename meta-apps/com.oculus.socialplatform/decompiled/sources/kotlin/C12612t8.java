package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2t8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12612t8 implements C2s8 {

    @Nullable
    public static C12612t8 A00;

    public static synchronized C12612t8 A00() {
        C12612t8 c12612t8;
        synchronized (C12612t8.class) {
            c12612t8 = A00;
            if (c12612t8 == null) {
                c12612t8 = new C12612t8();
                A00 = c12612t8;
            }
        }
        return c12612t8;
    }
}
