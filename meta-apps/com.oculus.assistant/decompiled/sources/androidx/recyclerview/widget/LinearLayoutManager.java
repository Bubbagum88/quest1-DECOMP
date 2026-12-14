package androidx.recyclerview.widget;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C0S9;
import X.C15781Lu;
import X.C1L1;
import X.C1L2;
import X.C1LI;
import X.C1LK;
import X.C1LL;
import X.C1LM;
import X.C1LN;
import X.C1LO;
import X.C1LQ;
import X.C1M4;
import X.C1M5;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.PointF;
import android.os.Parcel;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.view.View;
import android.view.accessibility.AccessibilityEvent;
import com.facebook.redex.PCreatorCreatorShape0S0000000;

/* loaded from: classes2.dex */
public class LinearLayoutManager extends C1L1 implements C1M4 {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public C1LK A04;
    public SavedState A05;
    public C1LO A06;
    public boolean A07;
    public boolean A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;
    public int[] A0C;
    public final C1LL A0D;
    public final C15781Lu A0E;

    public final class SavedState implements Parcelable {
        public static final Parcelable.Creator CREATOR = new PCreatorCreatorShape0S0000000(1);
        public int A00;
        public int A01;
        public boolean A02;

        @Override // android.os.Parcelable
        public final int describeContents() {
            return 0;
        }

        @Override // android.os.Parcelable
        public final void writeToParcel(Parcel parcel, int i) {
            parcel.writeInt(this.A01);
            parcel.writeInt(this.A00);
            parcel.writeInt(this.A02 ? 1 : 0);
        }

        public SavedState() {
        }

        public SavedState(Parcel parcel) {
            this.A01 = parcel.readInt();
            this.A00 = parcel.readInt();
            this.A02 = C0S9.A1M(parcel.readInt());
        }

        public SavedState(SavedState savedState) {
            this.A01 = savedState.A01;
            this.A00 = savedState.A00;
            this.A02 = savedState.A02;
        }
    }

    public static int A0B(LinearLayoutManager linearLayoutManager, C1LI c1li) {
        if (linearLayoutManager.A0T() == 0) {
            return 0;
        }
        linearLayoutManager.A15();
        C1LO c1lo = linearLayoutManager.A06;
        boolean z = linearLayoutManager.A0A;
        boolean z2 = !z;
        return C1LQ.A02(linearLayoutManager.A14(z2), linearLayoutManager.A13(z2), c1lo, linearLayoutManager, c1li, z, linearLayoutManager.A09);
    }

    @Override // X.C1L1
    public void A10(C1LI c1li) {
        this.A05 = null;
        this.A02 = -1;
        this.A03 = RecyclerView.UNDEFINED_DURATION;
        this.A0D.A00();
    }

    public final int A12(int i) {
        if (i != 1) {
            if (i != 2) {
                if (i != 17) {
                    if (i == 33) {
                        if (this.A01 == 1) {
                            return -1;
                        }
                        return RecyclerView.UNDEFINED_DURATION;
                    }
                    if (i != 66) {
                        if (i != 130) {
                            return RecyclerView.UNDEFINED_DURATION;
                        }
                        if (this.A01 == 1) {
                            return 1;
                        }
                        return RecyclerView.UNDEFINED_DURATION;
                    }
                    if (this.A01 != 0) {
                        return RecyclerView.UNDEFINED_DURATION;
                    }
                } else if (this.A01 != 0) {
                    return RecyclerView.UNDEFINED_DURATION;
                }
            } else if (this.A01 != 1 && C1L1.A03(this) == 1) {
                return -1;
            }
            return 1;
        }
        if (this.A01 != 1 && C1L1.A03(this) == 1) {
            return 1;
        }
        return -1;
    }

