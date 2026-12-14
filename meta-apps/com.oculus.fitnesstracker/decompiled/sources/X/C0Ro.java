package X;

import android.text.TextUtils;
import java.util.ArrayList;

/* renamed from: X.0Ro, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ro extends AbstractC01700Gt {
    public int A00;
    public final ArrayList A01 = AnonymousClass001.A0Q(32);

    public static void A00(C0Ro c0Ro, String str, Object obj) {
        if (!c0Ro.A02) {
            throw AnonymousClass000.A0G("Expected object to be mutable");
        }
        if (TextUtils.isEmpty(str)) {
            throw C000200j.A05("key=", str);
        }
        ArrayList arrayList = c0Ro.A01;
        arrayList.add(str);
        arrayList.add(obj);
        c0Ro.A00++;
    }

    public final String A03(int i) {
        if (i < 0 || i >= this.A00) {
            throw new ArrayIndexOutOfBoundsException(i);
        }
        return (String) this.A01.get(i << 1);
    }

    public final void A04(AbstractC01700Gt abstractC01700Gt, String str) {
        C01860Id.A03(abstractC01700Gt, "subParams cannot be null!");
        if (!this.A02) {
            throw AnonymousClass000.A0G("Expected object to be mutable");
        }
        if (TextUtils.isEmpty(str)) {
            throw C000200j.A05("key=", str);
        }
        abstractC01700Gt.A01();
        A00(this, str, abstractC01700Gt);
        abstractC01700Gt.A01();
        abstractC01700Gt.A00 = this;
    }
}
