package com.oculus.panelapp.people.views;

import android.content.Context;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.databinding.PeopleSearchResultHeaderBinding;
import com.oculus.panelapp.people.databinding.PeopleTabletEmptyBinding;
import com.oculus.panelapp.people.databinding.PeopleTabletPeopleHorizontalUsersViewBinding;
import com.oculus.panelapp.people.databinding.PeopleTabletPeopleListItemBinding;
import com.oculus.panelapp.people.databinding.PeopleTabletPeopleListItemQdsBinding;
import com.oculus.panelapp.people.views.holders.BaseUserQdsViewHolder;
import com.oculus.panelapp.people.views.holders.HeaderViewHolder;
import com.oculus.panelapp.people.views.holders.PeopleCardsRowHolder;
import com.oculus.panelapp.people.views.holders.PeopleEmptyViewHolder;
import com.oculus.panelapp.people.views.holders.UserQdsBinding;
import com.oculus.panelapp.people.views.holders.UserQdsViewHolder;
import com.oculus.panelapp.people.views.holders.UserViewHolder;
import com.oculus.systemdialog.DialogList;
import com.oculus.vrshell.panels.AndroidPanelApp;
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

@Metadata(d1 = {"\u0000B\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\b\u0002\b\u0016\u0018\u0000 \u001f2\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u001fB\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\b\u0010\u0011\u001a\u00020\u0012H\u0016J\u0010\u0010\u0013\u001a\u00020\u00122\u0006\u0010\u0014\u001a\u00020\u0012H\u0016J\u0018\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u00022\u0006\u0010\u0014\u001a\u00020\u0012H\u0016J\u0018\u0010\u0018\u001a\u00020\u00022\u0006\u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u001b\u001a\u00020\u0012H\u0016J\u0014\u0010\u001c\u001a\u00020\u00162\f\u0010\u001d\u001a\b\u0012\u0004\u0012\u00020\b0\u001eR*\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u00078\u0006@\u0006X\u0087\u000e¢\u0006\u0014\n\u0000\u0012\u0004\b\t\u0010\n\u001a\u0004\b\u000b\u0010\f\"\u0004\b\r\u0010\u000eR\u0014\u0010\u0003\u001a\u00020\u0004X\u0084\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010¨\u0006 "}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleAdapter;", "Landroidx/recyclerview/widget/RecyclerView$Adapter;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "(Lcom/oculus/panelapp/people/PeopleTabletPanelApp;)V", DialogList.DIALOG_LIST_ITEMS_KEY, "", "Lcom/oculus/panelapp/people/views/PeopleAdapterItem;", "getItems$annotations", "()V", "getItems", "()Ljava/util/List;", "setItems", "(Ljava/util/List;)V", "getPanelApp", "()Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "getItemCount", "", "getItemViewType", "position", "onBindViewHolder", "", "holder", "onCreateViewHolder", AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY, "Landroid/view/ViewGroup;", "viewType", "setData", "newItems", "", "Companion", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public class PeopleAdapter extends C4Jy<C4Y1> {
    public static final String TAG = LoggingUtil.tag(PeopleAdapter.class);

    @NotNull
    public List<PeopleAdapterItem> items;

    @NotNull
    public final PeopleTabletPanelApp panelApp;

    public PeopleAdapter(@NotNull PeopleTabletPanelApp peopleTabletPanelApp) {
        C2PO.A0K(peopleTabletPanelApp, 1);
        this.panelApp = peopleTabletPanelApp;
        this.items = AnonymousClass001.A0m();
    }

    @VisibleForTesting
    public static /* synthetic */ void getItems$annotations() {
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(@NotNull C4Y1 c4y1, int i) {
        C2PO.A0K(c4y1, 0);
        if (c4y1 instanceof UserViewHolder) {
            PeopleAdapterItem peopleAdapterItem = this.items.get(i);
            C2PO.A0S(peopleAdapterItem, "null cannot be cast to non-null type com.oculus.panelapp.people.views.PeopleUserAdapterItem");
            ((UserViewHolder) c4y1).bindUser((PeopleUserAdapterItem) peopleAdapterItem);
            return;
        }
        if (c4y1 instanceof UserQdsViewHolder) {
            PeopleAdapterItem peopleAdapterItem2 = this.items.get(i);
            C2PO.A0S(peopleAdapterItem2, "null cannot be cast to non-null type com.oculus.panelapp.people.views.PeopleUserAdapterItem");
            ((BaseUserQdsViewHolder) c4y1).bindUser((PeopleUserAdapterItem) peopleAdapterItem2);
            return;
        }
        if (c4y1 instanceof PeopleCardsRowHolder) {
            PeopleAdapterItem peopleAdapterItem3 = this.items.get(i);
            C2PO.A0S(peopleAdapterItem3, "null cannot be cast to non-null type com.oculus.panelapp.people.views.PeopleCardsRowAdapterItem");
            ((PeopleCardsRowHolder) c4y1).bindData((PeopleCardsRowAdapterItem) peopleAdapterItem3);
        } else if (c4y1 instanceof HeaderViewHolder) {
            PeopleAdapterItem peopleAdapterItem4 = this.items.get(i);
            C2PO.A0S(peopleAdapterItem4, "null cannot be cast to non-null type com.oculus.panelapp.people.views.HeaderAdapterItem");
            ((HeaderViewHolder) c4y1).bindTitle(((HeaderAdapterItem) peopleAdapterItem4).mTitle);
        } else {
            if (!(c4y1 instanceof PeopleEmptyViewHolder)) {
                Log.e(TAG, "Unhandled ViewHolder provided");
                return;
            }
            PeopleAdapterItem peopleAdapterItem5 = this.items.get(i);
            C2PO.A0S(peopleAdapterItem5, "null cannot be cast to non-null type com.oculus.panelapp.people.views.PeopleEmptyAdapterItem");
            ((PeopleEmptyViewHolder) c4y1).bindData((PeopleEmptyAdapterItem) peopleAdapterItem5);
        }
    }

    @Override // kotlin.C4Jy
    @NotNull
    public C4Y1 onCreateViewHolder(@NotNull ViewGroup viewGroup, int i) {
        C2PO.A0K(viewGroup, 0);
        if (i == PeopleAdapterItemType.USER.ordinal()) {
            boolean z = this.panelApp.mIsQdsEnabled;
            Context context = viewGroup.getContext();
            if (!z) {
                PeopleTabletPeopleListItemBinding inflate = PeopleTabletPeopleListItemBinding.inflate(LayoutInflater.from(context), viewGroup, false);
                C2PO.A0E(inflate);
                viewGroup.getContext();
                return new UserViewHolder(inflate, context, this.panelApp);
            }
            PeopleTabletPeopleListItemQdsBinding inflate2 = PeopleTabletPeopleListItemQdsBinding.inflate(LayoutInflater.from(context), viewGroup, false);
            C2PO.A0E(inflate2);
            viewGroup.getContext();
            UserQdsBinding userQdsBinding = new UserQdsBinding(inflate2, new UserViewModel(context));
            viewGroup.getContext();
            C2PO.A0E(context);
            return new UserQdsViewHolder(userQdsBinding, context, this.panelApp);
        }
        if (i == PeopleAdapterItemType.CARD_ROW.ordinal()) {
            Context context2 = viewGroup.getContext();
            PeopleTabletPeopleHorizontalUsersViewBinding inflate3 = PeopleTabletPeopleHorizontalUsersViewBinding.inflate(LayoutInflater.from(context2), viewGroup, false);
            C2PO.A0E(inflate3);
            viewGroup.getContext();
            return new PeopleCardsRowHolder(inflate3, context2, this.panelApp);
        }
        if (i == PeopleAdapterItemType.SEARCH_RESULTS_HEADER.ordinal()) {
            PeopleSearchResultHeaderBinding inflate4 = PeopleSearchResultHeaderBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false);
            C2PO.A0E(inflate4);
            return new HeaderViewHolder(inflate4);
        }
        if (i != PeopleAdapterItemType.EMPTY.ordinal()) {
            throw C1Gd.A0t(C03K.A03("Unhandled view type provided: ", i));
        }
        PeopleTabletEmptyBinding inflate5 = PeopleTabletEmptyBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false);
        C2PO.A0E(inflate5);
        return new PeopleEmptyViewHolder(inflate5, this.panelApp);
    }

    public final void setData(@NotNull List<? extends PeopleAdapterItem> newItems) {
        C2PO.A0K(newItems, 0);
        C44J A00 = C44L.A00(new PeopleAdapterDiffCallback(newItems, this.items));
        this.items.clear();
        this.items.addAll(newItems);
        A00.A02(this);
    }

    public final void setItems(@NotNull List<PeopleAdapterItem> list) {
        C2PO.A0K(list, 0);
        this.items = list;
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.items.size();
    }

    @Override // kotlin.C4Jy
    public int getItemViewType(int position) {
        return this.items.get(position).getItemViewType().ordinal();
    }

    @NotNull
    public final List<PeopleAdapterItem> getItems() {
        return this.items;
    }

    @NotNull
    public final PeopleTabletPanelApp getPanelApp() {
        return this.panelApp;
    }
}
