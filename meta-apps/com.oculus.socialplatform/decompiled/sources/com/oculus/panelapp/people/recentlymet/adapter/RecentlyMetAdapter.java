package com.oculus.panelapp.people.recentlymet.adapter;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.oculus.legacygraphql.methods.contract.SocialDBContract;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleTabletEmptyBinding;
import com.oculus.panelapp.people.databinding.PeopleTabletRecentlyMetUserItemBinding;
import com.oculus.panelapp.people.views.PeopleAdapterDiffCallback;
import com.oculus.panelapp.people.views.PeopleAdapterItem;
import com.oculus.panelapp.people.views.PeopleAdapterItemType;
import com.oculus.panelapp.people.views.PeopleEmptyAdapterItem;
import com.oculus.panelapp.people.views.holders.PeopleEmptyViewHolder;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogList;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gd;
import kotlin.C2PO;
import kotlin.C44J;
import kotlin.C44L;
import kotlin.C4Jy;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000P\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010 \n\u0002\b\u0002\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001 B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\b\u0010\u000f\u001a\u00020\u0010H\u0016J\u0010\u0010\u0011\u001a\u00020\u00102\u0006\u0010\u0012\u001a\u00020\u0010H\u0016J\u0018\u0010\u0013\u001a\u00020\u00142\u0006\u0010\u0015\u001a\u00020\u00022\u0006\u0010\u0012\u001a\u00020\u0010H\u0016J\u0018\u0010\u0016\u001a\u00020\u00022\u0006\u0010\u0017\u001a\u00020\u00182\u0006\u0010\u0019\u001a\u00020\u0010H\u0016J\u000e\u0010\u001a\u001a\u00020\u00142\u0006\u0010\u001b\u001a\u00020\u001cJ\u0014\u0010\u001d\u001a\u00020\u00142\f\u0010\u001e\u001a\b\u0012\u0004\u0012\u00020\b0\u001fR\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u001c\u0010\t\u001a\u0004\u0018\u00010\nX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u000b\u0010\f\"\u0004\b\r\u0010\u000e¨\u0006!"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapter;", "Landroidx/recyclerview/widget/RecyclerView$Adapter;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", ErrorReportingConstants.APP_NAME_KEY, "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "(Lcom/oculus/panelapp/people/PeopleTabletPanelApp;)V", DialogList.DIALOG_LIST_ITEMS_KEY, "", "Lcom/oculus/panelapp/people/views/PeopleAdapterItem;", "recentlyMetAdapterCallback", "Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapter$RecentlyMetAdapterCallback;", "getRecentlyMetAdapterCallback", "()Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapter$RecentlyMetAdapterCallback;", "setRecentlyMetAdapterCallback", "(Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapter$RecentlyMetAdapterCallback;)V", "getItemCount", "", "getItemViewType", "position", "onBindViewHolder", "", "holder", "onCreateViewHolder", AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY, "Landroid/view/ViewGroup;", "viewType", "onUserChanged", SocialDBContract.Presence.ARG_USER_ID, "", "setData", "newItems", "", "RecentlyMetAdapterCallback", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class RecentlyMetAdapter extends C4Jy<C4Y1> {

    @NotNull
    public final PeopleTabletPanelApp app;

    @NotNull
    public final List<PeopleAdapterItem> items;

    @Nullable
    public RecentlyMetAdapterCallback recentlyMetAdapterCallback;

    @Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\bf\u0018\u00002\u00020\u0001J\u0010\u0010\u0002\u001a\u00020\u00032\u0006\u0010\u0004\u001a\u00020\u0005H&J\u0010\u0010\u0006\u001a\u00020\u00032\u0006\u0010\u0007\u001a\u00020\u0005H&¨\u0006\b"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAdapter$RecentlyMetAdapterCallback;", "", "onRecentlyPlayedGroupClicked", "", "groupId", "", "onUserBlocked", SocialDBContract.Presence.ARG_USER_ID, "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public interface RecentlyMetAdapterCallback {
        void onRecentlyPlayedGroupClicked(@NotNull String groupId);

        void onUserBlocked(@NotNull String userId);
    }

    public RecentlyMetAdapter(@NotNull PeopleTabletPanelApp peopleTabletPanelApp) {
        C2PO.A0K(peopleTabletPanelApp, 1);
        this.app = peopleTabletPanelApp;
        this.items = AnonymousClass001.A0m();
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(@NotNull C4Y1 c4y1, int i) {
        C2PO.A0K(c4y1, 0);
        if (c4y1 instanceof RecentlyMetGroupHeaderViewHolder) {
            PeopleAdapterItem peopleAdapterItem = this.items.get(i);
            C2PO.A0S(peopleAdapterItem, "null cannot be cast to non-null type com.oculus.panelapp.people.recentlymet.adapter.AppGroupAdapterItem");
            ((RecentlyMetGroupHeaderViewHolder) c4y1).onBind((AppGroupAdapterItem) peopleAdapterItem);
        } else if (c4y1 instanceof RecentlyMetUserViewHolder) {
            PeopleAdapterItem peopleAdapterItem2 = this.items.get(i);
            C2PO.A0S(peopleAdapterItem2, "null cannot be cast to non-null type com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetUserItem");
            ((RecentlyMetUserViewHolder) c4y1).onBind((RecentlyMetUserItem) peopleAdapterItem2);
        } else if (c4y1 instanceof PeopleEmptyViewHolder) {
            PeopleAdapterItem peopleAdapterItem3 = this.items.get(i);
            C2PO.A0S(peopleAdapterItem3, "null cannot be cast to non-null type com.oculus.panelapp.people.views.PeopleEmptyAdapterItem");
            ((PeopleEmptyViewHolder) c4y1).bindData((PeopleEmptyAdapterItem) peopleAdapterItem3);
        }
    }

    @Override // kotlin.C4Jy
    @NotNull
    public C4Y1 onCreateViewHolder(@NotNull ViewGroup viewGroup, int i) {
        C2PO.A0K(viewGroup, 0);
        Context context = viewGroup.getContext();
        LayoutInflater from = LayoutInflater.from(context);
        if (i == PeopleAdapterItemType.RECENTLY_MET_GROUP.ordinal()) {
            View inflate = from.inflate(R.layout.recently_played_group_header_item, viewGroup, false);
            C2PO.A0E(inflate);
            RecentlyMetGroupHeaderViewHolder recentlyMetGroupHeaderViewHolder = new RecentlyMetGroupHeaderViewHolder(inflate);
            recentlyMetGroupHeaderViewHolder.callback = this.recentlyMetAdapterCallback;
            return recentlyMetGroupHeaderViewHolder;
        }
        if (i == PeopleAdapterItemType.RECENTLY_MET_USER.ordinal()) {
            viewGroup.getContext();
            PeopleTabletRecentlyMetUserItemBinding inflate2 = PeopleTabletRecentlyMetUserItemBinding.inflate(LayoutInflater.from(context), viewGroup, false);
            C2PO.A0E(inflate2);
            RecentlyMetUserViewHolder recentlyMetUserViewHolder = new RecentlyMetUserViewHolder(new RecentlyMetUserBinding(inflate2), this.app);
            recentlyMetUserViewHolder.callback = this.recentlyMetAdapterCallback;
            return recentlyMetUserViewHolder;
        }
        if (i != PeopleAdapterItemType.EMPTY.ordinal()) {
            throw C1Gd.A0t(C03K.A03("Unhandled view type provided: ", i));
        }
        viewGroup.getContext();
        PeopleTabletEmptyBinding inflate3 = PeopleTabletEmptyBinding.inflate(LayoutInflater.from(context), viewGroup, false);
        C2PO.A0E(inflate3);
        return new PeopleEmptyViewHolder(inflate3, this.app);
    }

    public final void onUserChanged(@NotNull String userId) {
        C2PO.A0K(userId, 0);
        Iterator<PeopleAdapterItem> it = this.items.iterator();
        int i = 0;
        while (it.hasNext()) {
            if (C2PO.A0Y(it.next().getTitle(), userId)) {
                if (i != -1) {
                    notifyItemChanged(i);
                    return;
                }
                return;
            }
            i++;
        }
    }

    public final void setData(@NotNull List<? extends PeopleAdapterItem> newItems) {
        C2PO.A0K(newItems, 0);
        C44J A00 = C44L.A00(new PeopleAdapterDiffCallback(newItems, this.items));
        this.items.clear();
        this.items.addAll(newItems);
        A00.A02(this);
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.items.size();
    }

    @Override // kotlin.C4Jy
    public int getItemViewType(int position) {
        return this.items.get(position).getItemViewType().ordinal();
    }

    @Nullable
    public final RecentlyMetAdapterCallback getRecentlyMetAdapterCallback() {
        return this.recentlyMetAdapterCallback;
    }

    public final void setRecentlyMetAdapterCallback(@Nullable RecentlyMetAdapterCallback recentlyMetAdapterCallback) {
        this.recentlyMetAdapterCallback = recentlyMetAdapterCallback;
    }
}
