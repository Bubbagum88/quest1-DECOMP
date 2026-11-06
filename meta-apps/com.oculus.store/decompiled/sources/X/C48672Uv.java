package X;

/* JADX WARN: Incorrect class signature: super class is equals to this class */
/* renamed from: X.2Uv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C48672Uv {
    public C48672Uv(int i) {
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final boolean A00(C48592Un c48592Un, Object obj, int i) throws C2UU {
        long jA0P;
        C2UV c2uv;
        int i2;
        Object objValueOf;
        int i3;
        C2UV c2uv2;
        AbstractC41601z9 abstractC41601z9A0T;
        int i4 = c48592Un.A02;
        int i5 = i4 >>> 3;
        int i6 = i4 & 7;
        if (i6 == 0) {
            C48592Un.A06(c48592Un, 0);
            jA0P = c48592Un.A03.A0P();
            c2uv = (C2UV) obj;
            i2 = i5 << 3;
        } else {
            if (i6 != 1) {
                if (i6 != 2) {
                    if (i6 == 3) {
                        C2UV c2uv3 = new C2UV();
                        int i7 = i5 << 3;
                        int i8 = i7 | 4;
                        int i9 = i + 1;
                        if (i9 >= 100) {
                            throw C2UU.A01("Protocol message had too many levels of nesting.  May be malicious.  Use setRecursionLimit() to increase the recursion depth limit.");
                        }
                        do {
                            int iA0M = c48592Un.A01;
                            if (iA0M == 0) {
                                iA0M = c48592Un.A03.A0M();
                                c48592Un.A02 = iA0M;
                                if (iA0M == 0) {
                                    break;
                                }
                            } else {
                                c48592Un.A02 = iA0M;
                                c48592Un.A01 = 0;
                            }
                            if (iA0M == c48592Un.A00) {
                                break;
                            }
                        } while (A00(c48592Un, c2uv3, i9));
                        if (i8 == c48592Un.A02) {
                            if (c2uv3.A02) {
                                c2uv3.A02 = false;
                            }
                            i3 = i7 | 3;
                            abstractC41601z9A0T = c2uv3;
                            c2uv2 = (C2UV) obj;
                        }
                    } else {
                        if (i6 != 4) {
                            if (i6 != 5) {
                                throw C2UU.A00();
                            }
                            C48592Un.A06(c48592Un, 5);
                            c2uv = (C2UV) obj;
                            i2 = (i5 << 3) | 5;
                            objValueOf = Integer.valueOf(c48592Un.A03.A0H());
                            c2uv.A02(i2, objValueOf);
                            return true;
                        }
                        if (i != 0) {
                            return false;
                        }
                    }
                    throw C2UU.A01("Protocol message end-group tag did not match expected tag.");
                }
                C48592Un.A06(c48592Un, 2);
                i3 = (i5 << 3) | 2;
                abstractC41601z9A0T = c48592Un.A03.A0T();
                c2uv2 = (C2UV) obj;
                c2uv2.A02(i3, abstractC41601z9A0T);
                return true;
            }
            C48592Un.A06(c48592Un, 1);
            jA0P = c48592Un.A03.A0O();
            c2uv = (C2UV) obj;
            i2 = (i5 << 3) | 1;
        }
        objValueOf = Long.valueOf(jA0P);
        c2uv.A02(i2, objValueOf);
        return true;
    }

    public C48672Uv() {
    }
}
