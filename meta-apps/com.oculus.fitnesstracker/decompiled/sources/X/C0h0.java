package X;

import android.os.Trace;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import java.util.List;

/* renamed from: X.0h0, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C0h0 {
    public final C07050h2 mObservable = new C07050h2();
    public boolean mHasStableIds = false;
    public EnumC07990jW mStateRestorationPolicy = EnumC07990jW.ALLOW;

    public int findRelativeAdapterPositionIn(C0h0 c0h0, AbstractC06960gs abstractC06960gs, int i) {
        if (c0h0 != this) {
            return -1;
        }
        return i;
    }

    public abstract int getItemCount();

    public long getItemId(int i) {
        return -1L;
    }

    public int getItemViewType(int i) {
        return 0;
    }

    public void onAttachedToRecyclerView(RecyclerView recyclerView) {
    }

    public abstract void onBindViewHolder(AbstractC06960gs abstractC06960gs, int i);

    public abstract AbstractC06960gs onCreateViewHolder(ViewGroup viewGroup, int i);

    public void onDetachedFromRecyclerView(RecyclerView recyclerView) {
    }

    public boolean onFailedToRecycleView(AbstractC06960gs abstractC06960gs) {
        return false;
    }

    public void onViewAttachedToWindow(AbstractC06960gs abstractC06960gs) {
    }

    public void onViewDetachedFromWindow(AbstractC06960gs abstractC06960gs) {
    }

    public void onViewRecycled(AbstractC06960gs abstractC06960gs) {
    }

    public final void bindViewHolder(AbstractC06960gs abstractC06960gs, int i) {
        boolean z = false;
        if (abstractC06960gs.mBindingAdapter == null) {
            z = true;
            abstractC06960gs.mPosition = i;
            if (this.mHasStableIds) {
                abstractC06960gs.mItemId = -1L;
            }
            abstractC06960gs.setFlags(1, 519);
            Trace.beginSection(RecyclerView.TRACE_BIND_VIEW_TAG);
        }
        abstractC06960gs.mBindingAdapter = this;
        abstractC06960gs.getUnmodifiedPayloads();
        onBindViewHolder(abstractC06960gs, i);
        if (z) {
            abstractC06960gs.clearPayload();
            ViewGroup.LayoutParams layoutParams = abstractC06960gs.itemView.getLayoutParams();
            if (layoutParams instanceof C07150hI) {
                ((C07150hI) layoutParams).A02 = true;
            }
            Trace.endSection();
        }
    }

    public boolean canRestoreState() {
        switch (this.mStateRestorationPolicy.ordinal()) {
            case 1:
                return getItemCount() > 0;
            case 2:
                return false;
            default:
                return true;
        }
    }

    public final AbstractC06960gs createViewHolder(ViewGroup viewGroup, int i) {
        try {
            Trace.beginSection(RecyclerView.TRACE_CREATE_VIEW_TAG);
            AbstractC06960gs onCreateViewHolder = onCreateViewHolder(viewGroup, i);
            if (onCreateViewHolder.itemView.getParent() != null) {
                throw AnonymousClass000.A0G("ViewHolder views must not be attached when created. Ensure that you are not passing 'true' to the attachToRoot parameter of LayoutInflater.inflate(..., boolean attachToRoot)");
            }
            onCreateViewHolder.mItemViewType = i;
            return onCreateViewHolder;
        } finally {
            Trace.endSection();
        }
    }

    public final boolean hasObservers() {
        return this.mObservable.A06();
    }

    public final void notifyDataSetChanged() {
        this.mObservable.A00();
    }

    public final void notifyItemChanged(int i) {
        this.mObservable.A05(i, 1, null);
    }

    public final void notifyItemInserted(int i) {
        this.mObservable.A03(i, 1);
    }

    public final void notifyItemMoved(int i, int i2) {
        this.mObservable.A02(i, i2);
    }

    public final void notifyItemRangeChanged(int i, int i2, Object obj) {
        this.mObservable.A05(i, i2, obj);
    }

    public final void notifyItemRangeInserted(int i, int i2) {
        this.mObservable.A03(i, i2);
    }

    public final void notifyItemRangeRemoved(int i, int i2) {
        this.mObservable.A04(i, i2);
    }

    public final void notifyItemRemoved(int i) {
        this.mObservable.A04(i, 1);
    }

    public void registerAdapterDataObserver(AbstractC07390hi abstractC07390hi) {
        this.mObservable.registerObserver(abstractC07390hi);
    }

    public void setHasStableIds(boolean z) {
        if (this.mObservable.A06()) {
            throw AnonymousClass000.A0G("Cannot change whether this adapter has stable IDs while the adapter has registered observers.");
        }
        this.mHasStableIds = z;
    }

    public void setStateRestorationPolicy(EnumC07990jW enumC07990jW) {
        this.mStateRestorationPolicy = enumC07990jW;
        this.mObservable.A01();
    }

    public void unregisterAdapterDataObserver(AbstractC07390hi abstractC07390hi) {
        this.mObservable.unregisterObserver(abstractC07390hi);
    }

    public final EnumC07990jW getStateRestorationPolicy() {
        return this.mStateRestorationPolicy;
    }

    public final boolean hasStableIds() {
        return this.mHasStableIds;
    }

    public void onBindViewHolder(AbstractC06960gs abstractC06960gs, int i, List list) {
        onBindViewHolder(abstractC06960gs, i);
    }

    public final void notifyItemChanged(int i, Object obj) {
        this.mObservable.A05(i, 1, obj);
    }

    public final void notifyItemRangeChanged(int i, int i2) {
        this.mObservable.A05(i, i2, null);
    }
}
