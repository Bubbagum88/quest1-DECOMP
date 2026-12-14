package X;

import android.text.TextUtils;
import java.util.ArrayList;

/* renamed from: X.0j7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0j7 extends C0KN {
    public int A00;
    public final ArrayList A01 = AnonymousClass000.A0w(32);

    private void A01(String str) {
        if (!this.A02) {
            throw AnonymousClass000.A0Z("Expected object to be mutable");
        }
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0X(AnonymousClass000.A0k(str, AnonymousClass000.A0n("key=")));
        }
    }

    public final String A04(int i) {
        if (i < 0 || i >= this.A00) {
            throw new ArrayIndexOutOfBoundsException(i);
        }
        return (String) this.A01.get(i << 1);
    }

    public final void A05(C0KN c0kn, String str) {
        C0PR.A01(c0kn, "subParams cannot be null!");
        A01(str);
        c0kn.A02();
        A00(this, str, c0kn);
        c0kn.A02();
        c0kn.A00 = this;
    }

    public static void A00(C0j7 c0j7, String str, Object obj) {
        c0j7.A01(str);
        ArrayList arrayList = c0j7.A01;
        arrayList.add(str);
        arrayList.add(obj);
        c0j7.A00++;
    }
}
