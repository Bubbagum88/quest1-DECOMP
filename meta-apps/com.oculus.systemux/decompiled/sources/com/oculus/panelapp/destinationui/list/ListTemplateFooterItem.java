package com.oculus.panelapp.destinationui.list;

import com.oculus.panelapp.destinationui.R;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ListTemplateFooterItem.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ListTemplateFooterItem implements ListTemplateItem {
    private final int height;

    @NotNull
    private final String id = getItemViewType().name();
    private final boolean isQdsEnabled;

    public ListTemplateFooterItem(int i, boolean z) {
        this.height = i;
        this.isQdsEnabled = z;
    }

    public final int getHeight() {
        return this.height;
    }

    public final boolean isQdsEnabled() {
        return this.isQdsEnabled;
    }

    @Override // com.oculus.panelapp.destinationui.list.ListTemplateItem
    @NotNull
    public ListTemplateItemType getItemViewType() {
        return ListTemplateItemType.FOOTER;
    }

    @Override // com.oculus.panelapp.destinationui.list.ListTemplateItem
    @NotNull
    public String getId() {
        return this.id;
    }

    @Override // com.oculus.panelapp.destinationui.list.ListTemplateItem
    public int getItemHeight() {
        return R.dimen.list_footer_base_height;
    }

    public boolean equals(@Nullable Object obj) {
        return (obj instanceof ListTemplateFooterItem) && ((ListTemplateFooterItem) obj).height == this.height;
    }
}
