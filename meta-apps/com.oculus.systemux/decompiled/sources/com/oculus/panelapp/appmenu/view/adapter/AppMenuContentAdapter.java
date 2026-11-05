package com.oculus.panelapp.appmenu.view.adapter;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.panelapp.appmenu.AppMenuPanelApp;
import com.oculus.panelapp.appmenu.data.AppMenuContent;
import com.oculus.panelapp.appmenu.databinding.AppMenuItemBinding;
import com.oculus.panelapp.appmenu.viewmodel.AppMenuViewModel;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: AppMenuContentAdapter.kt */
@Metadata
/* loaded from: classes.dex */
public final class AppMenuContentAdapter extends RecyclerView.Adapter<AppMenuContentViewHolder> {

    @NotNull
    private final AppMenuViewModel appMenuViewModel;

    @NotNull
    private AppMenuContent currentContent;

    @NotNull
    private final AppMenuPanelApp panelApp;

    @NotNull
    public final AppMenuViewModel getAppMenuViewModel() {
        return this.appMenuViewModel;
    }

    @NotNull
    public final AppMenuPanelApp getPanelApp() {
        return this.panelApp;
    }

    public AppMenuContentAdapter(@NotNull AppMenuPanelApp panelApp, @NotNull AppMenuViewModel appMenuViewModel) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(appMenuViewModel, "appMenuViewModel");
        this.panelApp = panelApp;
        this.appMenuViewModel = appMenuViewModel;
        this.currentContent = AppMenuViewModel.Companion.getBLANK_CONTENT();
    }

    @NotNull
    public final AppMenuContent getCurrentContent() {
        return this.currentContent;
    }

    public final void setCurrentContent(@NotNull AppMenuContent appMenuContent) {
        Intrinsics.checkNotNullParameter(appMenuContent, "<set-?>");
        this.currentContent = appMenuContent;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    @NotNull
    public AppMenuContentViewHolder onCreateViewHolder(@NotNull ViewGroup parent, int i) {
        Intrinsics.checkNotNullParameter(parent, "parent");
        AppMenuItemBinding appMenuItemBindingInflate = AppMenuItemBinding.inflate(LayoutInflater.from(parent.getContext()), parent, false);
        Intrinsics.checkNotNullExpressionValue(appMenuItemBindingInflate, "inflate(LayoutInflater.f….context), parent, false)");
        AppMenuPanelApp appMenuPanelApp = this.panelApp;
        Context context = parent.getContext();
        Intrinsics.checkNotNullExpressionValue(context, "parent.context");
        return new AppMenuContentViewHolder(appMenuPanelApp, context, appMenuItemBindingInflate, this.appMenuViewModel);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(@NotNull AppMenuContentViewHolder holder, int i) {
        Intrinsics.checkNotNullParameter(holder, "holder");
        holder.bind(this.currentContent, i);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemCount() {
        return this.currentContent.getInstances().size();
    }

    public final void updateContents(@NotNull AppMenuContent content) {
        Intrinsics.checkNotNullParameter(content, "content");
        this.currentContent = content;
        notifyDataSetChanged();
    }
}