    public void A16(boolean z) {
        A11(null);
        if (this.A0B != z) {
            this.A0B = z;
            A0Z();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:100:0x01a6, code lost:
    
        if (X.C1L1.A03(r8) != 1) goto L99;
     */
    /* JADX WARN: Code restructure failed: missing block: B:101:0x01a8, code lost:
    
        r0 = r8.A03;
        r17 = r2 - r0;
        r0 = r0[r17];
        r1 = r0[r17 - r1];
     */
    /* JADX WARN: Code restructure failed: missing block: B:102:0x01b4, code lost:
    
        r0 = r0 - r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:103:0x01b7, code lost:
    
        if (((androidx.recyclerview.widget.LinearLayoutManager) r8).A01 != 1) goto L98;
     */
    /* JADX WARN: Code restructure failed: missing block: B:104:0x01b9, code lost:
    
        r17 = X.C1L1.A01(r0, 1073741824, r2, r14.width, false);
        r14 = android.view.View.MeasureSpec.makeMeasureSpec(r3 - r20, 1073741824);
     */
    /* JADX WARN: Code restructure failed: missing block: B:105:0x01c5, code lost:
    
        r18 = X.C0S9.A0I(r21);
     */
    /* JADX WARN: Code restructure failed: missing block: B:106:0x01d9, code lost:
    
        if (X.C1L1.A09(r21.getMeasuredWidth(), r17, r18.width) == false) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:108:0x01e7, code lost:
    
        if (X.C1L1.A09(r21.getMeasuredHeight(), r14, r18.height) != false) goto L212;
     */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x01f0, code lost:
    
        r15 = r15 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x01e9, code lost:
    
        r21.measure(r17, r14);
     */
    /* JADX WARN: Code restructure failed: missing block: B:113:0x01f4, code lost:
    
        r17 = android.view.View.MeasureSpec.makeMeasureSpec(r3 - r2, 1073741824);
        r14 = X.C1L1.A01(r0, 1073741824, r20, r14.height, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:114:0x0203, code lost:
    
        r0 = r8.A03;
        r0 = r0[r1 + r0];
        r1 = r0[r0];
     */
    /* JADX WARN: Code restructure failed: missing block: B:117:0x020e, code lost:
    
        r10.A00 = r3;
        r1 = ((androidx.recyclerview.widget.LinearLayoutManager) r8).A01;
        r0 = r27.A08;
     */
    /* JADX WARN: Code restructure failed: missing block: B:118:0x0215, code lost:
    
        if (r1 != 1) goto L123;
     */
    /* JADX WARN: Code restructure failed: missing block: B:119:0x0217, code lost:
    
        r1 = r27.A09;
        r16 = r1 - r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:120:0x021b, code lost:
    
        if (r0 == (-1)) goto L105;
     */
    /* JADX WARN: Code restructure failed: missing block: B:121:0x021d, code lost:
    
        r16 = r1;
        r1 = r3 + r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:122:0x0221, code lost:
    
        r7 = 0;
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:124:0x0223, code lost:
    
        if (r9 >= r4) goto L213;
     */
    /* JADX WARN: Code restructure failed: missing block: B:125:0x0225, code lost:
    
        r14 = r8.A04[r9];
        r3 = (X.C15581La) r14.getLayoutParams();
     */
    /* JADX WARN: Code restructure failed: missing block: B:126:0x0231, code lost:
    
        if (((androidx.recyclerview.widget.LinearLayoutManager) r8).A01 != 1) goto L122;
     */
    /* JADX WARN: Code restructure failed: missing block: B:127:0x0233, code lost:
    
        r0 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:128:0x0238, code lost:
    
        if (X.C1L1.A03(r8) == 1) goto L112;
     */
    /* JADX WARN: Code restructure failed: missing block: B:129:0x023a, code lost:
    
        r0 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:130:0x023b, code lost:
    
        r7 = r8.A0V();
        r2 = r8.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:131:0x0241, code lost:
    
        if (r0 == false) goto L121;
     */
    /* JADX WARN: Code restructure failed: missing block: B:132:0x0243, code lost:
    
        r7 = r7 + r2[r2 - r3.A00];
        r2 = r7 - ((androidx.recyclerview.widget.LinearLayoutManager) r8).A06.A07(r14);
     */
    /* JADX WARN: Code restructure failed: missing block: B:133:0x0252, code lost:
    
        X.C1L1.A05(r14, r2, r16, r7, r1);
        r3 = ((X.C1LR) r3).A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:134:0x0261, code lost:
    
        if (X.AnonymousClass000.A0g(r3.mFlags & 8) != false) goto L119;
     */
    /* JADX WARN: Code restructure failed: missing block: B:136:0x026b, code lost:
    
        if (X.AnonymousClass000.A0g(r3.mFlags & 2) == false) goto L215;
     */
    /* JADX WARN: Code restructure failed: missing block: B:138:0x026f, code lost:
    
        r10.A02 |= r14.hasFocusable();
        r9 = r9 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:139:0x026d, code lost:
    
        r10.A03 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:141:0x027b, code lost:
    
        r7 = r7 + r2[r3.A00];
        r2 = r7;
        r7 = ((androidx.recyclerview.widget.LinearLayoutManager) r8).A06.A07(r14) + r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:142:0x028a, code lost:
    
        r16 = r8.A0X() + r8.A03[r3.A00];
        r1 = ((androidx.recyclerview.widget.LinearLayoutManager) r8).A06.A07(r14) + r16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:144:0x03b7, code lost:
    
        java.util.Arrays.fill(r8.A04, (java.lang.Object) null);
     */
    /* JADX WARN: Code restructure failed: missing block: B:169:0x029f, code lost:
    
        r1 = r27.A09;
        r7 = r3 + r1;
        r2 = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:170:0x02a4, code lost:
    
        if (r0 != (-1)) goto L126;
     */
    /* JADX WARN: Code restructure failed: missing block: B:171:0x02a6, code lost:
    
        r2 = r1 - r3;
        r7 = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:172:0x02a9, code lost:
    
        r1 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00b0, code lost:
    
        r19 = androidx.recyclerview.widget.RecyclerView.DECELERATION_RATE;
        r3 = 0;
        r18 = -1;
        r2 = r4 - 1;
        r17 = -1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00b9, code lost:
    
        if (r20 == false) goto L202;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00bb, code lost:
    
        r18 = r4;
        r17 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00c0, code lost:
    
        r0 = r8.A04[0];
        r1 = (X.C15581La) r0.getLayoutParams();
        r0 = androidx.recyclerview.widget.GridLayoutManager.A0D(r8, r28, r29, X.C1L1.A02(r0));
        r1.A01 = r0;
        r1.A00 = 0;
        r3 = 0 + r0;
        r2 = 0 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00dd, code lost:
    
        if (r2 != r18) goto L184;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00c0, code lost:
    
        r0 = r8.A04[r2];
        r1 = (X.C15581La) r0.getLayoutParams();
        r0 = androidx.recyclerview.widget.GridLayoutManager.A0D(r8, r28, r29, X.C1L1.A02(r0));
        r1.A01 = r0;
        r1.A00 = r3;
        r3 = r3 + r0;
        r2 = r2 + r17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x00df, code lost:
    
        r2 = 0;
        r3 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x00e1, code lost:
    
        if (r2 >= r4) goto L203;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x00e3, code lost:
    
        r1 = r8.A04[r2];
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x00e9, code lost:
    
        if (r27.A0B != null) goto L70;
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x00eb, code lost:
    
        if (r20 == false) goto L69;
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x00ed, code lost:
    
        X.C1L1.A06(r1, r8, -1, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x00f1, code lost:
    
        r15 = r8.A05;
        r0 = ((X.C1L1) r8).A08;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00f5, code lost:
    
        if (r0 != null) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x00f7, code lost:
    
        r15.set(0, 0, 0, 0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x00fa, code lost:
    
        androidx.recyclerview.widget.GridLayoutManager.A0E(r1, r8, r14, false);
        r0 = ((androidx.recyclerview.widget.LinearLayoutManager) r8).A06.A06(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x0103, code lost:
    
        if (r0 <= r3) goto L64;
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x0105, code lost:
    
        r3 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x0106, code lost:
    
        r1 = (((androidx.recyclerview.widget.LinearLayoutManager) r8).A06.A07(r1) * 1.0f) / ((X.C15581La) r1.getLayoutParams()).A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x011d, code lost:
    
        if (r1 <= r19) goto L205;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x011f, code lost:
    
        r19 = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x0121, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x0124, code lost:
    
        r15.set(r0.getItemDecorInsetsForChild(r1));
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x012c, code lost:
    
        X.C1L1.A06(r1, r8, 0, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x0130, code lost:
    
        if (r20 == false) goto L72;
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x0132, code lost:
    
        X.C1L1.A06(r1, r8, -1, true);
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x0137, code lost:
    
        X.C1L1.A06(r1, r8, 0, true);
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x013b, code lost:
    
        if (r22 == false) goto L80;
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x013d, code lost:
    
        androidx.recyclerview.widget.GridLayoutManager.A0H(r8, java.lang.Math.max(java.lang.Math.round(r19 * r2), r21));
        r1 = 0;
        r3 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x014f, code lost:
    
        if (r1 >= r4) goto L206;
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x0151, code lost:
    
        r2 = r8.A04[r1];
        androidx.recyclerview.widget.GridLayoutManager.A0E(r2, r8, 1073741824, true);
        r0 = ((androidx.recyclerview.widget.LinearLayoutManager) r8).A06.A06(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:0x015e, code lost:
    
        if (r0 <= r3) goto L208;
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:0x0160, code lost:
    
        r3 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:0x0161, code lost:
    
        r1 = r1 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x0164, code lost:
    
        r15 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:0x0165, code lost:
    
        if (r15 >= r4) goto L209;
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x0167, code lost:
    
        r21 = r8.A04[r15];
     */
    /* JADX WARN: Code restructure failed: missing block: B:96:0x0173, code lost:
    
        if (((androidx.recyclerview.widget.LinearLayoutManager) r8).A06.A06(r21) == r3) goto L211;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x0175, code lost:
    
        r14 = (X.C15581La) r21.getLayoutParams();
        r0 = r14.A03;
        r20 = ((r0.top + r0.bottom) + r14.topMargin) + r14.bottomMargin;
        r2 = ((r0.left + r0.right) + r14.leftMargin) + r14.rightMargin;
        r0 = r14.A00;
        r1 = r14.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x01a0, code lost:
    
        if (((androidx.recyclerview.widget.LinearLayoutManager) r8).A01 != 1) goto L99;
     */
    /* JADX WARN: Removed duplicated region for block: B:147:0x03c1  */
    /* JADX WARN: Removed duplicated region for block: B:168:0x03f9 A[EDGE_INSN: B:168:0x03f9->B:11:0x03f9 BREAK  A[LOOP:0: B:7:0x0025->B:165:0x0025], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final int A0A(X.C1LK r27, X.C1L2 r28, X.C1LI r29, boolean r30) {
        /*
            Method dump skipped, instructions count: 1058
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.LinearLayoutManager.A0A(X.1LK, X.1L2, X.1LI, boolean):int");
    }

    private final void A0F(int i) {
        if (i != 0 && i != 1) {
            throw AnonymousClass000.A09(AnonymousClass002.A01("invalid orientation:", i));
        }
        A11(null);
        if (i != this.A01 || this.A06 == null) {
            C1LO c1lm = i != 0 ? new C1LM(this) : new C1LN(this);
            this.A06 = c1lm;
            this.A0D.A03 = c1lm;
            this.A01 = i;
            A0Z();
        }
    }

    private void A0G(int i, int i2) {
        this.A04.A04 = this.A06.A01() - i2;
        C1LK c1lk = this.A04;
        c1lk.A07 = this.A09 ? -1 : 1;
        c1lk.A05 = i;
        c1lk.A08 = 1;
        c1lk.A09 = i2;
        c1lk.A0A = RecyclerView.UNDEFINED_DURATION;
    }

    private void A0H(int i, int i2) {
        this.A04.A04 = i2 - this.A06.A03();
        C1LK c1lk = this.A04;
        c1lk.A05 = i;
        c1lk.A07 = this.A09 ? 1 : -1;
        c1lk.A08 = -1;
        c1lk.A09 = i2;
        c1lk.A0A = RecyclerView.UNDEFINED_DURATION;
    }

    private void A0I(C1LK c1lk, C1L2 c1l2) {
        int i;
        int i2;
        if (!c1lk.A03 || c1lk.A02) {
            return;
        }
        int i3 = c1lk.A0A;
        int i4 = c1lk.A01;
        if (c1lk.A08 == -1) {
            int A0T = A0T();
            if (i3 >= 0) {
                int A00 = (this.A06.A00() - i3) + i4;
                if (this.A09) {
                    i = 0;
                    while (i2 < A0T) {
                        View A0Y = A0Y(i2);
                        i2 = (this.A06.A08(A0Y) >= A00 && this.A06.A0A(A0Y) >= A00) ? i2 + 1 : 0;
                    }
                    return;
                }
                i = A0T - 1;
                i2 = i;
                while (i2 >= 0) {
                    View A0Y2 = A0Y(i2);
                    if (this.A06.A08(A0Y2) >= A00 && this.A06.A0A(A0Y2) >= A00) {
                        i2--;
                    }
                }
                return;
            }
            return;
        }
        if (i3 >= 0) {
            int i5 = i3 - i4;
            int A0T2 = A0T();
            if (!this.A09) {
                i = 0;
                while (i2 < A0T2) {
                    View A0Y3 = A0Y(i2);
                    i2 = (this.A06.A05(A0Y3) <= i5 && this.A06.A09(A0Y3) <= i5) ? i2 + 1 : 0;
                }
                return;
            }
            i = A0T2 - 1;
            i2 = i;
            while (i2 >= 0) {
                View A0Y4 = A0Y(i2);
                if (this.A06.A05(A0Y4) <= i5 && this.A06.A09(A0Y4) <= i5) {
                    i2--;
                }
            }
            return;
        }
        return;
        A0L(c1l2, i, i2);
    }

    public static void A0J(LinearLayoutManager linearLayoutManager) {
        linearLayoutManager.A09 = (linearLayoutManager.A01 == 1 || C1L1.A03(linearLayoutManager) != 1) ? linearLayoutManager.A08 : !linearLayoutManager.A08;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000f, code lost:
    
        if (r1.A00() != 0) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A0K(androidx.recyclerview.widget.LinearLayoutManager r6, X.C1LI r7, int r8, int r9, boolean r10) {
        /*
            Method dump skipped, instructions count: 226
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.LinearLayoutManager.A0K(androidx.recyclerview.widget.LinearLayoutManager, X.1LI, int, int, boolean):void");
    }

    private void A0L(C1L2 c1l2, int i, int i2) {
        if (i == i2) {
            return;
        }
        if (i2 <= i) {
            while (i > i2) {
                View A0Y = A0Y(i);
                C1L1.A07(this, i);
                c1l2.A09(A0Y);
                i--;
            }
            return;
        }
        while (true) {
            i2--;
            if (i2 < i) {
                return;
            }
            View A0Y2 = A0Y(i2);
            C1L1.A07(this, i2);
            c1l2.A09(A0Y2);
        }
    }

    private final void A0M(C1LI c1li, int[] iArr) {
        int A04 = c1li.A08 != -1 ? this.A06.A04() : 0;
        int i = 0;
        if (this.A04.A08 != -1) {
            i = A04;
            A04 = 0;
        }
        iArr[0] = A04;
        iArr[1] = i;
    }

    @Override // X.C1L1
    public int A0s(C1L2 c1l2, C1LI c1li, int i) {
        if (this.A01 == 1) {
            return 0;
        }
        return A0C(c1l2, c1li, i);
    }

    @Override // X.C1L1
    public int A0t(C1L2 c1l2, C1LI c1li, int i) {
        if (this.A01 == 0) {
            return 0;
        }
        return A0C(c1l2, c1li, i);
    }

    /* JADX WARN: Code restructure failed: missing block: B:270:0x039c, code lost:
    
        if (r4 >= r3) goto L220;
     */
    /* JADX WARN: Code restructure failed: missing block: B:311:0x0343, code lost:
    
        if (r2 >= r17) goto L191;
     */
    /* JADX WARN: Code restructure failed: missing block: B:314:0x0349, code lost:
    
        if (r1 <= r4) goto L195;
     */
    /* JADX WARN: Code restructure failed: missing block: B:334:0x0368, code lost:
    
        if (r6 != null) goto L209;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x03f6, code lost:
    
        if (r1.A00() != 0) goto L248;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x047c, code lost:
    
        if (r0 <= 0) goto L299;
     */
    @Override // X.C1L1
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A0z(X.C1L2 r22, X.C1LI r23) {
        /*
            Method dump skipped, instructions count: 1460
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.LinearLayoutManager.A0z(X.1L2, X.1LI):void");
    }

    @Override // X.C1L1
    public final void A11(String str) {
        if (this.A05 == null) {
            super.A11(str);
        }
    }

    public final View A13(boolean z) {
        return this.A09 ? A0E(0, A0T(), z) : A0E(A0T() - 1, -1, z);
    }

    public final View A14(boolean z) {
        return this.A09 ? A0E(A0T() - 1, -1, z) : A0E(0, A0T(), z);
    }

    public final void A15() {
        if (this.A04 == null) {
            this.A04 = new C1LK();
        }
    }

    public LinearLayoutManager(Context context, AttributeSet attributeSet, int i, int i2) {
        this.A01 = 1;
        this.A08 = false;
        this.A09 = false;
        this.A0B = false;
        this.A0A = true;
        this.A02 = -1;
        this.A03 = RecyclerView.UNDEFINED_DURATION;
        this.A05 = null;
        this.A0D = new C1LL();
        this.A0E = new C15781Lu();
        this.A00 = 2;
        this.A0C = new int[2];
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, C1M5.A00, i, i2);
        int i3 = obtainStyledAttributes.getInt(0, 1);
        obtainStyledAttributes.getInt(10, 1);
        boolean z = obtainStyledAttributes.getBoolean(9, false);
        boolean z2 = obtainStyledAttributes.getBoolean(11, false);
        obtainStyledAttributes.recycle();
        A0F(i3);
        A11(null);
        if (z != this.A08) {
            this.A08 = z;
            A0Z();
        }
        A16(z2);
    }

    private final int A0C(C1L2 c1l2, C1LI c1li, int i) {
        if (A0T() != 0 && i != 0) {
            A15();
            this.A04.A03 = true;
            int i2 = i > 0 ? 1 : -1;
            int abs = Math.abs(i);
            A0K(this, c1li, i2, abs, true);
            C1LK c1lk = this.A04;
            int A0A = c1lk.A0A + A0A(c1lk, c1l2, c1li, false);
            if (A0A >= 0) {
                if (abs > A0A) {
                    i = i2 * A0A;
                }
                this.A06.A0B(-i);
                this.A04.A00 = i;
                return i;
            }
        }
        return 0;
    }

    private final View A0D(int i, int i2) {
        A15();
        if (i2 <= i && i2 >= i) {
            return A0Y(i);
        }
        int i3 = 4161;
        int i4 = 4097;
        if (this.A06.A08(A0Y(i)) < this.A06.A03()) {
            i3 = 16644;
            i4 = 16388;
        }
        return (this.A01 == 0 ? super.A09 : super.A0A).A00(i, i2, i3, i4);
    }

    private final View A0E(int i, int i2, boolean z) {
        A15();
        return (this.A01 == 0 ? super.A09 : super.A0A).A00(i, i2, z ? 24579 : 320, 320);
    }

    @Override // X.C1L1
    public final View A0r(int i) {
        int A0T = A0T();
        if (A0T == 0) {
            return null;
        }
        int A04 = i - C1L1.A04(this, 0);
        if (A04 >= 0 && A04 < A0T) {
            View A0Y = A0Y(A04);
            if (C1L1.A02(A0Y) == i) {
                return A0Y;
            }
        }
        return super.A0r(i);
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0042, code lost:
    
        if (r6.A09 != false) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:11:0x0044, code lost:
    
        r0 = A0T() - 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x004a, code lost:
    
        r1 = A0Y(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x0052, code lost:
    
        if (r1.hasFocusable() == false) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0054, code lost:
    
        if (r2 == null) goto L26;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0056, code lost:
    
        return r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x007d, code lost:
    
        return r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0070, code lost:
    
        r0 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x006e, code lost:
    
        if (r6.A09 != false) goto L23;
     */
    @Override // X.C1L1
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.view.View A0u(android.view.View r7, X.C1L2 r8, X.C1LI r9, int r10) {
        /*
            r6 = this;
            A0J(r6)
            int r0 = r6.A0T()
            r5 = 0
            if (r0 == 0) goto L7e
            int r3 = r6.A12(r10)
            r4 = -2147483648(0xffffffff80000000, float:-0.0)
            if (r3 == r4) goto L7e
            r6.A15()
            r1 = 1051372203(0x3eaaaaab, float:0.33333334)
            X.1LO r0 = r6.A06
            int r0 = r0.A04()
            float r0 = (float) r0
            float r0 = r0 * r1
            int r0 = (int) r0
            r2 = 0
            A0K(r6, r9, r3, r0, r2)
            X.1LK r1 = r6.A04
            r1.A0A = r4
            r1.A03 = r2
            r0 = 1
            r6.A0A(r1, r8, r9, r0)
            r1 = -1
            boolean r0 = r6.A09
            if (r3 != r1) goto L60
            if (r0 == 0) goto L57
            int r0 = r6.A0T()
            int r0 = r0 + (-1)
            android.view.View r2 = r6.A0D(r0, r1)
        L40:
            boolean r0 = r6.A09
            if (r0 == 0) goto L70
        L44:
            int r0 = r6.A0T()
            int r0 = r0 + (-1)
        L4a:
            android.view.View r1 = r6.A0Y(r0)
            boolean r0 = r1.hasFocusable()
            if (r0 == 0) goto L7d
            if (r2 == 0) goto L7e
            return r1
        L57:
            int r0 = r6.A0T()
            android.view.View r2 = r6.A0D(r2, r0)
            goto L40
        L60:
            if (r0 == 0) goto L72
            int r0 = r6.A0T()
            android.view.View r2 = r6.A0D(r2, r0)
        L6a:
            if (r3 == r1) goto L40
            boolean r0 = r6.A09
            if (r0 == 0) goto L44
        L70:
            r0 = 0
            goto L4a
        L72:
            int r0 = r6.A0T()
            int r0 = r0 + (-1)
            android.view.View r2 = r6.A0D(r0, r1)
            goto L6a
        L7d:
            return r2
        L7e:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.recyclerview.widget.LinearLayoutManager.A0u(android.view.View, X.1L2, X.1LI, int):android.view.View");
    }

    @Override // X.C1L1
    public final void A0y(AccessibilityEvent accessibilityEvent) {
        super.A0y(accessibilityEvent);
        if (A0T() > 0) {
            View A0E = A0E(0, A0T(), false);
            accessibilityEvent.setFromIndex(A0E == null ? -1 : C1L1.A02(A0E));
            View A0E2 = A0E(A0T() - 1, -1, false);
            accessibilityEvent.setToIndex(A0E2 != null ? C1L1.A02(A0E2) : -1);
        }
    }

    @Override // X.C1M4
    public final PointF A1b(int i) {
        if (A0T() == 0) {
            return null;
        }
        float f = (i < C1L1.A04(this, 0)) != this.A09 ? -1 : 1;
        return this.A01 == 0 ? new PointF(f, RecyclerView.DECELERATION_RATE) : new PointF(RecyclerView.DECELERATION_RATE, f);
    }

    public LinearLayoutManager() {
        this.A01 = 1;
        this.A08 = false;
        this.A09 = false;
        this.A0B = false;
        this.A0A = true;
        this.A02 = -1;
        this.A03 = RecyclerView.UNDEFINED_DURATION;
        this.A05 = null;
        this.A0D = new C1LL();
        this.A0E = new C15781Lu();
        this.A00 = 2;
        this.A0C = new int[2];
        A0F(1);
        A11(null);
        if (false != this.A08) {
            this.A08 = false;
            A0Z();
        }
    }
}
