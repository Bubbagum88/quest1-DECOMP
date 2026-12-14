package X;

import android.util.SparseArray;
import android.view.View;
import androidx.constraintlayout.widget.ConstraintLayout;
import java.util.ArrayList;
import java.util.HashMap;

/* renamed from: X.1JT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1JT implements InterfaceC15241Jf {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public ConstraintLayout A06;
    public final /* synthetic */ ConstraintLayout A07;

    public static boolean A00(int lastMeasureSpec, int spec, int widgetSize) {
        if (lastMeasureSpec != spec) {
            int mode = View.MeasureSpec.getMode(lastMeasureSpec);
            View.MeasureSpec.getSize(lastMeasureSpec);
            int mode2 = View.MeasureSpec.getMode(spec);
            int size = View.MeasureSpec.getSize(spec);
            if (mode2 != 1073741824) {
                return false;
            }
            if ((mode != Integer.MIN_VALUE && mode != 0) || widgetSize != size) {
                return false;
            }
        }
        return true;
    }

    public C1JT(final ConstraintLayout this$0, ConstraintLayout l) {
        this.A07 = this$0;
        this.A06 = l;
    }

    public static boolean A01(ConstraintLayout constraintLayout) {
        constraintLayout.A06 = new SparseArray();
        constraintLayout.A0C = new ArrayList(4);
        constraintLayout.A08 = new C15291Jn();
        constraintLayout.A04 = 0;
        constraintLayout.A03 = 0;
        constraintLayout.A02 = Integer.MAX_VALUE;
        constraintLayout.A01 = Integer.MAX_VALUE;
        constraintLayout.A0E = true;
        constraintLayout.A05 = 257;
        constraintLayout.A0B = null;
        constraintLayout.A0A = null;
        constraintLayout.A00 = -1;
        constraintLayout.A0D = new HashMap();
        constraintLayout.A07 = new SparseArray();
        constraintLayout.A09 = new C1JT(constraintLayout, constraintLayout);
        return false;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x026d, code lost:
    
        if (r3 != (-1)) goto L116;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x0190, code lost:
    
        if (r6 == X.C1JZ.FIXED) goto L91;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x019a, code lost:
    
        if (r5 == X.C1JZ.FIXED) goto L95;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x01a7, code lost:
    
        if (r18.A01 <= androidx.recyclerview.widget.RecyclerView.DECELERATION_RATE) goto L100;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x01b3, code lost:
    
        if (r18.A01 <= androidx.recyclerview.widget.RecyclerView.DECELERATION_RATE) goto L104;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x01dc, code lost:
    
        if (r14 != r19.A05) goto L121;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x01f8, code lost:
    
        if (r2 != false) goto L125;
     */
    @Override // X.InterfaceC15241Jf
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A3v(X.C15281Jm r18, X.C1JX r19) {
        /*
            Method dump skipped, instructions count: 652
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1JT.A3v(X.1Jm, X.1JX):void");
    }
}
