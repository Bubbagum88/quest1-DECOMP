package X;

import android.util.SparseArray;
import android.view.View;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.Set;

/* renamed from: X.1L2, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1L2 {
    public int A00;
    public int A01;
    public C1Em A02;
    public C1ML A03;
    public ArrayList A04;
    public final ArrayList A05;
    public final ArrayList A06;
    public final List A07;
    public final /* synthetic */ RecyclerView A08;

    public C1L2(RecyclerView recyclerView) {
        this.A08 = recyclerView;
        ArrayList A0R = AnonymousClass000.A0R();
        this.A05 = A0R;
        this.A04 = null;
        this.A06 = AnonymousClass000.A0R();
        this.A07 = Collections.unmodifiableList(A0R);
        this.A01 = 2;
        this.A00 = 2;
    }

    public static void A01(C1LE c1le, C1L2 c1l2) {
        C1Em c1Em = c1l2.A02;
        if (c1Em == null) {
            return;
        }
        Set set = c1Em.A02;
        set.remove(c1le);
        if (set.size() != 0) {
            return;
        }
        int i = 0;
        while (true) {
            SparseArray sparseArray = c1Em.A01;
            if (i >= sparseArray.size()) {
                return;
            }
            ArrayList arrayList = ((C1Eo) sparseArray.get(sparseArray.keyAt(i))).A02;
            for (int i2 = 0; i2 < arrayList.size(); i2++) {
                C08770nF.A00(C0SA.A0A(arrayList, i2).itemView);
            }
            i++;
        }
    }

    public static void A02(C1L2 c1l2) {
        if (c1l2.A02 == null) {
            c1l2.A02 = new C1Em();
            A03(c1l2);
        }
    }

    public static void A03(C1L2 c1l2) {
        RecyclerView recyclerView;
        C1LE c1le;
        C1Em c1Em = c1l2.A02;
        if (c1Em == null || (c1le = (recyclerView = c1l2.A08).mAdapter) == null || !recyclerView.mIsAttached) {
            return;
        }
        c1Em.A02.add(c1le);
    }

    public static final void A04(C1L2 c1l2) {
        ArrayList arrayList = c1l2.A06;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                break;
            } else {
                A05(c1l2, size);
            }
        }
        arrayList.clear();
        if (RecyclerView.ALLOW_THREAD_GAP_WORK) {
            C1LG c1lg = c1l2.A08.mPrefetchRegistry;
            int[] iArr = c1lg.A03;
            if (iArr != null) {
                Arrays.fill(iArr, -1);
            }
            c1lg.A00 = 0;
        }
    }

    public static final void A05(C1L2 c1l2, int i) {
        ArrayList arrayList = c1l2.A06;
        c1l2.A0D(C0SA.A0A(arrayList, i), true);
        arrayList.remove(i);
    }

    public final int A06(int i) {
        if (i >= 0) {
            RecyclerView recyclerView = this.A08;
            C1LI c1li = recyclerView.mState;
            if (i < c1li.A00()) {
                return c1li.A09 ? C1LA.A01(recyclerView.mAdapterHelper, i, 0) : i;
            }
        }
        StringBuilder A0O = AnonymousClass000.A0O("invalid position ");
        A0O.append(i);
        A0O.append(". State item count is ");
        RecyclerView recyclerView2 = this.A08;
        A0O.append(recyclerView2.mState.A00());
        throw new IndexOutOfBoundsException(AnonymousClass000.A0G(recyclerView2.exceptionLabel(), A0O));
    }

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r1v26 X.06t, still in use, count: 2, list:
          (r1v26 X.06t) from 0x0136: IF  (r1v26 X.06t) != (null X.06t)  -> B:80:0x0138 A[HIDDEN] (LINE:310)
          (r1v26 X.06t) from 0x0138: PHI (r1v25 X.06t) = (r1v24 X.06t), (r1v26 X.06t) binds: [B:82:0x014d, B:79:0x0136] A[DONT_GENERATE, DONT_INLINE]
        	at jadx.core.utils.InsnRemover.removeSsaVar(InsnRemover.java:162)
        	at jadx.core.utils.InsnRemover.unbindResult(InsnRemover.java:127)
        	at jadx.core.dex.visitors.regions.TernaryMod.makeTernaryInsn(TernaryMod.java:114)
        	at jadx.core.dex.visitors.regions.TernaryMod.processRegion(TernaryMod.java:62)
        	at jadx.core.dex.visitors.regions.TernaryMod.enterRegion(TernaryMod.java:45)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:67)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at java.base/java.util.Collections$UnmodifiableCollection.forEach(Collections.java:1117)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.lambda$traverseInternal$0(DepthRegionTraversal.java:68)
        	at java.base/java.util.ArrayList.forEach(ArrayList.java:1596)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseInternal(DepthRegionTraversal.java:68)
        	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverse(DepthRegionTraversal.java:19)
        	at jadx.core.dex.visitors.regions.TernaryMod.process(TernaryMod.java:35)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.process(IfRegionVisitor.java:34)
        	at jadx.core.dex.visitors.regions.IfRegionVisitor.visit(IfRegionVisitor.java:30)
        */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0041  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x006e  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x007f  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x008e A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0095  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00a9  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x00d6  */
    /* JADX WARN: Removed duplicated region for block: B:64:0x0104  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0115  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x0148  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C1L6 A07(int r16, long r17) {
        /*
            Method dump skipped, instructions count: 1183
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1L2.A07(int, long):X.1L6");
    }

    public final void A08() {
        C1L1 c1l1 = this.A08.mLayout;
        this.A00 = this.A01 + (c1l1 != null ? c1l1.A00 : 0);
        ArrayList arrayList = this.A06;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0 || arrayList.size() <= this.A00) {
                return;
            } else {
                A05(this, size);
            }
        }
    }

    public final void A0B(C1L6 c1l6) {
        StringBuilder A0O;
        String A0G;
        int i;
        boolean z = true;
        if (AnonymousClass000.A0l(c1l6.mScrapContainer) || c1l6.itemView.getParent() != null) {
            A0O = AnonymousClass000.A0O("Scrapped or attached views may not be recycled. isScrap:");
            A0O.append(AnonymousClass000.A0l(c1l6.mScrapContainer));
            A0O.append(" isAttached:");
            A0O.append(c1l6.itemView.getParent() != null);
        } else {
            if (!c1l6.isTmpDetached()) {
                if (c1l6.shouldIgnore()) {
                    A0G = C0SA.A0N(this.A08, "Trying to recycle an ignored view holder. You should first call stopIgnoringView(view) before calling recycle.");
                    throw AnonymousClass000.A09(A0G);
                }
                boolean doesTransientStatePreventRecycling = c1l6.doesTransientStatePreventRecycling();
                RecyclerView recyclerView = this.A08;
                if (c1l6.isRecyclable()) {
                    int i2 = this.A00;
                    if (i2 <= 0 || AnonymousClass000.A0g(526 & c1l6.mFlags)) {
                        A0D(c1l6, true);
                        recyclerView.mViewInfoStore.A01(c1l6);
                        if (r3 && !z && doesTransientStatePreventRecycling) {
                            C08770nF.A00(c1l6.itemView);
                            c1l6.mBindingAdapter = null;
                            c1l6.mOwnerRecyclerView = null;
                            return;
                        }
                        return;
                    }
                    ArrayList arrayList = this.A06;
                    int size = arrayList.size();
                    if (size >= i2) {
                        A05(this, 0);
                        size--;
                    }
                    if (RecyclerView.ALLOW_THREAD_GAP_WORK && size > 0) {
                        C1LG c1lg = recyclerView.mPrefetchRegistry;
                        int i3 = c1l6.mPosition;
                        int[] iArr = c1lg.A03;
                        if (iArr != null) {
                            int i4 = c1lg.A00 << 1;
                            for (int i5 = 0; i5 < i4; i5 += 2) {
                                if (iArr[i5] == i3) {
                                    break;
                                }
                            }
                        }
                        loop1: while (true) {
                            size--;
                            if (size < 0) {
                                break;
                            }
                            int i6 = C0SA.A0A(arrayList, size).mPosition;
                            if (iArr == null) {
                                break;
                            }
                            int i7 = c1lg.A00 << 1;
                            while (i < i7) {
                                i = iArr[i] != i6 ? i + 2 : 0;
                            }
                            break loop1;
                        }
                        size++;
                    }
                    arrayList.add(size, c1l6);
                    r3 = true;
                }
                z = false;
                recyclerView.mViewInfoStore.A01(c1l6);
                if (r3) {
                    return;
                } else {
                    return;
                }
            }
            A0O = AnonymousClass000.A0M(c1l6, "Tmp detached view should be removed from RecyclerView before it can be recycled: ");
        }
        A0G = AnonymousClass000.A0G(this.A08.exceptionLabel(), A0O);
        throw AnonymousClass000.A09(A0G);
    }

    public final void A0C(C1L6 c1l6) {
        (c1l6.mInChangeScrap ? this.A04 : this.A05).remove(c1l6);
        c1l6.mScrapContainer = null;
        c1l6.mInChangeScrap = false;
        c1l6.clearReturnedFromScrapFlag();
    }

    private void A00(ViewGroup viewGroup, boolean z) {
        for (int childCount = viewGroup.getChildCount() - 1; childCount >= 0; childCount--) {
            View childAt = viewGroup.getChildAt(childCount);
            if (childAt instanceof ViewGroup) {
                A00((ViewGroup) childAt, true);
            }
        }
        if (z) {
            if (viewGroup.getVisibility() == 4) {
                viewGroup.setVisibility(0);
                viewGroup.setVisibility(4);
            } else {
                int visibility = viewGroup.getVisibility();
                viewGroup.setVisibility(4);
                viewGroup.setVisibility(visibility);
            }
        }
    }

    public final void A09(View view) {
        C1L6 childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        if (childViewHolderInt.isTmpDetached()) {
            this.A08.removeDetachedView(view, false);
        }
        if (AnonymousClass000.A0l(childViewHolderInt.mScrapContainer)) {
            childViewHolderInt.unScrap();
        } else if (AnonymousClass000.A0g(childViewHolderInt.mFlags & 32)) {
            childViewHolderInt.clearReturnedFromScrapFlag();
        }
        A0B(childViewHolderInt);
        RecyclerView recyclerView = this.A08;
        if (recyclerView.mItemAnimator == null || childViewHolderInt.isRecyclable()) {
            return;
        }
        recyclerView.mItemAnimator.A07(childViewHolderInt);
    }

    public final void A0A(View view) {
        ArrayList arrayList;
        C1L6 childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        if (AnonymousClass000.A0g(childViewHolderInt.mFlags & 12) || !AnonymousClass000.A0g(childViewHolderInt.mFlags & 2) || this.A08.canReuseUpdatedViewHolder(childViewHolderInt)) {
            if (AnonymousClass000.A0g(childViewHolderInt.mFlags & 4) && !AnonymousClass000.A0g(childViewHolderInt.mFlags & 8)) {
                RecyclerView recyclerView = this.A08;
                if (!recyclerView.mAdapter.mHasStableIds) {
                    throw AnonymousClass000.A09(C0SA.A0N(recyclerView, "Called scrap view with an invalid view. Invalid views cannot be reused from scrap, they should rebound from recycler pool."));
                }
            }
            childViewHolderInt.setScrapContainer(this, false);
            arrayList = this.A05;
        } else {
            arrayList = this.A04;
            if (arrayList == null) {
                arrayList = AnonymousClass000.A0R();
                this.A04 = arrayList;
            }
            childViewHolderInt.setScrapContainer(this, true);
        }
        arrayList.add(childViewHolderInt);
    }

    public final void A0D(C1L6 c1l6, boolean z) {
        RecyclerView.clearNestedRecyclerViewIfNotNested(c1l6);
        View view = c1l6.itemView;
        RecyclerView recyclerView = this.A08;
        C1LF c1lf = recyclerView.mAccessibilityDelegate;
        if (c1lf != null) {
            C1LP c1lp = c1lf.A01;
            C009507v.A02(view, c1lp != null ? (C008506t) c1lp.A00.remove(view) : null);
        }
        if (z) {
            if (0 < recyclerView.mRecyclerListeners.size()) {
                recyclerView.mRecyclerListeners.get(0);
                throw AnonymousClass000.A0B("onViewRecycled");
            }
            if (recyclerView.mState != null) {
                recyclerView.mViewInfoStore.A01(c1l6);
            }
        }
        c1l6.mBindingAdapter = null;
        c1l6.mOwnerRecyclerView = null;
        A02(this);
        C1Em c1Em = this.A02;
        int i = c1l6.mItemViewType;
        ArrayList arrayList = C1Em.A00(c1Em, i).A02;
        c1Em.A01.get(i);
        if (5 <= arrayList.size()) {
            C08770nF.A00(c1l6.itemView);
        } else {
            c1l6.resetInternal();
            arrayList.add(c1l6);
        }
    }
}
