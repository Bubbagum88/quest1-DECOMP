package X;

/* renamed from: X.1OP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1OP {
    public int A00;
    public C1ON[] A01 = new C1ON[8];

    public static final void A00(C1ON c1on, C1OP c1op, int i) {
        while (true) {
            int i2 = i >> 1;
            if (i2 == 0) {
                break;
            }
            C1ON c1on2 = c1op.A01[i2];
            C12060fs.A0O(c1on2);
            long j = c1on.A02 - c1on2.A02;
            if (0 < j || 0 == j) {
                break;
            }
            c1on2.A00 = i;
            c1op.A01[i] = c1on2;
            i = i2;
        }
        c1op.A01[i] = c1on;
        c1on.A00 = i;
    }

    public final void A01(C1ON c1on) {
        C1ON c1on2;
        int i = c1on.A00;
        if (i == -1) {
            throw AnonymousClass000.A0V("Failed requirement.");
        }
        int i2 = this.A00;
        C1ON c1on3 = this.A01[i2];
        C12060fs.A0O(c1on3);
        c1on.A00 = -1;
        C1ON[] c1onArr = this.A01;
        c1onArr[i2] = null;
        this.A00 = i2 - 1;
        if (c1on != c1on3) {
            long j = c1on3.A02 - c1on.A02;
            if (0 < j) {
                while (true) {
                    int i3 = i << 1;
                    int i4 = i3 + 1;
                    int i5 = this.A00;
                    if (i4 > i5) {
                        if (i3 > i5) {
                            break;
                        }
                        c1on2 = c1onArr[i3];
                        C12060fs.A0O(c1on2);
                    } else {
                        c1on2 = c1onArr[i3];
                        C12060fs.A0O(c1on2);
                        C1ON c1on4 = this.A01[i4];
                        C12060fs.A0O(c1on4);
                        if (0 >= c1on4.A02 - c1on2.A02) {
                            c1on2 = c1on4;
                        }
                    }
                    long j2 = c1on2.A02 - c1on3.A02;
                    if (0 < j2 || 0 == j2) {
                        break;
                    }
                    int i6 = c1on2.A00;
                    c1on2.A00 = i;
                    c1onArr = this.A01;
                    c1onArr[i] = c1on2;
                    i = i6;
                }
                this.A01[i] = c1on3;
            } else {
                if (0 != j) {
                    A00(c1on3, this, i);
                    return;
                }
                c1onArr[i] = c1on3;
            }
            c1on3.A00 = i;
        }
    }
}
