package X;

import android.os.Trace;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import java.util.List;

/* renamed from: X.1LE, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1LE {
    public final C1LH mObservable = new C1LH();
    public boolean mHasStableIds = false;
    public C1KY mStateRestorationPolicy = C1KY.ALLOW;

    public int findRelativeAdapterPositionIn(C1LE c1le, C1L6 c1l6, int i) {
        if (c1le != this) {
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

    public abstract void onBindViewHolder(C1L6 c1l6, int i);

    public abstract C1L6 onCreateViewHolder(ViewGroup viewGroup, int i);

    public void onDetachedFromRecyclerView(RecyclerView recyclerView) {
    }

    public boolean onFailedToRecycleView(C1L6 c1l6) {
        return false;
    }

    public void onViewAttachedToWindow(C1L6 c1l6) {
    }

    public void onViewDetachedFromWindow(C1L6 c1l6) {
    }

    public void onViewRecycled(C1L6 c1l6) {
    }

    public final void bindViewHolder(C1L6 c1l6, int i) {
        boolean z = false;
        if (c1l6.mBindingAdapter == null) {
            z = true;
            c1l6.mPosition = i;
            if (this.mHasStableIds) {
                c1l6.mItemId = -1L;
            }
            c1l6.setFlags(1, 519);
            Trace.beginSection(RecyclerView.TRACE_BIND_VIEW_TAG);
        }
        c1l6.mBindingAdapter = this;
        c1l6.getUnmodifiedPayloads();
        onBindViewHolder(c1l6, i);
        if (z) {
            c1l6.clearPayload();
            ViewGroup.LayoutParams layoutParams = c1l6.itemView.getLayoutParams();
            if (layoutParams instanceof C1LR) {
                ((C1LR) layoutParams).A02 = true;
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

    public final C1L6 createViewHolder(ViewGroup viewGroup, int i) {
        try {
            Trace.beginSection(RecyclerView.TRACE_CREATE_VIEW_TAG);
            C1L6 onCreateViewHolder = onCreateViewHolder(viewGroup, i);
            if (onCreateViewHolder.itemView.getParent() != null) {
                throw AnonymousClass000.A0A("ViewHolder views must not be attached when created. Ensure that you are not passing 'true' to the attachToRoot parameter of LayoutInflater.inflate(..., boolean attachToRoot)");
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

    public final void notifyItemChanged(int i, Object obj) {
        this.mObservable.A05(i, 1, obj);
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

    public void registerAdapterDataObserver(C1M8 c1m8) {
        this.mObservable.registerObserver(c1m8);
    }

    public void setHasStableIds(boolean z) {
        if (this.mObservable.A06()) {
            throw AnonymousClass000.A0A("Cannot change whether this adapter has stable IDs while the adapter has registered observers.");
        }
        this.mHasStableIds = z;
    }

    public void setStateRestorationPolicy(C1KY c1ky) {
        this.mStateRestorationPolicy = c1ky;
        this.mObservable.A01();
    }

    public void unregisterAdapterDataObserver(C1M8 c1m8) {
        this.mObservable.unregisterObserver(c1m8);
    }

    public final C1KY getStateRestorationPolicy() {
        return this.mStateRestorationPolicy;
    }

    public final boolean hasStableIds() {
        return this.mHasStableIds;
    }

    public void onBindViewHolder(C1L6 c1l6, int i, List list) {
        onBindViewHolder(c1l6, i);
    }

    public final void notifyItemChanged(int i) {
        this.mObservable.A05(i, 1, null);
    }

    public final void notifyItemRangeChanged(int i, int i2) {
        this.mObservable.A05(i, i2, null);
    }
}
