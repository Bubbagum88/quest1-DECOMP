package com.oculus.panelapp.assistant.dialogs.components.recyclerviewadapter;

import androidx.annotation.NonNull;
import androidx.recyclerview.widget.DiffUtil;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ComponentDiffCallback extends DiffUtil.ItemCallback<ComponentRecyclerItem> {
    @Override // androidx.recyclerview.widget.DiffUtil.ItemCallback
    public boolean areItemsTheSame(@NonNull ComponentRecyclerItem componentRecyclerItem, @NonNull ComponentRecyclerItem componentRecyclerItem2) {
        return componentRecyclerItem.getId().equals(componentRecyclerItem2.getId());
    }

    @Override // androidx.recyclerview.widget.DiffUtil.ItemCallback
    public boolean areContentsTheSame(@NonNull ComponentRecyclerItem componentRecyclerItem, @NonNull ComponentRecyclerItem componentRecyclerItem2) {
        return componentRecyclerItem.getComponent().equals(componentRecyclerItem2.getComponent());
    }
}
