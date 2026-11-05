package com.oculus.panelapp.destinationui.list;

import androidx.recyclerview.widget.DiffUtil;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: ListTemplateAdapterDiffUtilCallback.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ListTemplateAdapterDiffUtilCallback extends DiffUtil.Callback {

    @NotNull
    private final List<ListTemplateItem> newItems;

    @NotNull
    private final List<ListTemplateItem> oldItems;

    /* JADX WARN: Multi-variable type inference failed */
    public ListTemplateAdapterDiffUtilCallback(@NotNull List<? extends ListTemplateItem> newItems, @NotNull List<? extends ListTemplateItem> oldItems) {
        Intrinsics.checkNotNullParameter(newItems, "newItems");
        Intrinsics.checkNotNullParameter(oldItems, "oldItems");
        this.newItems = newItems;
        this.oldItems = oldItems;
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    public int getOldListSize() {
        return this.oldItems.size();
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    public int getNewListSize() {
        return this.newItems.size();
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    public boolean areItemsTheSame(int i, int i2) {
        return this.oldItems.get(i).getItemViewType() == this.newItems.get(i2).getItemViewType();
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    public boolean areContentsTheSame(int i, int i2) {
        return Intrinsics.areEqual(this.oldItems.get(i), this.newItems.get(i2));
    }
}
