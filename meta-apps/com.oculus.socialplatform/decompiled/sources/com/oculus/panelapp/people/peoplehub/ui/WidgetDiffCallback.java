package com.oculus.panelapp.people.peoplehub.ui;

import java.util.List;
import kotlin.C2PO;
import kotlin.C44K;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0002\b\u0005\u0018\u00002\u00020\u0001B!\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\u0002\u0010\u0006J\u0018\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\nH\u0016J\u0018\u0010\f\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\nH\u0016J\b\u0010\r\u001a\u00020\nH\u0016J\b\u0010\u000e\u001a\u00020\nH\u0016R\u0014\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/ui/WidgetDiffCallback;", "Landroidx/recyclerview/widget/DiffUtil$Callback;", "oldItems", "", "Lcom/oculus/panelapp/people/peoplehub/ui/WidgetAdapterItem;", "newItems", "(Ljava/util/List;Ljava/util/List;)V", "areContentsTheSame", "", "oldItemPosition", "", "newItemPosition", "areItemsTheSame", "getNewListSize", "getOldListSize", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class WidgetDiffCallback extends C44K {

    @NotNull
    public final List<WidgetAdapterItem> newItems;

    @NotNull
    public final List<WidgetAdapterItem> oldItems;

    @Override // kotlin.C44K
    public boolean areContentsTheSame(int oldItemPosition, int newItemPosition) {
        return C2PO.A0Y(this.oldItems.get(oldItemPosition).getClass(), this.newItems.get(newItemPosition).getClass());
    }

    @Override // kotlin.C44K
    public boolean areItemsTheSame(int oldItemPosition, int newItemPosition) {
        return C2PO.A0Y(this.oldItems.get(oldItemPosition), this.newItems.get(newItemPosition));
    }

    @Override // kotlin.C44K
    public int getNewListSize() {
        return this.newItems.size();
    }

    @Override // kotlin.C44K
    public int getOldListSize() {
        return this.oldItems.size();
    }

    /* JADX WARN: Multi-variable type inference failed */
    public WidgetDiffCallback(@NotNull List<? extends WidgetAdapterItem> list, @NotNull List<? extends WidgetAdapterItem> list2) {
        C2PO.A0O(list, list2);
        this.oldItems = list;
        this.newItems = list2;
    }
}
