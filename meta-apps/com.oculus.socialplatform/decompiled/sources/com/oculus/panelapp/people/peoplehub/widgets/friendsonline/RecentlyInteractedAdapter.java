package com.oculus.panelapp.people.peoplehub.widgets.friendsonline;

import android.annotation.SuppressLint;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import com.oculus.legacygraphql.methods.contract.SocialDBContract;
import com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedItem;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogList;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C2PO;
import kotlin.C4Jy;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\b\u0002\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u001aB\u0005¢\u0006\u0002\u0010\u0003J\b\u0010\r\u001a\u00020\u000eH\u0016J\u0010\u0010\u000f\u001a\u00020\u000e2\u0006\u0010\u0010\u001a\u00020\u000eH\u0016J\u0018\u0010\u0011\u001a\u00020\u00122\u0006\u0010\u0013\u001a\u00020\u00022\u0006\u0010\u0010\u001a\u00020\u000eH\u0016J\u0018\u0010\u0014\u001a\u00020\u00022\u0006\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u000eH\u0016J\u0016\u0010\u0018\u001a\u00020\u00122\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0019H\u0007R\u0014\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u001c\u0010\u0007\u001a\u0004\u0018\u00010\bX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\t\u0010\n\"\u0004\b\u000b\u0010\f¨\u0006\u001b"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedAdapter;", "Landroidx/recyclerview/widget/RecyclerView$Adapter;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "()V", DialogList.DIALOG_LIST_ITEMS_KEY, "", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedItem;", "listener", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedAdapter$Listener;", "getListener", "()Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedAdapter$Listener;", "setListener", "(Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedAdapter$Listener;)V", "getItemCount", "", "getItemViewType", "position", "onBindViewHolder", "", "holder", "onCreateViewHolder", AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY, "Landroid/view/ViewGroup;", "viewType", "setData", "", "Listener", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyInteractedAdapter extends C4Jy<C4Y1> {

    @NotNull
    public final List<RecentlyInteractedItem> items = AnonymousClass001.A0m();

    @Nullable
    public Listener listener;

    @Metadata(d1 = {"\u0000\u0016\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&¨\u0006\u0006"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/RecentlyInteractedAdapter$Listener;", "", "onStartPartyClicked", "", SocialDBContract.Presence.ARG_USER_ID, "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface Listener {
        void onStartPartyClicked(@NotNull String userId);
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(@NotNull C4Y1 c4y1, int i) {
        C2PO.A0K(c4y1, 0);
        if (c4y1 instanceof RecentlyInteractedUserViewHolder) {
            RecentlyInteractedItem recentlyInteractedItem = this.items.get(i);
            C2PO.A0S(recentlyInteractedItem, "null cannot be cast to non-null type com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedItem.RecentlyInteractedUserItem");
            ((RecentlyInteractedUserViewHolder) c4y1).onBind((RecentlyInteractedItem.RecentlyInteractedUserItem) recentlyInteractedItem, this.listener);
        }
    }

    @Override // kotlin.C4Jy
    @NotNull
    public C4Y1 onCreateViewHolder(@NotNull ViewGroup viewGroup, int i) {
        C2PO.A0K(viewGroup, 0);
        if (i == 0) {
            final View inflate = LayoutInflater.from(viewGroup.getContext()).inflate(R.layout.people_hub_recently_interacted_placeholder_item, viewGroup, false);
            return new C4Y1(inflate) { // from class: com.oculus.panelapp.people.peoplehub.widgets.friendsonline.RecentlyInteractedAdapter$onCreateViewHolder$1
            };
        }
        if (i != 1) {
            throw AnonymousClass001.A0M(C03K.A03("Unknown view type with value ", i));
        }
        View inflate2 = LayoutInflater.from(viewGroup.getContext()).inflate(R.layout.people_hub_recently_interacted_item, viewGroup, false);
        C2PO.A0E(inflate2);
        return new RecentlyInteractedUserViewHolder(inflate2);
    }

    @SuppressLint({"NotifyDataSetChanged"})
    public final void setData(@NotNull List<? extends RecentlyInteractedItem> items) {
        C2PO.A0K(items, 0);
        this.items.clear();
        this.items.addAll(items);
        notifyDataSetChanged();
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.items.size();
    }

    @Override // kotlin.C4Jy
    public int getItemViewType(int position) {
        return this.items.get(position).viewType;
    }

    @Nullable
    public final Listener getListener() {
        return this.listener;
    }

    public final void setListener(@Nullable Listener listener) {
        this.listener = listener;
    }
}
