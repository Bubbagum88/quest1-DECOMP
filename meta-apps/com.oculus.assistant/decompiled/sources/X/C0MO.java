package X;

import android.text.TextUtils;
import java.util.ArrayList;

/* renamed from: X.0MO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MO extends C0LE {
    public int A00;
    public final ArrayList A01 = AnonymousClass000.A0S(32);

    @Override // X.C0LE
    public final void A08() {
        for (int i = 0; i < this.A00; i++) {
            Object A0C = A0C(i);
            if (A0C instanceof C0LE) {
                ((C0LE) A0C).A04();
            }
        }
    }

    private void A01(String str) {
        if (!this.A03) {
            throw AnonymousClass000.A0A("Expected object to be mutable");
        }
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A09(AnonymousClass000.A0G(str, AnonymousClass000.A0N("key=")));
        }
    }

    @Override // X.C0LE
    public final void A06() {
        this.A01.clear();
        this.A00 = 0;
    }

    @Override // X.C0LE
    public final void A07() {
        super.A01.A01.A5Z(this);
    }

    @Override // X.C0LE
    public final void A09(int i) {
        int i2 = this.A00 - i;
        while (true) {
            int i3 = i2 - 1;
            if (i2 <= 0) {
                this.A01.trimToSize();
                return;
            }
            ArrayList arrayList = this.A01;
            AnonymousClass000.A0c(arrayList);
            AnonymousClass000.A0c(arrayList);
            i2 = i3;
        }
    }

    public final C0MP A0A(String str) {
        C0LF c0lf = super.A01;
        C0MP c0mp = (C0MP) c0lf.A00.A18();
        if (c0mp == null) {
            c0mp = new C0MP();
        }
        c0mp.A05(c0lf);
        A0E(c0mp, str);
        return c0mp;
    }

    public final C0MO A0B(String str) {
        C0MO A01 = super.A01.A01();
        A0E(A01, str);
        return A01;
    }

    public final Object A0C(int i) {
        if (i < 0 || i >= this.A00) {
            throw new ArrayIndexOutOfBoundsException(i);
        }
        return this.A01.get((i << 1) + 1);
    }

    public final String A0D(int i) {
        if (i < 0 || i >= this.A00) {
            throw new ArrayIndexOutOfBoundsException(i);
        }
        return (String) this.A01.get(i << 1);
    }

    public static void A00(C0MO c0mo, Object obj, String str) {
        c0mo.A01(str);
        ArrayList arrayList = c0mo.A01;
        arrayList.add(str);
        arrayList.add(obj);
        c0mo.A00++;
    }

    public final void A0E(C0LE c0le, String str) {
        A01(str);
        c0le.A03();
        A00(this, c0le, str);
        c0le.A03();
        c0le.A00 = this;
    }
}
