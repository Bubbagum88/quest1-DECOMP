package com.oculus.panelapp.destinationui.list;

import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.model.Subdestination;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ListTemplateSubdestinationItem.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ListTemplateSubdestinationItem implements ListTemplateItem {

    @NotNull
    private final String id;

    @NotNull
    private final Subdestination subdestination;

    public ListTemplateSubdestinationItem(@NotNull Subdestination subdestination) {
        Intrinsics.checkNotNullParameter(subdestination, "subdestination");
        this.subdestination = subdestination;
        this.id = this.subdestination.getId();
    }

    @NotNull
    public final Subdestination getSubdestination() {
        return this.subdestination;
    }

    @Override // com.oculus.panelapp.destinationui.list.ListTemplateItem
    @NotNull
    public ListTemplateItemType getItemViewType() {
        return ListTemplateItemType.SUBDESTINATION;
    }

    @Override // com.oculus.panelapp.destinationui.list.ListTemplateItem
    @NotNull
    public String getId() {
        return this.id;
    }

    @Override // com.oculus.panelapp.destinationui.list.ListTemplateItem
    public int getItemHeight() {
        return R.dimen.subdestination_list_item_height;
    }

    public boolean equals(@Nullable Object obj) {
        return (obj instanceof ListTemplateSubdestinationItem) && Intrinsics.areEqual(((ListTemplateSubdestinationItem) obj).subdestination.getId(), this.subdestination.getId());
    }
}
