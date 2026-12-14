package X;

/* renamed from: X.1As, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C15351As extends AbstractC15361At {
    public static final long serialVersionUID = 1;
    public final byte[] bytes;

    public static AbstractC15371Au A00(C15351As c15351As, int i) {
        int A01 = AbstractC15371Au.A01(0, i, c15351As.A03());
        return A01 == 0 ? AbstractC15371Au.A00 : new C15341Ar(c15351As.bytes, c15351As.A05(), A01);
    }

    @Override // X.AbstractC15371Au
    public final boolean equals(Object obj) {
        int A03;
        AbstractC15371Au abstractC15371Au;
        int A032;
        String A0p;
        if (obj == this) {
            return true;
        }
        if ((obj instanceof AbstractC15371Au) && (A03 = A03()) == (A032 = (abstractC15371Au = (AbstractC15371Au) obj).A03())) {
            if (A03 == 0) {
                return true;
            }
            if (!(obj instanceof C15351As)) {
                return obj.equals(this);
            }
            int i = this.hash;
            int i2 = abstractC15371Au.hash;
            if (i == 0 || i2 == 0 || i == i2) {
                if (A03 > A032) {
                    StringBuilder A0h = AnonymousClass000.A0h("Length too large: ");
                    A0h.append(A03);
                    A0p = C06910gm.A0p(A0h, A03);
                } else {
                    if (A03 <= A032) {
                        boolean z = abstractC15371Au instanceof C15351As;
                        C15351As c15351As = (C15351As) abstractC15371Au;
                        if (!z) {
                            return A00(c15351As, A03).equals(A00(this, A03));
                        }
                        byte[] bArr = this.bytes;
                        byte[] bArr2 = c15351As.bytes;
                        int A05 = A05();
                        int i3 = A05 + A03;
                        int A052 = c15351As.A05();
                        while (A05 < i3) {
                            if (bArr[A05] != bArr2[A052]) {
                                return false;
                            }
                            A05++;
                            A052++;
                        }
                        return true;
                    }
                    StringBuilder A0h2 = AnonymousClass000.A0h("Ran off end of other: ");
                    A0h2.append(0);
                    A0h2.append(", ");
                    A0h2.append(A03);
                    A0p = AnonymousClass000.A0Q(", ", A0h2, A032);
                }
                throw AnonymousClass000.A0E(A0p);
            }
        }
        return false;
    }

    public final int A05() {
        if (this instanceof C15341Ar) {
            return ((C15341Ar) this).bytesOffset;
        }
        return 0;
    }

    public C15351As(byte[] bArr) {
        this.bytes = bArr;
    }
}
