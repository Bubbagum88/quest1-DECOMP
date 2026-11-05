package kotlin;

import androidx.annotation.NonNull;
import java.util.HashSet;

/* renamed from: X.0Cg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C01420Cg {

    @NonNull
    public final C07X A00;

    @NonNull
    public final C01690Dw A01;

    public final void A01() {
        C01690Dw c01690Dw = this.A01;
        C07X c07x = this.A00;
        HashSet<C07X> hashSet = c01690Dw.A05;
        if (hashSet.remove(c07x) && hashSet.isEmpty()) {
            c01690Dw.A00();
        }
    }

    public final boolean A02() {
        C01690Dw c01690Dw = this.A01;
        EnumC01680Dv enumC01680DvFrom = EnumC01680Dv.from(c01690Dw.A04.mView);
        EnumC01680Dv enumC01680Dv = c01690Dw.A00;
        if (enumC01680DvFrom == enumC01680Dv) {
            return true;
        }
        EnumC01680Dv enumC01680Dv2 = EnumC01680Dv.VISIBLE;
        return (enumC01680DvFrom == enumC01680Dv2 || enumC01680Dv == enumC01680Dv2) ? false : true;
    }

    public C01420Cg(@NonNull C07X c07x, @NonNull C01690Dw c01690Dw) {
        this.A01 = c01690Dw;
        this.A00 = c07x;
    }
}
