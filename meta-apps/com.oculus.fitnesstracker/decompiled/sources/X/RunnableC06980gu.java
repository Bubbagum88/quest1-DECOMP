package X;

import android.os.Trace;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.redex.IDxComparatorShape10S0000000_1;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0gu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC06980gu implements Runnable {
    public static final String __redex_internal_original_name = "GapWorker";
    public long A00;
    public long A01;
    public ArrayList A02 = AnonymousClass000.A0i();
    public ArrayList A03 = AnonymousClass000.A0i();
    public static final ThreadLocal A05 = new ThreadLocal();
    public static Comparator A04 = new IDxComparatorShape10S0000000_1(0);

    public static AbstractC06960gs A00(RecyclerView recyclerView, int i, long j) {
        int A052 = recyclerView.mChildHelper.A05();
        for (int i2 = 0; i2 < A052; i2++) {
            AbstractC06960gs A00 = RecyclerView.A00(recyclerView, i2);
            if (A00.mPosition == i && !AnonymousClass000.A1P(A00.mFlags & 4)) {
                return null;
            }
        }
        C06940gq c06940gq = recyclerView.mRecycler;
        try {
            recyclerView.onEnterLayoutOrScroll();
            AbstractC06960gs A07 = c06940gq.A07(i, j);
            if (A07 != null) {
                if (!A07.isBound() || AnonymousClass000.A1P(A07.mFlags & 4)) {
                    c06940gq.A0D(A07, false);
                } else {
                    c06940gq.A0A(A07.itemView);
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
        C07040h1 c07040h1 = recyclerView.mPrefetchRegistry;
        c07040h1.A01 = i;
        c07040h1.A02 = i2;
    }

    @Override // java.lang.Runnable
    public final void run() {
        WeakReference weakReference;
        RecyclerView recyclerView;
        C07230hS c07230hS;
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
                            C07040h1 c07040h1 = recyclerView4.mPrefetchRegistry;
                            int abs = Math.abs(c07040h1.A01) + Math.abs(c07040h1.A02);
                            for (int i6 = 0; i6 < (c07040h1.A00 << 1); i6 += 2) {
                                if (i4 >= arrayList2.size()) {
                                    c07230hS = new C07230hS();
                                    arrayList2.add(c07230hS);
                                } else {
                                    c07230hS = (C07230hS) arrayList2.get(i4);
                                }
                                int[] iArr = c07040h1.A03;
                                int i7 = iArr[i6 + 1];
                                c07230hS.A04 = C06910gm.A1W(i7, abs);
                                c07230hS.A02 = abs;
                                c07230hS.A00 = i7;
                                c07230hS.A03 = recyclerView4;
                                c07230hS.A01 = iArr[i6];
                                i4++;
                            }
                        }
                    }
                    Collections.sort(arrayList2, A04);
                    for (int i8 = 0; i8 < arrayList2.size(); i8++) {
                        C07230hS c07230hS2 = (C07230hS) arrayList2.get(i8);
                        if (c07230hS2.A03 == null) {
                            break;
                        }
                        AbstractC06960gs A00 = A00(c07230hS2.A03, c07230hS2.A01, c07230hS2.A04 ? RecyclerView.FOREVER_NS : nanos);
                        if (A00 != null && (weakReference = A00.mNestedRecyclerView) != null && A00.isBound() && !AnonymousClass000.A1P(A00.mFlags & 4) && (recyclerView = (RecyclerView) weakReference.get()) != null) {
                            if (recyclerView.mDataSetHasChangedAfterLayout && recyclerView.mChildHelper.A05() != 0) {
                                recyclerView.removeAndRecycleViews();
                            }
                            C07040h1 c07040h12 = recyclerView.mPrefetchRegistry;
                            c07040h12.A00(recyclerView, true);
                            if (c07040h12.A00 != 0) {
                                try {
                                    Trace.beginSection(RecyclerView.TRACE_NESTED_PREFETCH_TAG);
                                    C07060h3 c07060h3 = recyclerView.mState;
                                    C0h0 c0h0 = recyclerView.mAdapter;
                                    c07060h3.A07 = 1;
                                    c07060h3.A06 = c0h0.getItemCount();
                                    c07060h3.A09 = false;
                                    c07060h3.A0D = false;
                                    c07060h3.A0A = false;
                                    for (int i9 = 0; i9 < (c07040h12.A00 << 1); i9 += 2) {
                                        A00(recyclerView, c07040h12.A03[i9], nanos);
                                    }
                                    Trace.endSection();
                                } finally {
                                    Trace.endSection();
                                }
                            } else {
                                continue;
                            }
                        }
                        c07230hS2.A04 = false;
                        c07230hS2.A02 = 0;
                        c07230hS2.A00 = 0;
                        c07230hS2.A03 = null;
                        c07230hS2.A01 = 0;
                    }
                }
            }
        } finally {
            this.A01 = 0L;
        }
    }
}
