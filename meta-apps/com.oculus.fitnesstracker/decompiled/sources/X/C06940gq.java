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

/* renamed from: X.0gq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06940gq {
    public int A00;
    public int A01;
    public C07190hN A02;
    public AbstractC07540hy A03;
    public ArrayList A04;
    public final ArrayList A05;
    public final ArrayList A06;
    public final List A07;
    public final /* synthetic */ RecyclerView A08;

    public C06940gq(RecyclerView recyclerView) {
        this.A08 = recyclerView;
        ArrayList A0i = AnonymousClass000.A0i();
        this.A05 = A0i;
        this.A04 = null;
        this.A06 = AnonymousClass000.A0i();
        this.A07 = Collections.unmodifiableList(A0i);
        this.A01 = 2;
        this.A00 = 2;
    }

    public static final void A00(int i, C06940gq c06940gq) {
        ArrayList arrayList = c06940gq.A06;
        c06940gq.A0D(C06920gn.A0K(arrayList, i), true);
        arrayList.remove(i);
    }

    public static void A02(C0h0 c0h0, C06940gq c06940gq) {
        C07190hN c07190hN = c06940gq.A02;
        if (c07190hN == null) {
            return;
        }
        Set set = c07190hN.A02;
        set.remove(c0h0);
        if (set.size() != 0) {
            return;
        }
        int i = 0;
        while (true) {
            SparseArray sparseArray = c07190hN.A01;
            if (i >= sparseArray.size()) {
                return;
            }
            ArrayList arrayList = ((C07240hT) sparseArray.get(sparseArray.keyAt(i))).A02;
            for (int i2 = 0; i2 < arrayList.size(); i2++) {
                C0h7.A00(C06920gn.A0K(arrayList, i2).itemView);
            }
            i++;
        }
    }

    public static void A03(C06940gq c06940gq) {
        if (c06940gq.A02 == null) {
            c06940gq.A02 = new C07190hN();
            A04(c06940gq);
        }
    }

    public static void A04(C06940gq c06940gq) {
        RecyclerView recyclerView;
        C0h0 c0h0;
        C07190hN c07190hN = c06940gq.A02;
        if (c07190hN == null || (c0h0 = (recyclerView = c06940gq.A08).mAdapter) == null || !recyclerView.mIsAttached) {
            return;
        }
        c07190hN.A02.add(c0h0);
    }

    public static final void A05(C06940gq c06940gq) {
        ArrayList arrayList = c06940gq.A06;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                break;
            } else {
                A00(size, c06940gq);
            }
        }
        arrayList.clear();
        if (RecyclerView.ALLOW_THREAD_GAP_WORK) {
            C07040h1 c07040h1 = c06940gq.A08.mPrefetchRegistry;
            int[] iArr = c07040h1.A03;
            if (iArr != null) {
                Arrays.fill(iArr, -1);
            }
            c07040h1.A00 = 0;
        }
    }

    public final int A06(int i) {
        if (i >= 0) {
            RecyclerView recyclerView = this.A08;
            C07060h3 c07060h3 = recyclerView.mState;
            if (i < c07060h3.A00()) {
                return c07060h3.A09 ? C06990gv.A01(recyclerView.mAdapterHelper, i, 0) : i;
            }
        }
        RecyclerView recyclerView2 = this.A08;
        throw new IndexOutOfBoundsException(C000200j.A0I("invalid position ", ". State item count is ", recyclerView2.exceptionLabel(), i, recyclerView2.mState.A00()));
    }

    /* JADX WARN: Code restructure failed: missing block: B:118:0x01b7, code lost:
    
        r4.addFlags(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:122:0x01c8, code lost:
    
        if (r6.mState.A09 == false) goto L115;
     */
    /* JADX WARN: Code restructure failed: missing block: B:123:0x01ca, code lost:
    
        r4.addFlags(4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:124:0x01d4, code lost:
    
        if (X.AnonymousClass000.A1T(r4.mScrapContainer) == false) goto L151;
     */
    /* JADX WARN: Code restructure failed: missing block: B:125:0x01d6, code lost:
    
        r6.removeDetachedView(r4.itemView, false);
        r4.unScrap();
     */
    /* JADX WARN: Code restructure failed: missing block: B:126:0x01de, code lost:
    
        A0B(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:212:0x0281, code lost:
    
        if (X.AnonymousClass000.A1P(r4.mFlags & 32) == false) goto L118;
     */
    /* JADX WARN: Code restructure failed: missing block: B:213:0x0283, code lost:
    
        r4.clearReturnedFromScrapFlag();
     */
    /* JADX WARN: Code restructure failed: missing block: B:221:0x02a4, code lost:
    
        if (r6.mAdapter.getItemViewType(r4.mPosition) != r4.mItemViewType) goto L115;
     */
    /* JADX WARN: Code restructure failed: missing block: B:225:0x02b4, code lost:
    
        if (r4.mItemId != (-1)) goto L115;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x00e9, code lost:
    
        if ((r12 + r0) >= r19) goto L34;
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
    /* JADX WARN: Removed duplicated region for block: B:81:0x013f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.AbstractC06960gs A07(int r18, long r19) {
        /*
            Method dump skipped, instructions count: 1169
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06940gq.A07(int, long):X.0gs");
    }

    public final void A08() {
        AbstractC06950gr abstractC06950gr = this.A08.mLayout;
        this.A00 = this.A01 + (abstractC06950gr != null ? abstractC06950gr.mPrefetchMaxCountObserved : 0);
        ArrayList arrayList = this.A06;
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

    public final void A0B(AbstractC06960gs abstractC06960gs) {
        StringBuilder A0h;
        String A0P;
        int i;
        boolean z = true;
        if (AnonymousClass000.A1T(abstractC06960gs.mScrapContainer) || abstractC06960gs.itemView.getParent() != null) {
            A0h = AnonymousClass000.A0h("Scrapped or attached views may not be recycled. isScrap:");
            A0h.append(AnonymousClass000.A1T(abstractC06960gs.mScrapContainer));
            A0h.append(" isAttached:");
            A0h.append(abstractC06960gs.itemView.getParent() != null);
        } else {
            if (!abstractC06960gs.isTmpDetached()) {
                if (abstractC06960gs.shouldIgnore()) {
                    A0P = RecyclerView.A01(this.A08, "Trying to recycle an ignored view holder. You should first call stopIgnoringView(view) before calling recycle.");
                    throw AnonymousClass000.A0E(A0P);
                }
                boolean doesTransientStatePreventRecycling = abstractC06960gs.doesTransientStatePreventRecycling();
                RecyclerView recyclerView = this.A08;
                if (abstractC06960gs.isRecyclable()) {
                    int i2 = this.A00;
                    if (i2 <= 0 || AnonymousClass000.A1P(526 & abstractC06960gs.mFlags)) {
                        A0D(abstractC06960gs, true);
                        recyclerView.mViewInfoStore.A01(abstractC06960gs);
                        if (r3 && !z && doesTransientStatePreventRecycling) {
                            C0h7.A00(abstractC06960gs.itemView);
                            abstractC06960gs.mBindingAdapter = null;
                            abstractC06960gs.mOwnerRecyclerView = null;
                            return;
                        }
                        return;
                    }
                    ArrayList arrayList = this.A06;
                    int size = arrayList.size();
                    if (size >= i2) {
                        A00(0, this);
                        size--;
                    }
                    if (RecyclerView.ALLOW_THREAD_GAP_WORK && size > 0) {
                        C07040h1 c07040h1 = recyclerView.mPrefetchRegistry;
                        int i3 = abstractC06960gs.mPosition;
                        int[] iArr = c07040h1.A03;
                        if (iArr != null) {
                            int i4 = c07040h1.A00 << 1;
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
                            int i6 = C06920gn.A0K(arrayList, size).mPosition;
                            int[] iArr2 = c07040h1.A03;
                            if (iArr2 == null) {
                                break;
                            }
                            int i7 = c07040h1.A00 << 1;
                            while (i < i7) {
                                i = iArr2[i] != i6 ? i + 2 : 0;
                            }
                            break loop1;
                        }
                        size++;
                    }
                    arrayList.add(size, abstractC06960gs);
                    r3 = true;
                }
                z = false;
                recyclerView.mViewInfoStore.A01(abstractC06960gs);
                if (r3) {
                    return;
                } else {
                    return;
                }
            }
            A0h = AnonymousClass000.A0h("Tmp detached view should be removed from RecyclerView before it can be recycled: ");
            A0h.append(abstractC06960gs);
        }
        A0P = AnonymousClass000.A0P(this.A08.exceptionLabel(), A0h);
        throw AnonymousClass000.A0E(A0P);
    }

    public final void A0C(AbstractC06960gs abstractC06960gs) {
        (abstractC06960gs.mInChangeScrap ? this.A04 : this.A05).remove(abstractC06960gs);
        abstractC06960gs.mScrapContainer = null;
        abstractC06960gs.mInChangeScrap = false;
        abstractC06960gs.clearReturnedFromScrapFlag();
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
        ArrayList arrayList;
        AbstractC06960gs childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        if (AnonymousClass000.A1P(childViewHolderInt.mFlags & 12) || !AnonymousClass000.A1P(childViewHolderInt.mFlags & 2) || this.A08.canReuseUpdatedViewHolder(childViewHolderInt)) {
            if (AnonymousClass000.A1P(childViewHolderInt.mFlags & 4) && !AnonymousClass000.A1P(childViewHolderInt.mFlags & 8)) {
                RecyclerView recyclerView = this.A08;
                if (!recyclerView.mAdapter.mHasStableIds) {
                    throw AnonymousClass000.A0E(RecyclerView.A01(recyclerView, "Called scrap view with an invalid view. Invalid views cannot be reused from scrap, they should rebound from recycler pool."));
                }
            }
            childViewHolderInt.setScrapContainer(this, false);
            arrayList = this.A05;
        } else {
            arrayList = this.A04;
            if (arrayList == null) {
                arrayList = AnonymousClass000.A0i();
                this.A04 = arrayList;
            }
            childViewHolderInt.setScrapContainer(this, true);
        }
        arrayList.add(childViewHolderInt);
    }

    public final void A0A(View view) {
        AbstractC06960gs childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        if (childViewHolderInt.isTmpDetached()) {
            this.A08.removeDetachedView(view, false);
        }
        if (AnonymousClass000.A1T(childViewHolderInt.mScrapContainer)) {
            childViewHolderInt.unScrap();
        } else if (AnonymousClass000.A1P(childViewHolderInt.mFlags & 32)) {
            childViewHolderInt.clearReturnedFromScrapFlag();
        }
        A0B(childViewHolderInt);
        RecyclerView recyclerView = this.A08;
        if (recyclerView.mItemAnimator == null || childViewHolderInt.isRecyclable()) {
            return;
        }
        recyclerView.mItemAnimator.A07(childViewHolderInt);
    }

    public final void A0D(AbstractC06960gs abstractC06960gs, boolean z) {
        RecyclerView.clearNestedRecyclerViewIfNotNested(abstractC06960gs);
        View view = abstractC06960gs.itemView;
        RecyclerView recyclerView = this.A08;
        C07110hE c07110hE = recyclerView.mAccessibilityDelegate;
        if (c07110hE != null) {
            C07120hF c07120hF = c07110hE.A01;
            C08V.A07(view, c07120hF != null ? (C07S) c07120hF.A00.remove(view) : null);
        }
        if (z) {
            if (0 < recyclerView.mRecyclerListeners.size()) {
                recyclerView.mRecyclerListeners.get(0);
                throw AnonymousClass000.A0I("onViewRecycled");
            }
            C0h0 c0h0 = recyclerView.mAdapter;
            if (c0h0 != null) {
                c0h0.onViewRecycled(abstractC06960gs);
            }
            if (recyclerView.mState != null) {
                recyclerView.mViewInfoStore.A01(abstractC06960gs);
            }
        }
        abstractC06960gs.mBindingAdapter = null;
        abstractC06960gs.mOwnerRecyclerView = null;
        A03(this);
        C07190hN c07190hN = this.A02;
        int i = abstractC06960gs.mItemViewType;
        ArrayList arrayList = C07190hN.A00(c07190hN, i).A02;
        c07190hN.A01.get(i);
        if (5 <= arrayList.size()) {
            C0h7.A00(abstractC06960gs.itemView);
        } else {
            abstractC06960gs.resetInternal();
            arrayList.add(abstractC06960gs);
        }
    }
}
