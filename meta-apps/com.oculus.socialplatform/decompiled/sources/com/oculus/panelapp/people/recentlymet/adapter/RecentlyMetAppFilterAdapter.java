package com.oculus.panelapp.people.recentlymet.adapter;

import android.annotation.SuppressLint;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import com.oculus.panelapp.people.databinding.RecentlyMetAppFilterListItemBinding;
import com.oculus.panelapp.people.recentlymet.RecentlyMetAppFilterItemViewHolder;
import com.oculus.systemdialog.DialogList;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C2PO;
import kotlin.C4Jy;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000>\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\b\u0002\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u0016B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\b\u0010\t\u001a\u00020\nH\u0016J\u0018\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u00022\u0006\u0010\u000e\u001a\u00020\nH\u0016J\u0018\u0010\u000f\u001a\u00020\u00022\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\nH\u0016J\u0016\u0010\u0013\u001a\u00020\f2\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\b0\u0015H\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0017"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAppFilterAdapter;", "Landroidx/recyclerview/widget/RecyclerView$Adapter;", "Lcom/oculus/panelapp/people/recentlymet/RecentlyMetAppFilterItemViewHolder;", "callback", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAppFilterAdapter$OnApplicationClickedCallback;", "(Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAppFilterAdapter$OnApplicationClickedCallback;)V", DialogList.DIALOG_LIST_ITEMS_KEY, "", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAppFilterAdapterItem;", "getItemCount", "", "onBindViewHolder", "", "holder", "position", "onCreateViewHolder", AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY, "Landroid/view/ViewGroup;", "viewType", "setItems", "newItems", "", "OnApplicationClickedCallback", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyMetAppFilterAdapter extends C4Jy<RecentlyMetAppFilterItemViewHolder> {

    @NotNull
    public final OnApplicationClickedCallback callback;

    @NotNull
    public final List<RecentlyMetAppFilterAdapterItem> items;

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\bf\u0018\u00002\u00020\u0001J\u0012\u0010\u0002\u001a\u00020\u00032\b\u0010\u0004\u001a\u0004\u0018\u00010\u0005H&¨\u0006\u0006"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAppFilterAdapter$OnApplicationClickedCallback;", "", "onApplicationClicked", "", "appId", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface OnApplicationClickedCallback {
        void onApplicationClicked(@Nullable String appId);
    }

    public RecentlyMetAppFilterAdapter(@NotNull OnApplicationClickedCallback onApplicationClickedCallback) {
        C2PO.A0K(onApplicationClickedCallback, 1);
        this.callback = onApplicationClickedCallback;
        this.items = AnonymousClass001.A0m();
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(@NotNull RecentlyMetAppFilterItemViewHolder holder, int position) {
        C2PO.A0K(holder, 0);
        holder.onBind(this.items.get(position), this.callback);
    }

    @Override // kotlin.C4Jy
    @NotNull
    public RecentlyMetAppFilterItemViewHolder onCreateViewHolder(@NotNull ViewGroup parent, int viewType) {
        C2PO.A0K(parent, 0);
        RecentlyMetAppFilterListItemBinding inflate = RecentlyMetAppFilterListItemBinding.inflate(LayoutInflater.from(parent.getContext()), parent, false);
        C2PO.A0E(inflate);
        return new RecentlyMetAppFilterItemViewHolder(inflate);
    }

    @SuppressLint({"NotifyDataSetChanged"})
    public final void setItems(@NotNull List<RecentlyMetAppFilterAdapterItem> newItems) {
        C2PO.A0K(newItems, 0);
        this.items.clear();
        this.items.addAll(newItems);
        notifyDataSetChanged();
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.items.size();
    }
}
