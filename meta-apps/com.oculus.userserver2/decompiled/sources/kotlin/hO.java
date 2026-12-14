package kotlin;

import java.io.IOException;
import java.io.Reader;

/* loaded from: classes2.dex */
public final class hO extends hN {
    public int A00;
    public int[] A01;
    public Object[] A02;
    public String[] A03;
    public static final Reader A05 = new k9();
    public static final Object A04 = new Object();

    public hO(i7 i7Var) {
        super(A05);
        this.A02 = new Object[32];
        this.A00 = 0;
        this.A03 = new String[32];
        this.A01 = new int[32];
        A07(this, i7Var);
    }

    public static Object A00(hO hOVar) {
        Object[] objArr = hOVar.A02;
        int i = hOVar.A00 - 1;
        hOVar.A00 = i;
        Object obj = objArr[i];
        objArr[i] = null;
        return obj;
    }

    public static void A07(hO hOVar, Object obj) {
        int i = hOVar.A00;
        Object[] objArr = hOVar.A02;
        if (i == objArr.length) {
            int i2 = i << 1;
            Object[] objArr2 = new Object[i2];
            int[] iArr = new int[i2];
            String[] strArr = new String[i2];
            System.arraycopy(objArr, 0, objArr2, 0, i);
            System.arraycopy(hOVar.A01, 0, iArr, 0, hOVar.A00);
            System.arraycopy(hOVar.A03, 0, strArr, 0, hOVar.A00);
            hOVar.A02 = objArr2;
            objArr = objArr2;
            hOVar.A01 = iArr;
            hOVar.A03 = strArr;
        }
        int i3 = hOVar.A00;
        hOVar.A00 = i3 + 1;
        objArr[i3] = obj;
    }

    public static void A02(hO hOVar, Integer num) throws IOException {
        if (hOVar.A0H() == num) {
            return;
        }
        StringBuilder A0N = AnonymousClass00.A0N("Expected ");
        A0N.append(C0265jn.A00(num));
        A0N.append(" but was ");
        A0N.append(C0265jn.A00(hOVar.A0H()));
        throw AnonymousClass00.A0A(AnonymousClass00.A0G(C0Z.A02(" at path ", hOVar.A0I()), A0N));
    }

    @Override // kotlin.hN
    public final String toString() {
        return AnonymousClass00.A0D(this);
    }
}
