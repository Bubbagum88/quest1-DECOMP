package X;

/* renamed from: X.1LQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1LQ implements C1Mb {
    public final String A00;
    public final Object[] A01;

    @Override // X.C1Mb
    public final void A1R(C1LS c1ls) {
        double A01;
        long A0E;
        int A06;
        Object[] objArr = this.A01;
        if (objArr != null) {
            int length = objArr.length;
            int i = 0;
            while (i < length) {
                Object obj = objArr[i];
                i++;
                if (obj == null) {
                    c1ls.A1P(i);
                } else if (obj instanceof byte[]) {
                    c1ls.A1M(i, (byte[]) obj);
                } else {
                    if (obj instanceof Float) {
                        A01 = C06920gn.A01(obj);
                    } else if (obj instanceof Double) {
                        A01 = AnonymousClass001.A00(obj);
                    } else {
                        if (obj instanceof Long) {
                            A0E = C06920gn.A0E(obj);
                        } else {
                            if (obj instanceof Integer) {
                                A06 = AnonymousClass000.A06(obj);
                            } else if (obj instanceof Short) {
                                A06 = ((Number) obj).shortValue();
                            } else if (obj instanceof Byte) {
                                A06 = ((Number) obj).byteValue();
                            } else if (obj instanceof String) {
                                c1ls.A1Q(i, (String) obj);
                            } else {
                                if (!(obj instanceof Boolean)) {
                                    StringBuilder A0h = AnonymousClass000.A0h("Cannot bind ");
                                    A0h.append(obj);
                                    A0h.append(" at index ");
                                    A0h.append(i);
                                    throw AnonymousClass000.A0E(AnonymousClass000.A0P(" Supported types: null, byte[], float, double, long, int, short, byte, string", A0h));
                                }
                                A0E = AnonymousClass000.A1V(obj) ? 1L : 0L;
                            }
                            A0E = A06;
                        }
                        c1ls.A1O(i, A0E);
                    }
                    c1ls.A1N(i, A01);
                }
            }
        }
    }

    public C1LQ(String str, Object[] objArr) {
        this.A00 = str;
        this.A01 = objArr;
    }

    @Override // X.C1Mb
    public final String A3h() {
        return this.A00;
    }
}
