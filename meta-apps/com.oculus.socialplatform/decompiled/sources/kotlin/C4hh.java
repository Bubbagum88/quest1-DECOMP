package kotlin;

import android.util.SparseArray;
import androidx.constraintlayout.widget.ConstraintLayout;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;

/* renamed from: X.4hh, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4hh extends C4iA {
    public int A02;
    public int A03;
    public int A05;
    public C4h7 A07;
    public C17874hy A0A = new C17874hy(this);
    public C4hm A0B = new C4hm(this);
    public C4iE A09 = null;
    public boolean A0I = false;
    public C4h4 A06 = new C4h4();
    public int A00 = 0;
    public int A04 = 0;
    public C4i5[] A0L = new C4i5[4];
    public C4i5[] A0K = new C4i5[4];
    public int A01 = 257;
    public boolean A0J = false;
    public boolean A0H = false;
    public WeakReference<C4hZ> A0F = null;
    public WeakReference<C4hZ> A0D = null;
    public WeakReference<C4hZ> A0E = null;
    public WeakReference<C4hZ> A0C = null;
    public HashSet<C4hi> A0G = new HashSet<>();
    public C4iB A08 = new C4iB();

    /* JADX WARN: Code restructure failed: missing block: B:12:0x003e, code lost:
    
        if (r12.A01 <= com.oculus.qplclient.Utils.MEMORY_PRESSURE_0) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0048, code lost:
    
        if (r12.A01 <= com.oculus.qplclient.Utils.MEMORY_PRESSURE_0) goto L18;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A00(kotlin.C4hi r12, kotlin.C4iB r13, kotlin.C4iE r14) {
        /*
            Method dump skipped, instructions count: 254
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4hh.A00(X.4hi, X.4iB, X.4iE):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:232:0x02fe, code lost:
    
        if (r0 == 1) goto L209;
     */
    /* JADX WARN: Code restructure failed: missing block: B:449:0x0551, code lost:
    
        if ((r10 & 128) == 128) goto L360;
     */
    /* JADX WARN: Code restructure failed: missing block: B:457:0x056c, code lost:
    
        if (r0[1] == r1) goto L369;
     */
    /* JADX WARN: Removed duplicated region for block: B:412:0x04ea  */
    /* JADX WARN: Removed duplicated region for block: B:433:0x0520  */
    /* JADX WARN: Removed duplicated region for block: B:440:0x0535  */
    /* JADX WARN: Removed duplicated region for block: B:647:0x08a7 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:656:0x08e3 A[EDGE_INSN: B:656:0x08e3->B:649:0x08e3 BREAK  A[LOOP:30: B:471:0x059d->B:655:?], SYNTHETIC] */
    @Override // kotlin.C4iA
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0c() {
        /*
            Method dump skipped, instructions count: 2291
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4hh.A0c():void");
    }

    public static boolean A01(C4hf c4hf, C4hf c4hf2, C4hf c4hf3, C4hf c4hf4) {
        C4hf c4hf5;
        C4hf c4hf6;
        C4hf c4hf7 = C4hf.FIXED;
        return (c4hf3 == c4hf7 || c4hf3 == (c4hf6 = C4hf.WRAP_CONTENT) || (c4hf3 == C4hf.MATCH_PARENT && c4hf != c4hf6)) || (c4hf4 == c4hf7 || c4hf4 == (c4hf5 = C4hf.WRAP_CONTENT) || (c4hf4 == C4hf.MATCH_PARENT && c4hf2 != c4hf5));
    }

    public static boolean A02(ConstraintLayout constraintLayout) {
        constraintLayout.mChildrenByIds = new SparseArray<>();
        constraintLayout.mConstraintHelpers = new ArrayList<>(4);
        constraintLayout.mLayoutWidget = new C4hh();
        constraintLayout.mMinWidth = 0;
        constraintLayout.mMinHeight = 0;
        constraintLayout.mMaxWidth = Integer.MAX_VALUE;
        constraintLayout.mMaxHeight = Integer.MAX_VALUE;
        constraintLayout.mDirtyHierarchy = true;
        constraintLayout.mOptimizationLevel = 257;
        constraintLayout.mConstraintSet = null;
        constraintLayout.mConstraintLayoutSpec = null;
        constraintLayout.mConstraintSetId = -1;
        constraintLayout.mDesignIds = new HashMap<>();
        constraintLayout.mLastMeasureWidth = -1;
        constraintLayout.mLastMeasureHeight = -1;
        constraintLayout.mLastMeasureWidthSize = -1;
        constraintLayout.mLastMeasureHeightSize = -1;
        constraintLayout.mLastMeasureWidthMode = 0;
        constraintLayout.mLastMeasureHeightMode = 0;
        constraintLayout.mTempMapIdToWidget = new SparseArray<>();
        constraintLayout.mMeasurer = new C17824ht(constraintLayout, constraintLayout);
        constraintLayout.mOnMeasureWidthMeasureSpec = 0;
        return false;
    }

    @Override // kotlin.C4iA, kotlin.C4hi
    public final void A0G() {
        this.A06.A0B();
        this.A02 = 0;
        this.A03 = 0;
        super.A0G();
    }

    /* JADX WARN: Code restructure failed: missing block: B:90:0x009c, code lost:
    
        if (r15 == 0) goto L19;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A0d(int r15, boolean r16) {
        /*
            Method dump skipped, instructions count: 271
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4hh.A0d(int, boolean):boolean");
    }

    @Override // kotlin.C4hi
    public final void A0U(boolean z, boolean z2) {
        super.A0U(z, z2);
        int size = ((C4iA) this).A00.size();
        for (int i = 0; i < size; i++) {
            C17194Xx.A0A(((C4iA) this).A00, i).A0U(z, z2);
        }
    }
}
