package kotlin;

import android.os.Trace;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationAdapter;
import java.util.List;
import kotlin.C4Y1;

/* renamed from: X.4Jy, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C4Jy<VH extends C4Y1> {
    public final C4LA mObservable = new C4LA();
    public boolean mHasStableIds = false;
    public C4Lq mStateRestorationPolicy = C4Lq.ALLOW;

    public int findRelativeAdapterPositionIn(@NonNull C4Jy<? extends C4Y1> c4Jy, @NonNull C4Y1 c4y1, int i) {
        if (c4Jy != this) {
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

    public void onAttachedToRecyclerView(@NonNull RecyclerView recyclerView) {
    }

    public abstract void onBindViewHolder(@NonNull VH vh, int i);

    @NonNull
    public abstract VH onCreateViewHolder(@NonNull ViewGroup viewGroup, int i);

    public void onDetachedFromRecyclerView(@NonNull RecyclerView recyclerView) {
    }

    public boolean onFailedToRecycleView(@NonNull VH vh) {
        return false;
    }

    public void onViewAttachedToWindow(@NonNull VH vh) {
    }

    public void onViewDetachedFromWindow(@NonNull VH vh) {
    }

    public void onViewRecycled(@NonNull VH vh) {
    }

    public static void A00(SuggestedDestinationAdapter suggestedDestinationAdapter, int i) {
        C0P1.A01(suggestedDestinationAdapter.TAG, C03K.A0A("Position ", " provided for viewholder is larger than the list of items: ", i, suggestedDestinationAdapter.items.size()));
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void bindViewHolder(@NonNull VH vh, int i) {
        boolean z = false;
        if (vh.mBindingAdapter == null) {
            z = true;
            vh.mPosition = i;
            if (this.mHasStableIds) {
                vh.mItemId = getItemId(i);
            }
            vh.setFlags(1, 519);
            Trace.beginSection(RecyclerView.TRACE_BIND_VIEW_TAG);
        }
        vh.mBindingAdapter = this;
        vh.getUnmodifiedPayloads();
        onBindViewHolder(vh, i);
        if (z) {
            vh.clearPayload();
            ViewGroup.LayoutParams layoutParams = vh.itemView.getLayoutParams();
            if (layoutParams instanceof C4YY) {
                ((C4YY) layoutParams).A02 = true;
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

    @NonNull
    public final VH createViewHolder(@NonNull ViewGroup viewGroup, int i) {
        try {
            Trace.beginSection(RecyclerView.TRACE_CREATE_VIEW_TAG);
            VH onCreateViewHolder = onCreateViewHolder(viewGroup, i);
            if (onCreateViewHolder.itemView.getParent() != null) {
                throw AnonymousClass001.A0N("ViewHolder views must not be attached when created. Ensure that you are not passing 'true' to the attachToRoot parameter of LayoutInflater.inflate(..., boolean attachToRoot)");
            }
            onCreateViewHolder.mItemViewType = i;
            return onCreateViewHolder;
        } finally {
            Trace.endSection();
        }
    }

    @NonNull
    public final C4Lq getStateRestorationPolicy() {
        return this.mStateRestorationPolicy;
    }

    public final boolean hasObservers() {
        return this.mObservable.A06();
    }

    public final boolean hasStableIds() {
        return this.mHasStableIds;
    }

    public final void notifyDataSetChanged() {
        this.mObservable.A00();
    }

    public final void notifyItemChanged(int i, @Nullable Object obj) {
        this.mObservable.A05(i, 1, obj);
    }

    public final void notifyItemInserted(int i) {
        this.mObservable.A03(i, 1);
    }

    public final void notifyItemMoved(int i, int i2) {
        this.mObservable.A02(i, i2);
    }

    public final void notifyItemRangeChanged(int i, int i2, @Nullable Object obj) {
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

    public void registerAdapterDataObserver(@NonNull C4Lk c4Lk) {
        this.mObservable.registerObserver(c4Lk);
    }

    public void setHasStableIds(boolean z) {
        if (this.mObservable.A06()) {
            throw AnonymousClass001.A0N("Cannot change whether this adapter has stable IDs while the adapter has registered observers.");
        }
        this.mHasStableIds = z;
    }

    public void setStateRestorationPolicy(@NonNull C4Lq c4Lq) {
        this.mStateRestorationPolicy = c4Lq;
        this.mObservable.A01();
    }

    public void unregisterAdapterDataObserver(@NonNull C4Lk c4Lk) {
        this.mObservable.unregisterObserver(c4Lk);
    }

    public void onBindViewHolder(@NonNull VH vh, int i, @NonNull List<Object> list) {
        onBindViewHolder(vh, i);
    }

    public final void notifyItemChanged(int i) {
        this.mObservable.A05(i, 1, null);
    }

    public final void notifyItemRangeChanged(int i, int i2) {
        this.mObservable.A05(i, i2, null);
    }
}
