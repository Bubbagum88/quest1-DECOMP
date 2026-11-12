package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1O5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1O5 extends C1O4 {
    public final ArrayList<Object> A00 = AnonymousClass000.A0d(16);

    public static void A00(@Nullable C1O5 c1o5, Object obj) {
        if (!c1o5.A03) {
            throw AnonymousClass000.A0H("Expected object to be mutable");
        }
        c1o5.A00.add(obj);
    }

    public final void A03(C1O4 c1o4) {
        if (!this.A03) {
            throw AnonymousClass000.A0H("Expected object to be mutable");
        }
        c1o4.A01();
        A00(this, c1o4);
        c1o4.A01();
        c1o4.A00 = this;
    }
}
