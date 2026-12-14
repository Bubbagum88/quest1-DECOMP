package X;

/* renamed from: X.1KG, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1KG implements C1KH {
    public int setField_ = 0;
    public Object value_ = null;

    public final C1KF A00(int i) {
        if (i == 1) {
            return C1KI.A00;
        }
        if (i == 2) {
            return C1KI.A02;
        }
        if (i == 3) {
            return C1KI.A03;
        }
        if (i == 4) {
            return C1KI.A01;
        }
        throw AnonymousClass000.A0X(C00170Hu.A05("Unknown field id ", i));
    }

    public final String toString() {
        return A6h(1, true);
    }

    @Override // X.C1KH
    public final String A6h(int i, boolean z) {
        String A6h;
        Object[] objArr;
        String str;
        Object obj = this.value_;
        if (obj == null) {
            objArr = new Object[]{AnonymousClass001.A0t(this)};
            str = "<%s uninitialized>";
        } else {
            if (obj instanceof byte[]) {
                byte[] bArr = (byte[]) obj;
                StringBuilder A0z = AnonymousClass001.A0z();
                int length = bArr.length;
                int min = Math.min(length, 128);
                for (int i2 = 0; i2 < min; i2++) {
                    if (i2 != 0) {
                        A0z.append(" ");
                    }
                    String hexString = Integer.toHexString(bArr[i2]);
                    if (hexString.length() <= 1) {
                        hexString = C00170Hu.A08("0", hexString);
                    }
                    A0z.append(hexString);
                }
                if (length > 128) {
                    A0z.append(" ...");
                }
                A6h = A0z.toString();
            } else {
                A6h = C1KH.class.isAssignableFrom(obj.getClass()) ? ((C1KH) obj).A6h(i, z) : obj.toString();
            }
            objArr = new Object[]{AnonymousClass001.A0t(this), A00(this.setField_).A01, A6h};
            str = "<%s %s:%s>";
        }
        return String.format(str, objArr);
    }
}
