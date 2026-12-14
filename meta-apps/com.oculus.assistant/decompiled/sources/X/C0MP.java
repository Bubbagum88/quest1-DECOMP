package X;

import java.util.ArrayList;

/* renamed from: X.0MP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MP extends C0LE {
    public final ArrayList A00 = AnonymousClass000.A0S(16);

    public static final void A00(C0LE c0le, C0MP c0mp) {
        if (!c0mp.A03) {
            throw AnonymousClass000.A0A("Expected object to be mutable");
        }
        c0le.A03();
        A01(c0mp, c0le);
        c0le.A03();
        c0le.A00 = c0mp;
    }

    public static void A01(C0MP c0mp, Object obj) {
        if (!c0mp.A03) {
            throw AnonymousClass000.A0A("Expected object to be mutable");
        }
        c0mp.A00.add(obj);
    }

    @Override // X.C0LE
    public final void A06() {
        this.A00.clear();
    }

    @Override // X.C0LE
    public final void A07() {
        this.A01.A00.A5Z(this);
    }

    @Override // X.C0LE
    public final void A08() {
        ArrayList arrayList = this.A00;
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            Object obj = arrayList.get(i);
            if (obj instanceof C0LE) {
                ((C0LE) obj).A04();
            }
        }
    }

    @Override // X.C0LE
    public final void A09(int i) {
        ArrayList arrayList = this.A00;
        int size = arrayList.size() - i;
        while (true) {
            int i2 = size - 1;
            if (size <= 0) {
                arrayList.trimToSize();
                return;
            } else {
                AnonymousClass000.A0c(arrayList);
                size = i2;
            }
        }
    }

    public final C0MP A0A() {
        C0LF c0lf = this.A01;
        C0MP c0mp = (C0MP) c0lf.A00.A18();
        if (c0mp == null) {
            c0mp = new C0MP();
        }
        c0mp.A05(c0lf);
        A00(c0mp, this);
        return c0mp;
    }
}
