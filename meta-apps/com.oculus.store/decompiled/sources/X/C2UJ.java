package X;

/* renamed from: X.2UJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2UJ {
    public static final C2UJ A05;
    public int A01 = -1;
    public int A00 = 0;
    public int[] A03 = new int[8];
    public Object[] A04 = new Object[8];
    public boolean A02 = true;

    static {
        C2UJ c2uj = new C2UJ();
        c2uj.A01 = -1;
        c2uj.A00 = 0;
        c2uj.A03 = new int[0];
        c2uj.A04 = new Object[0];
        c2uj.A02 = false;
        A05 = c2uj;
    }

    public final int A00() {
        int iA03;
        int iA01;
        int iA032;
        int i = this.A01;
        if (i != -1) {
            return i;
        }
        int i2 = 0;
        for (int i3 = 0; i3 < this.A00; i3++) {
            int i4 = this.A03[i3];
            int i5 = i4 >>> 3;
            int i6 = i4 & 7;
            if (i6 != 0) {
                if (i6 == 1) {
                    iA032 = C2UX.A03(i5) + 8;
                } else if (i6 == 2) {
                    AbstractC41591z8 abstractC41591z8 = (AbstractC41591z8) this.A04[i3];
                    boolean z = C2UI.A05;
                    iA03 = C2UX.A03(i5);
                    int iA00 = abstractC41591z8.A00();
                    iA01 = C2UI.A00(iA00) + iA00;
                } else if (i6 == 3) {
                    iA03 = C2UX.A03(i5) * 2;
                    iA01 = ((C2UJ) this.A04[i3]).A00();
                } else {
                    if (i6 != 5) {
                        C422520z c422520z = new C422520z("Protocol message tag had invalid wire type.");
                        c422520z.unfinishedMessage = null;
                        throw new IllegalStateException(c422520z);
                    }
                    iA032 = C2UX.A03(i5) + 4;
                }
                i2 += iA032;
            } else {
                long jA0L = AnonymousClass001.A0L(this.A04[i3]);
                iA03 = C2UX.A03(i5);
                iA01 = C2UI.A01(jA0L);
            }
            iA032 = iA03 + iA01;
            i2 += iA032;
        }
        this.A01 = i2;
        return i2;
    }

    public final void A01(C2V3 writer) {
        if (this.A00 != 0) {
            for (int i = 0; i < this.A00; i++) {
                int i2 = this.A03[i];
                Object obj = this.A04[i];
                int i3 = i2 >>> 3;
                int i4 = i2 & 7;
                if (i4 == 0) {
                    C2UX.A07(writer.A00, i3, AnonymousClass001.A0L(obj));
                } else if (i4 == 1) {
                    C2UX.A06(writer.A00, i3, AnonymousClass001.A0L(obj));
                } else if (i4 == 2) {
                    writer.A00.A0A((AbstractC41591z8) obj, i3);
                } else if (i4 == 3) {
                    C2UI c2ui = writer.A00;
                    int i5 = i3 << 3;
                    c2ui.A05(i5 | 3);
                    ((C2UJ) obj).A01(writer);
                    c2ui.A05(i5 | 4);
                } else {
                    if (i4 != 5) {
                        C422520z c422520z = new C422520z("Protocol message tag had invalid wire type.");
                        c422520z.unfinishedMessage = null;
                        throw AnonymousClass000.A0f(c422520z);
                    }
                    C2UX.A05(writer.A00, i3, AnonymousClass001.A0B(obj));
                }
            }
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && (obj instanceof C2UJ)) {
                C2UJ c2uj = (C2UJ) obj;
                int i = this.A00;
                if (i == c2uj.A00) {
                    int[] iArr = this.A03;
                    int[] iArr2 = c2uj.A03;
                    int i2 = 0;
                    while (true) {
                        if (i2 >= i) {
                            Object[] objArr = this.A04;
                            Object[] objArr2 = c2uj.A04;
                            for (int i3 = 0; i3 < i; i3++) {
                                if (objArr[i3].equals(objArr2[i3])) {
                                }
                            }
                        } else {
                            if (iArr[i2] != iArr2[i2]) {
                                break;
                            }
                            i2++;
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int i = this.A00;
        int i2 = (527 + i) * 31;
        int[] iArr = this.A03;
        int i3 = 17;
        for (int i4 = 0; i4 < i; i4++) {
            i3 = (i3 * 31) + iArr[i4];
        }
        int i5 = (i2 + i3) * 31;
        Object[] objArr = this.A04;
        int iA06 = 17;
        for (int i6 = 0; i6 < i; i6++) {
            iA06 = AnonymousClass000.A06(objArr[i6], iA06 * 31);
        }
        return i5 + iA06;
    }
}
