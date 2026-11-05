package com.oculus.tablet.adapters;

import androidx.recyclerview.widget.DiffUtil;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AdapterUpdatesCoalescer {
    private final RecyclerView.Adapter<RecyclerView.ViewHolder> mAdapter;
    private final LifecycleAwarePanelApp mPanelApp;
    private boolean mIsDiffing = false;

    @Nullable
    private IAdapterUpdate mPendingUpdate = null;

    public AdapterUpdatesCoalescer(RecyclerView.Adapter<RecyclerView.ViewHolder> adapter, LifecycleAwarePanelApp lifecycleAwarePanelApp) {
        this.mAdapter = adapter;
        this.mPanelApp = lifecycleAwarePanelApp;
    }

    public void setUpdate(IAdapterUpdate iAdapterUpdate) {
        if (this.mIsDiffing) {
            this.mPendingUpdate = iAdapterUpdate;
        } else {
            this.mIsDiffing = true;
            startDiffingInBackground(iAdapterUpdate);
        }
    }

    private void startDiffingInBackground(final IAdapterUpdate iAdapterUpdate) {
        iAdapterUpdate.onStart();
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.tablet.adapters.-$$Lambda$AdapterUpdatesCoalescer$irJ0PaGtCr6-e1zEvjcuMRYrVbI
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$startDiffingInBackground$1$AdapterUpdatesCoalescer(iAdapterUpdate);
            }
        });
    }

    public /* synthetic */ void lambda$startDiffingInBackground$1$AdapterUpdatesCoalescer(final IAdapterUpdate iAdapterUpdate) {
        final DiffUtil.DiffResult diffResultCalculateDiff = DiffUtil.calculateDiff(iAdapterUpdate.getDiffUtilCallback());
        this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.tablet.adapters.-$$Lambda$AdapterUpdatesCoalescer$Y1A4vQH4EgRpeu63xoeZQy57mcc
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$startDiffingInBackground$0$AdapterUpdatesCoalescer(iAdapterUpdate, diffResultCalculateDiff);
            }
        });
    }

    public /* synthetic */ void lambda$startDiffingInBackground$0$AdapterUpdatesCoalescer(IAdapterUpdate iAdapterUpdate, DiffUtil.DiffResult diffResult) {
        iAdapterUpdate.beforeDispatchUpdates();
        diffResult.dispatchUpdatesTo(this.mAdapter);
        iAdapterUpdate.afterDispatchUpdates(this.mPendingUpdate != null);
        IAdapterUpdate iAdapterUpdate2 = this.mPendingUpdate;
        if (iAdapterUpdate2 != null) {
            this.mPendingUpdate = null;
            startDiffingInBackground(iAdapterUpdate2);
        } else {
            this.mIsDiffing = false;
        }
    }
}
