package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0rB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0rB extends C0Oi {
    public final ArrayList<Object> A00 = AnonymousClass001.A0n(16);

    public static void A00(@Nullable C0rB c0rB, Object obj) {
        if (!c0rB.A02) {
            throw AnonymousClass001.A0N("Expected object to be mutable");
        }
        c0rB.A00.add(obj);
    }

    public final void A04(C0Oi c0Oi) {
        C02600bf.A01(c0Oi, "subParams cannot be null!");
        if (!this.A02) {
            throw AnonymousClass001.A0N("Expected object to be mutable");
        }
        c0Oi.A02();
        A00(this, c0Oi);
        c0Oi.A02();
        c0Oi.A00 = this;
    }
}
