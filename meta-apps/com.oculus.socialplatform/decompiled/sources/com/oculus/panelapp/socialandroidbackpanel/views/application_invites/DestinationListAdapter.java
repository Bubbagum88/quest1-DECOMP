package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import android.util.Log;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInvitesDestinationListItemBinding;
import com.oculus.panelapp.socialandroidbackpanel.views.holders.DestinationListItemViewHolder;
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

@Metadata(d1 = {"\u0000J\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\b\u0002\u0018\u0000 \u001a2\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u001aB\u001d\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\b¢\u0006\u0002\u0010\tJ\b\u0010\r\u001a\u00020\u000eH\u0016J\u0018\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\u00022\u0006\u0010\u0012\u001a\u00020\u000eH\u0016J\u0018\u0010\u0013\u001a\u00020\u00022\u0006\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u000eH\u0016J\u0014\u0010\u0017\u001a\u00020\u00102\f\u0010\u0018\u001a\b\u0012\u0004\u0012\u00020\f0\u0019R\u0014\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001b"}, d2 = {"Lcom/oculus/panelapp/socialandroidbackpanel/views/application_invites/DestinationListAdapter;", "Landroidx/recyclerview/widget/RecyclerView$Adapter;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "panelApp", "Lcom/oculus/panelapp/socialandroidbackpanel/SocialAndroidBackPanelApp;", "viewModel", "Lcom/oculus/panelapp/socialandroidbackpanel/views/application_invites/ApplicationInvitesViewModel;", "onSelect", "Ljava/lang/Runnable;", "(Lcom/oculus/panelapp/socialandroidbackpanel/SocialAndroidBackPanelApp;Lcom/oculus/panelapp/socialandroidbackpanel/views/application_invites/ApplicationInvitesViewModel;Ljava/lang/Runnable;)V", DialogList.DIALOG_LIST_ITEMS_KEY, "", "Lcom/oculus/panelapp/socialandroidbackpanel/views/application_invites/DestinationListAdapterItem;", "getItemCount", "", "onBindViewHolder", "", "holder", "position", "onCreateViewHolder", AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY, "Landroid/view/ViewGroup;", "viewType", "setData", "destinations", "", "Companion", "arvr.apps.SystemUX.PanelApps.SocialAndroidBackPanel.java.com.oculus.panelapp.socialandroidbackpanel.socialandroidbackpanel_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class DestinationListAdapter extends C4Jy<C4Y1> {
    public static final String TAG = LoggingUtil.tag(DestinationListAdapter.class);

    @NotNull
    public final List<DestinationListAdapterItem> items;

    @NotNull
    public final Runnable onSelect;

    @NotNull
    public final SocialAndroidBackPanelApp panelApp;

    @NotNull
    public final ApplicationInvitesViewModel viewModel;

    @Override // kotlin.C4Jy
    public void onBindViewHolder(@NotNull C4Y1 c4y1, int i) {
        C2PO.A0K(c4y1, 0);
        DestinationListItemViewHolder destinationListItemViewHolder = (DestinationListItemViewHolder) c4y1;
        if (i >= this.items.size()) {
            Log.e(TAG, C03K.A0A("Position ", " provided for viewholder is larger than the list of items: ", i, this.items.size()));
            return;
        }
        DestinationListAdapterItem destinationListAdapterItem = this.items.get(i);
        C2PO.A0S(destinationListAdapterItem, "null cannot be cast to non-null type com.oculus.panelapp.socialandroidbackpanel.views.application_invites.DestinationListAdapterItem");
        destinationListItemViewHolder.bindDestination(destinationListAdapterItem);
    }

    @Override // kotlin.C4Jy
    @NotNull
    public C4Y1 onCreateViewHolder(@NotNull ViewGroup viewGroup, int i) {
        C2PO.A0K(viewGroup, 0);
        ApplicationInvitesDestinationListItemBinding inflate = ApplicationInvitesDestinationListItemBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false);
        C2PO.A0E(inflate);
        return new DestinationListItemViewHolder(this.panelApp, inflate, this.viewModel, this.onSelect);
    }

    public final void setData(@NotNull List<DestinationListAdapterItem> destinations) {
        C2PO.A0K(destinations, 0);
        this.items.clear();
        this.items.addAll(destinations);
        notifyDataSetChanged();
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.items.size();
    }

    public DestinationListAdapter(@NotNull SocialAndroidBackPanelApp socialAndroidBackPanelApp, @NotNull ApplicationInvitesViewModel applicationInvitesViewModel, @NotNull Runnable runnable) {
        C2PO.A0O(socialAndroidBackPanelApp, applicationInvitesViewModel);
        C2PO.A0K(runnable, 3);
        this.panelApp = socialAndroidBackPanelApp;
        this.viewModel = applicationInvitesViewModel;
        this.onSelect = runnable;
        this.items = AnonymousClass001.A0m();
    }
}
