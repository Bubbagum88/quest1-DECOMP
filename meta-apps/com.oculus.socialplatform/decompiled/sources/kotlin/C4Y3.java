package kotlin;

import android.os.Trace;
import androidx.recyclerview.widget.RecyclerView;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.concurrent.TimeUnit;

/* renamed from: X.4Y3, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4Y3 implements Runnable {
    public static final String __redex_internal_original_name = "GapWorker";
    public long A00;
    public long A01;
    public ArrayList<RecyclerView> A02 = AnonymousClass001.A0m();
    public ArrayList<C17284Yh> A03 = AnonymousClass001.A0m();
    public static final ThreadLocal<C4Y3> A05 = new ThreadLocal<>();
    public static Comparator<C17284Yh> A04 = new Comparator<C17284Yh>() { // from class: X.4Yd
        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(C17284Yh c17284Yh, C17284Yh c17284Yh2) {
            C17284Yh c17284Yh3 = c17284Yh;
            C17284Yh c17284Yh4 = c17284Yh2;
            RecyclerView recyclerView = c17284Yh3.A03;
            int i = 1;
            if (AnonymousClass001.A1X(recyclerView) == AnonymousClass001.A1X(c17284Yh4.A03)) {
                boolean z = c17284Yh3.A04;
                if (z == c17284Yh4.A04) {
                    i = c17284Yh4.A02 - c17284Yh3.A02;
                    if (i == 0) {
                        int i2 = c17284Yh3.A00 - c17284Yh4.A00;
                        if (i2 != 0) {
                            return i2;
                        }
                        return 0;
                    }
                } else if (z) {
                    return -1;
                }
            } else if (recyclerView != null) {
                return -1;
            }
            return i;
        }
    };

    public static C4Y1 A00(RecyclerView recyclerView, int i, long j) {
        int A052 = recyclerView.mChildHelper.A05();
        for (int i2 = 0; i2 < A052; i2++) {
            C4Y1 A00 = RecyclerView.A00(recyclerView, i2);
            if (A00.mPosition == i && !AnonymousClass001.A1O(A00.mFlags & 4)) {
                return null;
            }
        }
        C4Y0 c4y0 = recyclerView.mRecycler;
        try {
            recyclerView.onEnterLayoutOrScroll();
            C4Y1 A07 = c4y0.A07(i, j);
            if (A07 != null) {
                if (!A07.isBound() || AnonymousClass001.A1O(A07.mFlags & 4)) {
                    c4y0.A0D(A07, false);
                } else {
                    c4y0.A0A(A07.itemView);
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
        C4Y9 c4y9 = recyclerView.mPrefetchRegistry;
        c4y9.A01 = i;
        c4y9.A02 = i2;
    }

    @Override // java.lang.Runnable
    public final void run() {
        WeakReference<RecyclerView> weakReference;
        RecyclerView recyclerView;
        C17284Yh c17284Yh;
        try {
            Trace.beginSection(RecyclerView.TRACE_PREFETCH_TAG);
            ArrayList<RecyclerView> arrayList = this.A02;
            if (!arrayList.isEmpty()) {
                int size = arrayList.size();
                long j = 0;
                for (int i = 0; i < size; i++) {
                    RecyclerView recyclerView2 = arrayList.get(i);
                    if (recyclerView2.getWindowVisibility() == 0) {
                        j = Math.max(recyclerView2.getDrawingTime(), j);
                    }
                }
                if (j != 0) {
                    long nanos = TimeUnit.MILLISECONDS.toNanos(j) + this.A00;
                    int size2 = arrayList.size();
                    int i2 = 0;
                    for (int i3 = 0; i3 < size2; i3++) {
                        RecyclerView recyclerView3 = arrayList.get(i3);
                        if (recyclerView3.getWindowVisibility() == 0) {
                            recyclerView3.mPrefetchRegistry.A00(recyclerView3, false);
                            i2 += recyclerView3.mPrefetchRegistry.A00;
                        }
                    }
                    ArrayList<C17284Yh> arrayList2 = this.A03;
                    arrayList2.ensureCapacity(i2);
                    int i4 = 0;
                    for (int i5 = 0; i5 < size2; i5++) {
                        RecyclerView recyclerView4 = arrayList.get(i5);
                        if (recyclerView4.getWindowVisibility() == 0) {
                            C4Y9 c4y9 = recyclerView4.mPrefetchRegistry;
                            int abs = Math.abs(c4y9.A01) + Math.abs(c4y9.A02);
                            for (int i6 = 0; i6 < (c4y9.A00 << 1); i6 += 2) {
                                if (i4 >= arrayList2.size()) {
                                    c17284Yh = new C17284Yh();
                                    arrayList2.add(c17284Yh);
                                } else {
                                    c17284Yh = arrayList2.get(i4);
                                }
                                int[] iArr = c4y9.A03;
                                int i7 = iArr[i6 + 1];
                                boolean z = false;
                                if (i7 <= abs) {
                                    z = true;
                                }
                                c17284Yh.A04 = z;
                                c17284Yh.A02 = abs;
                                c17284Yh.A00 = i7;
                                c17284Yh.A03 = recyclerView4;
                                c17284Yh.A01 = iArr[i6];
                                i4++;
                            }
                        }
                    }
                    Collections.sort(arrayList2, A04);
                    for (int i8 = 0; i8 < arrayList2.size(); i8++) {
                        C17284Yh c17284Yh2 = arrayList2.get(i8);
                        if (c17284Yh2.A03 == null) {
                            break;
                        }
                        C4Y1 A00 = A00(c17284Yh2.A03, c17284Yh2.A01, c17284Yh2.A04 ? RecyclerView.FOREVER_NS : nanos);
                        if (A00 != null && (weakReference = A00.mNestedRecyclerView) != null && A00.isBound() && !AnonymousClass001.A1O(A00.mFlags & 4) && (recyclerView = weakReference.get()) != null) {
                            if (recyclerView.mDataSetHasChangedAfterLayout && recyclerView.mChildHelper.A05() != 0) {
                                recyclerView.removeAndRecycleViews();
                            }
                            C4Y9 c4y92 = recyclerView.mPrefetchRegistry;
                            c4y92.A00(recyclerView, true);
                            if (c4y92.A00 != 0) {
                                try {
                                    Trace.beginSection(RecyclerView.TRACE_NESTED_PREFETCH_TAG);
                                    C4YB c4yb = recyclerView.mState;
                                    C4Jy c4Jy = recyclerView.mAdapter;
                                    c4yb.A08 = 1;
                                    c4yb.A07 = c4Jy.getItemCount();
                                    c4yb.A0A = false;
                                    c4yb.A0D = false;
                                    c4yb.A0B = false;
                                    for (int i9 = 0; i9 < (c4y92.A00 << 1); i9 += 2) {
                                        A00(recyclerView, c4y92.A03[i9], nanos);
                                    }
                                    Trace.endSection();
                                } finally {
                                    Trace.endSection();
                                }
                            } else {
                                continue;
                            }
                        }
                        c17284Yh2.A04 = false;
                        c17284Yh2.A02 = 0;
                        c17284Yh2.A00 = 0;
                        c17284Yh2.A03 = null;
                        c17284Yh2.A01 = 0;
                    }
                }
            }
        } finally {
            this.A01 = 0L;
        }
    }
}
