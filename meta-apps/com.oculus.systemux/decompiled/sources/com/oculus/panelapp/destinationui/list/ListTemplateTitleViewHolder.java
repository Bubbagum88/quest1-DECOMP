package com.oculus.panelapp.destinationui.list;

import androidx.recyclerview.widget.RecyclerView;
import com.oculus.panelapp.destinationui.databinding.ListTemplateTitleViewBinding;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: ListTemplateTitleViewHolder.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ListTemplateTitleViewHolder extends RecyclerView.ViewHolder {

    @NotNull
    private final ListTemplateTitleViewBinding binding;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ListTemplateTitleViewHolder(@NotNull ListTemplateTitleViewBinding binding) {
        super(binding.getRoot());
        Intrinsics.checkNotNullParameter(binding, "binding");
        this.binding = binding;
    }

    public final void bindData(@NotNull ListTemplateTitleItem titleItem) {
        Intrinsics.checkNotNullParameter(titleItem, "titleItem");
        this.binding.setText(titleItem.getText());
        this.binding.setIsQdsEnabled(titleItem.isQdsEnabled());
    }
}
