package kotlin;

import android.view.View;
import androidx.constraintlayout.widget.ConstraintLayout;

/* renamed from: X.4ht, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes3.dex */
public class C17824ht implements C4iE {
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

    public C17824ht(final ConstraintLayout this$0, ConstraintLayout l) {
        this.A07 = this$0;
        this.A06 = l;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x026d, code lost:
    
        if (r3 != (-1)) goto L116;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x0190, code lost:
    
        if (r6 == kotlin.C4hf.FIXED) goto L91;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x019a, code lost:
    
        if (r5 == kotlin.C4hf.FIXED) goto L95;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x01a7, code lost:
    
        if (r21.A01 <= com.oculus.qplclient.Utils.MEMORY_PRESSURE_0) goto L100;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x01b3, code lost:
    
        if (r21.A01 <= com.oculus.qplclient.Utils.MEMORY_PRESSURE_0) goto L104;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x01dc, code lost:
    
        if (r14 != r22.A05) goto L121;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x01f8, code lost:
    
        if (r2 != false) goto L125;
     */
    @Override // kotlin.C4iE
    @android.annotation.SuppressLint({"WrongCall"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A5Z(kotlin.C4hi r21, kotlin.C4iB r22) {
        /*
            Method dump skipped, instructions count: 652
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C17824ht.A5Z(X.4hi, X.4iB):void");
    }
}
