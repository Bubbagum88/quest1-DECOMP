package kotlin;

import android.util.SparseArray;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.recyclerview.widget.RecyclerView;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.Set;

/* renamed from: X.4Y0, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4Y0 {
    public int A00;
    public int A01;
    public C3Kz A02;
    public C4Z2 A03;
    public ArrayList<C4Y1> A04;
    public final ArrayList<C4Y1> A05;
    public final ArrayList<C4Y1> A06;
    public final List<C4Y1> A07;
    public final /* synthetic */ RecyclerView A08;

    public C4Y0(RecyclerView recyclerView) {
        this.A08 = recyclerView;
        ArrayList<C4Y1> A0m = AnonymousClass001.A0m();
        this.A05 = A0m;
        this.A04 = null;
        this.A06 = AnonymousClass001.A0m();
        this.A07 = Collections.unmodifiableList(A0m);
        this.A01 = 2;
        this.A00 = 2;
    }

    public static final void A00(int i, C4Y0 c4y0) {
        ArrayList<C4Y1> arrayList = c4y0.A06;
        c4y0.A0D(C17194Xx.A0C(arrayList, i), true);
        arrayList.remove(i);
    }

    public static void A02(C4Jy c4Jy, C4Y0 c4y0) {
        C3Kz c3Kz = c4y0.A02;
        if (c3Kz == null) {
            return;
        }
        Set<C4Jy<?>> set = c3Kz.A02;
        set.remove(c4Jy);
        if (set.size() != 0) {
            return;
        }
        int i = 0;
        while (true) {
            SparseArray<C3L0> sparseArray = c3Kz.A01;
            if (i >= sparseArray.size()) {
                return;
            }
            ArrayList<C4Y1> arrayList = sparseArray.get(sparseArray.keyAt(i)).A03;
            for (int i2 = 0; i2 < arrayList.size(); i2++) {
                C14412xh.A00(C17194Xx.A0C(arrayList, i2).itemView);
            }
            i++;
        }
    }

    public static void A03(C4Y0 c4y0) {
        if (c4y0.A02 == null) {
            c4y0.A02 = new C3Kz();
            A04(c4y0);
        }
    }

    public static void A04(C4Y0 c4y0) {
        RecyclerView recyclerView;
        C4Jy<?> c4Jy;
        C3Kz c3Kz = c4y0.A02;
        if (c3Kz == null || (c4Jy = (recyclerView = c4y0.A08).mAdapter) == null || !recyclerView.mIsAttached) {
            return;
        }
        c3Kz.A02.add(c4Jy);
    }

    public static final void A05(C4Y0 c4y0) {
        ArrayList<C4Y1> arrayList = c4y0.A06;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                break;
            } else {
                A00(size, c4y0);
            }
        }
        arrayList.clear();
        if (RecyclerView.ALLOW_THREAD_GAP_WORK) {
            C4Y9 c4y9 = c4y0.A08.mPrefetchRegistry;
            int[] iArr = c4y9.A03;
            if (iArr != null) {
                Arrays.fill(iArr, -1);
            }
            c4y9.A00 = 0;
        }
    }

    public final int A06(int i) {
        if (i >= 0) {
            RecyclerView recyclerView = this.A08;
            C4YB c4yb = recyclerView.mState;
            if (i < c4yb.A00()) {
                return c4yb.A0A ? C4Y5.A01(recyclerView.mAdapterHelper, i, 0) : i;
            }
        }
        StringBuilder A0j = AnonymousClass001.A0j("invalid position ");
        A0j.append(i);
        A0j.append(". State item count is ");
        RecyclerView recyclerView2 = this.A08;
        A0j.append(recyclerView2.mState.A00());
        throw new IndexOutOfBoundsException(AnonymousClass001.A0Z(recyclerView2.exceptionLabel(), A0j));
    }

    /*  JADX ERROR: JadxRuntimeException in pass: IfRegionVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't remove SSA var: r1v32 X.09U, still in use, count: 2, list:
          (r1v32 X.09U) from 0x0137: IF  (r1v32 X.09U) != (null X.09U)  -> B:80:0x0139 A[HIDDEN] (LINE:311)
          (r1v32 X.09U) from 0x0139: PHI (r1v31 X.09U) = (r1v30 X.09U), (r1v32 X.09U) binds: [B:82:0x014e, B:79:0x0137] A[DONT_GENERATE, DONT_INLINE]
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
    /* JADX WARN: Removed duplicated region for block: B:22:0x0042  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x006f  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0080  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x008f A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0096  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00aa  */
    /* JADX WARN: Removed duplicated region for block: B:58:0x00d7  */
    /* JADX WARN: Removed duplicated region for block: B:64:0x0105  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0116  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x0149  */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C4Y1 A07(int r18, long r19) {
        /*
            Method dump skipped, instructions count: 1190
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4Y0.A07(int, long):X.4Y1");
    }

    public final void A08() {
        AbstractC17204Xz abstractC17204Xz = this.A08.mLayout;
        this.A00 = this.A01 + (abstractC17204Xz != null ? abstractC17204Xz.mPrefetchMaxCountObserved : 0);
        ArrayList<C4Y1> arrayList = this.A06;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0 || arrayList.size() <= this.A00) {
                return;
            } else {
                A00(size, this);
            }
        }
    }

    public final void A0B(C4Y1 c4y1) {
        StringBuilder A0j;
        String A0Z;
        int i;
        boolean z = true;
        if (AnonymousClass001.A1W(c4y1.mScrapContainer) || c4y1.itemView.getParent() != null) {
            A0j = AnonymousClass001.A0j("Scrapped or attached views may not be recycled. isScrap:");
            A0j.append(AnonymousClass001.A1W(c4y1.mScrapContainer));
            A0j.append(" isAttached:");
            A0j.append(c4y1.itemView.getParent() != null);
        } else {
            if (!c4y1.isTmpDetached()) {
                if (c4y1.shouldIgnore()) {
                    A0Z = C03K.A05("Trying to recycle an ignored view holder. You should first call stopIgnoringView(view) before calling recycle.", this.A08.exceptionLabel());
                    throw AnonymousClass001.A0M(A0Z);
                }
                boolean doesTransientStatePreventRecycling = c4y1.doesTransientStatePreventRecycling();
                RecyclerView recyclerView = this.A08;
                if (c4y1.isRecyclable()) {
                    int i2 = this.A00;
                    if (i2 <= 0 || AnonymousClass001.A1O(526 & c4y1.mFlags)) {
                        A0D(c4y1, true);
                        recyclerView.mViewInfoStore.A02(c4y1);
                        if (r3 && !z && doesTransientStatePreventRecycling) {
                            C14412xh.A00(c4y1.itemView);
                            c4y1.mBindingAdapter = null;
                            c4y1.mOwnerRecyclerView = null;
                            return;
                        }
                        return;
                    }
                    ArrayList<C4Y1> arrayList = this.A06;
                    int size = arrayList.size();
                    if (size >= i2) {
                        A00(0, this);
                        size--;
                    }
                    if (RecyclerView.ALLOW_THREAD_GAP_WORK && size > 0) {
                        C4Y9 c4y9 = recyclerView.mPrefetchRegistry;
                        int i3 = c4y1.mPosition;
                        int[] iArr = c4y9.A03;
                        if (iArr != null) {
                            int i4 = c4y9.A00 << 1;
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
                            int i6 = C17194Xx.A0C(arrayList, size).mPosition;
                            if (iArr == null) {
                                break;
                            }
                            int i7 = c4y9.A00 << 1;
                            while (i < i7) {
                                i = iArr[i] != i6 ? i + 2 : 0;
                            }
                            break loop1;
                        }
                        size++;
                    }
                    arrayList.add(size, c4y1);
                    r3 = true;
                }
                z = false;
                recyclerView.mViewInfoStore.A02(c4y1);
                if (r3) {
                    return;
                } else {
                    return;
                }
            }
            A0j = AnonymousClass001.A0h(c4y1, "Tmp detached view should be removed from RecyclerView before it can be recycled: ");
        }
        A0Z = AnonymousClass001.A0Z(this.A08.exceptionLabel(), A0j);
        throw AnonymousClass001.A0M(A0Z);
    }

    public final void A0C(C4Y1 c4y1) {
        (c4y1.mInChangeScrap ? this.A04 : this.A05).remove(c4y1);
        c4y1.mScrapContainer = null;
        c4y1.mInChangeScrap = false;
        c4y1.clearReturnedFromScrapFlag();
    }

    private void A01(ViewGroup viewGroup, boolean z) {
        for (int childCount = viewGroup.getChildCount() - 1; childCount >= 0; childCount--) {
            View childAt = viewGroup.getChildAt(childCount);
            if (childAt instanceof ViewGroup) {
                A01((ViewGroup) childAt, true);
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
        ArrayList<C4Y1> arrayList;
        C4Y1 childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        if (AnonymousClass001.A1O(childViewHolderInt.mFlags & 12) || !AnonymousClass001.A1O(childViewHolderInt.mFlags & 2) || this.A08.canReuseUpdatedViewHolder(childViewHolderInt)) {
            if (AnonymousClass001.A1O(childViewHolderInt.mFlags & 4) && !AnonymousClass001.A1O(childViewHolderInt.mFlags & 8)) {
                RecyclerView recyclerView = this.A08;
                if (!recyclerView.mAdapter.mHasStableIds) {
                    throw AnonymousClass001.A0M(C03K.A05("Called scrap view with an invalid view. Invalid views cannot be reused from scrap, they should rebound from recycler pool.", recyclerView.exceptionLabel()));
                }
            }
            childViewHolderInt.setScrapContainer(this, false);
            arrayList = this.A05;
        } else {
            arrayList = this.A04;
            if (arrayList == null) {
                arrayList = AnonymousClass001.A0m();
                this.A04 = arrayList;
            }
            childViewHolderInt.setScrapContainer(this, true);
        }
        arrayList.add(childViewHolderInt);
    }

    public final void A0A(@NonNull View view) {
        C4Y1 childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        if (childViewHolderInt.isTmpDetached()) {
            this.A08.removeDetachedView(view, false);
        }
        if (AnonymousClass001.A1W(childViewHolderInt.mScrapContainer)) {
            childViewHolderInt.unScrap();
        } else if (AnonymousClass001.A1O(childViewHolderInt.mFlags & 32)) {
            childViewHolderInt.clearReturnedFromScrapFlag();
        }
        A0B(childViewHolderInt);
        RecyclerView recyclerView = this.A08;
        if (recyclerView.mItemAnimator == null || childViewHolderInt.isRecyclable()) {
            return;
        }
        recyclerView.mItemAnimator.A07(childViewHolderInt);
    }

    public final void A0D(@NonNull C4Y1 c4y1, boolean z) {
        RecyclerView.clearNestedRecyclerViewIfNotNested(c4y1);
        View view = c4y1.itemView;
        RecyclerView recyclerView = this.A08;
        C4YV c4yv = recyclerView.mAccessibilityDelegate;
        if (c4yv != null) {
            C4YW c4yw = c4yv.A01;
            C00890Ai.A06(view, c4yw != null ? c4yw.A00.remove(view) : null);
        }
        if (z) {
            if (0 < recyclerView.mRecyclerListeners.size()) {
                recyclerView.mRecyclerListeners.get(0);
                throw AnonymousClass001.A0O("onViewRecycled");
            }
            C4Jy c4Jy = recyclerView.mAdapter;
            if (c4Jy != null) {
                c4Jy.onViewRecycled(c4y1);
            }
            if (recyclerView.mState != null) {
                recyclerView.mViewInfoStore.A02(c4y1);
            }
        }
        c4y1.mBindingAdapter = null;
        c4y1.mOwnerRecyclerView = null;
        A03(this);
        C3Kz c3Kz = this.A02;
        int i = c4y1.mItemViewType;
        ArrayList<C4Y1> arrayList = C3Kz.A00(c3Kz, i).A03;
        if (c3Kz.A01.get(i).A00 <= arrayList.size()) {
            C14412xh.A00(c4y1.itemView);
        } else {
            c4y1.resetInternal();
            arrayList.add(c4y1);
        }
    }
}
