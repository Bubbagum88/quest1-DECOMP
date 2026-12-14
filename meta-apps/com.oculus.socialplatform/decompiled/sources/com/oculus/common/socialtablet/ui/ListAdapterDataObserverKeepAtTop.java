package com.oculus.common.socialtablet.ui;

import androidx.annotation.VisibleForTesting;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C3wp;
import kotlin.C4Lk;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ListAdapterDataObserverKeepAtTop extends C4Lk {
    public C3wp mAdapter;
    public RecyclerView mRecyclerView;

    @VisibleForTesting
    public static void keepRecyclerViewScrolledToTop(RecyclerView recyclerView, C3wp c3wp, int i) {
        if (i != 0 || c3wp.getItemCount() == 0 || ((LinearLayoutManager) recyclerView.mLayout).findFirstCompletelyVisibleItemPosition() >= 2) {
            return;
        }
        recyclerView.scrollToPosition(0);
    }

    @Override // kotlin.C4Lk
    public void onItemRangeChanged(int i, int i2) {
        keepRecyclerViewScrolledToTop(this.mRecyclerView, this.mAdapter, i);
    }

    @Override // kotlin.C4Lk
    public void onItemRangeInserted(int i, int i2) {
        keepRecyclerViewScrolledToTop(this.mRecyclerView, this.mAdapter, i);
    }

    @Override // kotlin.C4Lk
    public void onItemRangeMoved(int i, int i2, int i3) {
        keepRecyclerViewScrolledToTop(this.mRecyclerView, this.mAdapter, i);
    }

    public ListAdapterDataObserverKeepAtTop(RecyclerView recyclerView, C3wp c3wp) {
        this.mRecyclerView = recyclerView;
        this.mAdapter = c3wp;
    }
}
