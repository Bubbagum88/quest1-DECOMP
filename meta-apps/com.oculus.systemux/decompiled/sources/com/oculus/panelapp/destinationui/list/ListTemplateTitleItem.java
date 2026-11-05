package com.oculus.panelapp.destinationui.list;

import com.oculus.panelapp.destinationui.R;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ListTemplateTitleItem.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ListTemplateTitleItem implements ListTemplateItem {

    @NotNull
    private final String id;
    private final boolean isQdsEnabled;

    @NotNull
    private final String text;

    public ListTemplateTitleItem(@NotNull String text, boolean z) {
        Intrinsics.checkNotNullParameter(text, "text");
        this.text = text;
        this.isQdsEnabled = z;
        this.id = this.text;
    }

    @NotNull
    public final String getText() {
        return this.text;
    }

    public final boolean isQdsEnabled() {
        return this.isQdsEnabled;
    }

    @Override // com.oculus.panelapp.destinationui.list.ListTemplateItem
    @NotNull
    public ListTemplateItemType getItemViewType() {
        return ListTemplateItemType.TITLE;
    }

    @Override // com.oculus.panelapp.destinationui.list.ListTemplateItem
    @NotNull
    public String getId() {
        return this.id;
    }

    @Override // com.oculus.panelapp.destinationui.list.ListTemplateItem
    public int getItemHeight() {
        return R.dimen.list_title_height;
    }

    public boolean equals(@Nullable Object obj) {
        return (obj instanceof ListTemplateTitleItem) && Intrinsics.areEqual(((ListTemplateTitleItem) obj).text, this.text);
    }
}
