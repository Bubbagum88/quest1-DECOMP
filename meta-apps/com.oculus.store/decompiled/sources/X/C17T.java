package X;

import java.util.ArrayList;

/* renamed from: X.17T, reason: invalid class name */
/* loaded from: classes.dex */
public final class C17T extends C17S {
    public int A00;
    public final ArrayList<Object> A01 = new ArrayList<>(32);

    public static void A00(C17T c17t, Object obj, String str) {
        if (!c17t.A03) {
            throw AnonymousClass000.A0Y("Expected object to be mutable");
        }
        if (str == null || str.isEmpty()) {
            throw AbstractC10410d4.A01("key=", str);
        }
        ArrayList<Object> arrayList = c17t.A01;
        arrayList.add(str);
        arrayList.add(obj);
        c17t.A00++;
    }

    public final Object A05(int i) {
        if (i < 0 || i >= this.A00) {
            throw new ArrayIndexOutOfBoundsException(i);
        }
        return this.A01.get((i * 2) + 1);
    }

    public final String A06(int i) {
        if (i < 0 || i >= this.A00) {
            throw new ArrayIndexOutOfBoundsException(i);
        }
        return (String) this.A01.get(i * 2);
    }

    public final void A07(C17S c17s, String str) {
        AbstractC16150o7.A04(c17s, "subParams cannot be null!");
        if (!this.A03) {
            throw AnonymousClass000.A0Y("Expected object to be mutable");
        }
        if (str == null || str.isEmpty()) {
            throw AbstractC10410d4.A01("key=", str);
        }
        c17s.A02();
        A00(this, c17s, str);
        c17s.A02();
        c17s.A00 = this;
    }
}
