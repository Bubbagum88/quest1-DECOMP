package com.oculus.panelapp.destinationui.list;

import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.panelapp.destinationui.databinding.ListTemplateFooterViewBinding;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: ListTemplateFooterViewHolder.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ListTemplateFooterViewHolder extends RecyclerView.ViewHolder {

    @NotNull
    private final ListTemplateFooterViewBinding binding;

    @NotNull
    public final ListTemplateFooterViewBinding getBinding() {
        return this.binding;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ListTemplateFooterViewHolder(@NotNull ListTemplateFooterViewBinding binding) {
        super(binding.getRoot());
        Intrinsics.checkNotNullParameter(binding, "binding");
        this.binding = binding;
    }

    public final void bindData(@NotNull ListTemplateFooterItem item) {
        Intrinsics.checkNotNullParameter(item, "item");
        ViewGroup.LayoutParams layoutParams = this.binding.footerView.getLayoutParams();
        Intrinsics.checkNotNullExpressionValue(layoutParams, "binding.footerView.layoutParams");
        layoutParams.height = item.getHeight();
        this.binding.footerView.setLayoutParams(layoutParams);
        this.binding.setIsQdsEnabled(item.isQdsEnabled());
    }
}
