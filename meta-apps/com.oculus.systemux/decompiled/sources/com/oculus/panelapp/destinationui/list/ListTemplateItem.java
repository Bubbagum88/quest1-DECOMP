package com.oculus.panelapp.destinationui.list;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: ListTemplateItem.kt */
@Metadata
/* loaded from: classes2.dex */
public interface ListTemplateItem {
    @NotNull
    String getId();

    int getItemHeight();

    @NotNull
    ListTemplateItemType getItemViewType();
}
