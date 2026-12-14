package kotlin;

import com.google.android.flexbox.FlexboxLayoutManager;

/* renamed from: X.4Z4, reason: invalid class name */
/* loaded from: classes3.dex */
public class C4Z4 {
    public int A00;
    public int A01;
    public int A02 = 0;
    public int A03;
    public boolean A04;
    public boolean A05;
    public boolean A06;
    public final /* synthetic */ FlexboxLayoutManager A07;

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0029, code lost:
    
        if (r0 == r2) goto L7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:5:0x001e, code lost:
    
        if (r4.A02 == 1) goto L7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x0020, code lost:
    
        r5 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:7:0x0021, code lost:
    
        r6.A05 = r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x0023, code lost:
    
        return;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(kotlin.C4Z4 r6) {
        /*
            r0 = -1
            r6.A03 = r0
            r6.A01 = r0
            r0 = -2147483648(0xffffffff80000000, float:-0.0)
            r6.A00 = r0
            r5 = 0
            r6.A06 = r5
            r6.A04 = r5
            com.google.android.flexbox.FlexboxLayoutManager r4 = r6.A07
            boolean r3 = r4.A5L()
            r2 = 2
            r1 = 1
            int r0 = r4.A03
            if (r3 == 0) goto L24
            if (r0 != 0) goto L29
            int r0 = r4.A02
            if (r0 != r1) goto L21
        L20:
            r5 = 1
        L21:
            r6.A05 = r5
            return
        L24:
            if (r0 != 0) goto L29
            int r0 = r4.A02
            r2 = 3
        L29:
            if (r0 != r2) goto L21
            goto L20
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4Z4.A01(X.4Z4):void");
    }

    public C4Z4(FlexboxLayoutManager flexboxLayoutManager) {
        this.A07 = flexboxLayoutManager;
    }

    public static void A00(C4Z4 c4z4) {
        int A05;
        FlexboxLayoutManager flexboxLayoutManager = c4z4.A07;
        if (flexboxLayoutManager.A5L() || !flexboxLayoutManager.A0H) {
            if (!c4z4.A05) {
                A05 = flexboxLayoutManager.A08.A05();
            }
            A05 = flexboxLayoutManager.A08.A02();
        } else {
            if (!c4z4.A05) {
                A05 = C4Z5.A00(flexboxLayoutManager.A08, flexboxLayoutManager.mWidth);
            }
            A05 = flexboxLayoutManager.A08.A02();
        }
        c4z4.A00 = A05;
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("AnchorInfo{mPosition=");
        A0j.append(this.A03);
        A0j.append(", mFlexLinePosition=");
        A0j.append(this.A01);
        A0j.append(", mCoordinate=");
        A0j.append(this.A00);
        A0j.append(", mPerpendicularCoordinate=");
        A0j.append(this.A02);
        A0j.append(", mLayoutFromEnd=");
        A0j.append(this.A05);
        A0j.append(", mValid=");
        A0j.append(this.A06);
        A0j.append(", mAssignedFromSavedState=");
        A0j.append(this.A04);
        return AnonymousClass001.A0c(A0j);
    }
}
