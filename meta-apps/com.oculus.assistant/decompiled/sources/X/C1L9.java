package X;

import android.os.Trace;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.redex.IDxComparatorShape8S0000000_1;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1L9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1L9 implements Runnable {
    public static final String __redex_internal_original_name = "GapWorker";
    public long A00;
    public long A01;
    public ArrayList A02 = AnonymousClass000.A0R();
    public ArrayList A03 = AnonymousClass000.A0R();
    public static final ThreadLocal A05 = new ThreadLocal();
    public static Comparator A04 = new IDxComparatorShape8S0000000_1(0);

    public static C1L6 A00(RecyclerView recyclerView, int i, long j) {
        int childCount = C1LC.A02(recyclerView.mChildHelper).getChildCount();
        for (int i2 = 0; i2 < childCount; i2++) {
            C1L6 A01 = C1LC.A01(recyclerView, i2);
            if (A01.mPosition == i && !AnonymousClass000.A0g(A01.mFlags & 4)) {
                return null;
            }
        }
        C1L2 c1l2 = recyclerView.mRecycler;
        try {
            recyclerView.onEnterLayoutOrScroll();
            C1L6 A07 = c1l2.A07(i, j);
            if (A07 != null) {
                if (!A07.isBound() || AnonymousClass000.A0g(A07.mFlags & 4)) {
                    c1l2.A0D(A07, false);
                } else {
                    c1l2.A09(A07.itemView);
                }
            }
            return A07;
        } finally {
            recyclerView.onExitLayoutOrScroll(false);
        }
    }

    public final void A01(RecyclerView recyclerView, int i, int i2) {
        if (recyclerView.mIsAttached && this.A01 == 0) {
            this.A01 = recyclerView.getNanoTime();
            recyclerView.post(this);
        }
        C1LG c1lg = recyclerView.mPrefetchRegistry;
        c1lg.A01 = i;
        c1lg.A02 = i2;
    }

    @Override // java.lang.Runnable
    public final void run() {
        WeakReference weakReference;
        RecyclerView recyclerView;
        C15741Lq c15741Lq;
        try {
            Trace.beginSection(RecyclerView.TRACE_PREFETCH_TAG);
            ArrayList arrayList = this.A02;
            if (!arrayList.isEmpty()) {
                int size = arrayList.size();
                long j = 0;
                for (int i = 0; i < size; i++) {
                    RecyclerView recyclerView2 = (RecyclerView) arrayList.get(i);
                    if (recyclerView2.getWindowVisibility() == 0) {
                        j = Math.max(recyclerView2.getDrawingTime(), j);
                    }
                }
                if (j != 0) {
                    long nanos = TimeUnit.MILLISECONDS.toNanos(j) + this.A00;
                    int size2 = arrayList.size();
                    int i2 = 0;
                    for (int i3 = 0; i3 < size2; i3++) {
                        RecyclerView recyclerView3 = (RecyclerView) arrayList.get(i3);
                        if (recyclerView3.getWindowVisibility() == 0) {
                            recyclerView3.mPrefetchRegistry.A00(recyclerView3, false);
                            i2 += recyclerView3.mPrefetchRegistry.A00;
                        }
                    }
                    ArrayList arrayList2 = this.A03;
                    arrayList2.ensureCapacity(i2);
                    int i4 = 0;
                    for (int i5 = 0; i5 < size2; i5++) {
                        RecyclerView recyclerView4 = (RecyclerView) arrayList.get(i5);
                        if (recyclerView4.getWindowVisibility() == 0) {
                            C1LG c1lg = recyclerView4.mPrefetchRegistry;
                            int abs = Math.abs(c1lg.A01) + Math.abs(c1lg.A02);
                            for (int i6 = 0; i6 < (c1lg.A00 << 1); i6 += 2) {
                                if (i4 >= arrayList2.size()) {
                                    c15741Lq = new C15741Lq();
                                    arrayList2.add(c15741Lq);
                                } else {
                                    c15741Lq = (C15741Lq) arrayList2.get(i4);
                                }
                                int[] iArr = c1lg.A03;
                                int i7 = iArr[i6 + 1];
                                boolean z = false;
                                if (i7 <= abs) {
                                    z = true;
                                }
                                c15741Lq.A04 = z;
                                c15741Lq.A02 = abs;
                                c15741Lq.A00 = i7;
                                c15741Lq.A03 = recyclerView4;
                                c15741Lq.A01 = iArr[i6];
                                i4++;
                            }
                        }
                    }
                    Collections.sort(arrayList2, A04);
                    for (int i8 = 0; i8 < arrayList2.size(); i8++) {
                        C15741Lq c15741Lq2 = (C15741Lq) arrayList2.get(i8);
                        if (c15741Lq2.A03 == null) {
                            break;
                        }
                        C1L6 A00 = A00(c15741Lq2.A03, c15741Lq2.A01, c15741Lq2.A04 ? RecyclerView.FOREVER_NS : nanos);
                        if (A00 != null && (weakReference = A00.mNestedRecyclerView) != null && A00.isBound() && !AnonymousClass000.A0g(A00.mFlags & 4) && (recyclerView = (RecyclerView) weakReference.get()) != null) {
                            if (recyclerView.mDataSetHasChangedAfterLayout && C1LC.A02(recyclerView.mChildHelper).getChildCount() != 0) {
                                recyclerView.removeAndRecycleViews();
                            }
                            C1LG c1lg2 = recyclerView.mPrefetchRegistry;
                            c1lg2.A00(recyclerView, true);
                            if (c1lg2.A00 != 0) {
                                try {
                                    Trace.beginSection(RecyclerView.TRACE_NESTED_PREFETCH_TAG);
                                    C1LI c1li = recyclerView.mState;
                                    C1LE c1le = recyclerView.mAdapter;
                                    c1li.A07 = 1;
                                    c1li.A06 = c1le.getItemCount();
                                    c1li.A09 = false;
                                    c1li.A0D = false;
                                    c1li.A0A = false;
                                    for (int i9 = 0; i9 < (c1lg2.A00 << 1); i9 += 2) {
                                        A00(recyclerView, c1lg2.A03[i9], nanos);
                                    }
                                    Trace.endSection();
                                } finally {
                                    Trace.endSection();
                                }
                            } else {
                                continue;
                            }
                        }
                        c15741Lq2.A04 = false;
                        c15741Lq2.A02 = 0;
                        c15741Lq2.A00 = 0;
                        c15741Lq2.A03 = null;
                        c15741Lq2.A01 = 0;
                    }
                }
            }
        } finally {
            this.A01 = 0L;
        }
    }
}
