package com.oculus.panelapp.people.views;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.panelapp.people.views.PeopleDiscoverPanel;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.C2QE;
import kotlin.C2RM;
import kotlin.C4Jy;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000Z\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0002\b\b\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0005\n\u0002\u0010 \n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u001d\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\b¢\u0006\u0002\u0010\tJ\u0010\u0010\u0013\u001a\u00020\u00022\u0006\u0010\u0014\u001a\u00020\u0015H\u0002J\u0010\u0010\u0016\u001a\u00020\u00022\u0006\u0010\u0014\u001a\u00020\u0015H\u0002J\u0010\u0010\u0017\u001a\u00020\u00022\u0006\u0010\u0014\u001a\u00020\u0015H\u0002J\b\u0010\u0018\u001a\u00020\u0019H\u0016J\u0010\u0010\u001a\u001a\u00020\u00192\u0006\u0010\u001b\u001a\u00020\u0019H\u0016J\u0018\u0010\u001c\u001a\u00020\u001d2\u0006\u0010\u001e\u001a\u00020\u00022\u0006\u0010\u001b\u001a\u00020\u0019H\u0016J\u0018\u0010\u001f\u001a\u00020\u00022\u0006\u0010\u0014\u001a\u00020\u00152\u0006\u0010 \u001a\u00020\u0019H\u0016J\u0014\u0010!\u001a\u00020\u001d2\f\u0010\"\u001a\b\u0012\u0004\u0012\u00020\f0#J\u001e\u0010$\u001a\u00020\u001d2\u0006\u0010%\u001a\u00020\f2\u0006\u0010&\u001a\u00020'2\u0006\u0010(\u001a\u00020)R\u0014\u0010\n\u001a\b\u0012\u0004\u0012\u00020\f0\u000bX\u0082\u000e¢\u0006\u0002\n\u0000R\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\u0003\u001a\u00020\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0011\u0010\u0007\u001a\u00020\b¢\u0006\b\n\u0000\u001a\u0004\b\u0011\u0010\u0012¨\u0006*"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelAdapter;", "Landroidx/recyclerview/widget/RecyclerView$Adapter;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "dpuLayoutType", "Lcom/oculus/panelapp/people/views/DPULayoutType;", "viewModel", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelViewModel;", "(Lcom/oculus/panelapp/people/PeopleTabletPanelApp;Lcom/oculus/panelapp/people/views/DPULayoutType;Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelViewModel;)V", "adapterData", "", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelAdapterItem;", "getDpuLayoutType", "()Lcom/oculus/panelapp/people/views/DPULayoutType;", "getPanelApp", "()Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "getViewModel", "()Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelViewModel;", "createHeaderViewHolder", AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY, "Landroid/view/ViewGroup;", "createUpsellViewHolder", "createUserViewHolder", "getItemCount", "", "getItemViewType", "position", "onBindViewHolder", "", "holder", "onCreateViewHolder", "viewType", "setData", "newItems", "", "updateAdapterItem", "adapterItem", "newContext", "", "actionExecuting", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleDiscoverPanelAdapter extends C4Jy<C4Y1> {

    @NotNull
    public List<PeopleDiscoverPanelAdapterItem> adapterData;

    @NotNull
    public final DPULayoutType dpuLayoutType;

    @NotNull
    public final PeopleTabletPanelApp panelApp;

    @NotNull
    public final PeopleDiscoverPanelViewModel viewModel;

    @Override // kotlin.C4Jy
    public void onBindViewHolder(@NotNull C4Y1 c4y1, int i) {
        String str;
        C2PO.A0K(c4y1, 0);
        if (c4y1 instanceof PeopleDiscoverPanelUpsellViewHolder) {
            PeopleDiscoverPanelUpsellViewHolder peopleDiscoverPanelUpsellViewHolder = (PeopleDiscoverPanelUpsellViewHolder) c4y1;
            PeopleDiscoverPanel.UpsellItem upsellItem = this.adapterData.get(i).upsell;
            if (upsellItem != null) {
                peopleDiscoverPanelUpsellViewHolder.bindUpsell(upsellItem);
                return;
            }
        } else {
            if (c4y1 instanceof PeopleDiscoverPanelUserViewHolder) {
                ((PeopleDiscoverPanelUserViewHolder) c4y1).bindUser(this.adapterData.get(i));
                return;
            }
            if (!(c4y1 instanceof PeopleDiscoverSectionHeaderViewHolder)) {
                return;
            }
            PeopleDiscoverSectionHeaderViewHolder peopleDiscoverSectionHeaderViewHolder = (PeopleDiscoverSectionHeaderViewHolder) c4y1;
            String str2 = this.adapterData.get(i).headerText;
            if (str2 != null && (str = this.adapterData.get(i).headerCtaText) != null) {
                peopleDiscoverSectionHeaderViewHolder.bindHeader(str2, str);
                return;
            }
        }
        throw C1Gc.A0l("Required value was null.");
    }

    @Override // kotlin.C4Jy
    @NotNull
    public C4Y1 onCreateViewHolder(@NotNull ViewGroup viewGroup, int i) {
        C2PO.A0K(viewGroup, 0);
        if (i == PeopleDiscoverPanelViewType.UPSELL.ordinal()) {
            return createUpsellViewHolder(viewGroup);
        }
        if (i == PeopleDiscoverPanelViewType.USER.ordinal()) {
            return createUserViewHolder(viewGroup);
        }
        if (i == PeopleDiscoverPanelViewType.HEADER.ordinal()) {
            return createHeaderViewHolder(viewGroup);
        }
        throw C1Gc.A0l(C03K.A03("Invalid view type: ", i));
    }

    public final void setData(@NotNull List<PeopleDiscoverPanelAdapterItem> newItems) {
        C2PO.A0K(newItems, 0);
        if (C2PO.A0Y(this.adapterData, newItems)) {
            return;
        }
        this.adapterData = AnonymousClass002.A07(newItems);
        notifyDataSetChanged();
    }

    @NotNull
    public final DPULayoutType getDpuLayoutType() {
        return this.dpuLayoutType;
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        List A07;
        List<PeopleDiscoverPanelAdapterItem> list = this.adapterData;
        C2PO.A0K(list, 0);
        int i = 0;
        if (!(list instanceof Collection) || 3 < list.size()) {
            ArrayList A0n = AnonymousClass001.A0n(3);
            Iterator<T> it = list.iterator();
            while (it.hasNext()) {
                A0n.add(it.next());
                i++;
                if (i == 3) {
                    break;
                }
            }
            A07 = C2RM.A07(A0n);
        } else {
            A07 = C2QE.A01(list);
        }
        ArrayList A0m = AnonymousClass001.A0m();
        for (Object obj : A07) {
            if (((PeopleDiscoverPanelAdapterItem) obj).viewType == PeopleDiscoverPanelViewType.UPSELL) {
                A0m.add(obj);
            }
        }
        if (A0m.size() == 3 && this.adapterData.size() > 3) {
            return 4;
        }
        DPULayoutType dPULayoutType = this.dpuLayoutType;
        DPULayoutType dPULayoutType2 = DPULayoutType.CARD;
        int size = this.adapterData.size();
        return dPULayoutType == dPULayoutType2 ? Math.min(3, size) : size;
    }

    @Override // kotlin.C4Jy
    public int getItemViewType(int position) {
        return this.adapterData.get(position).viewType.ordinal();
    }

    @NotNull
    public final PeopleTabletPanelApp getPanelApp() {
        return this.panelApp;
    }

    @NotNull
    public final PeopleDiscoverPanelViewModel getViewModel() {
        return this.viewModel;
    }

    public PeopleDiscoverPanelAdapter(@NotNull PeopleTabletPanelApp peopleTabletPanelApp, @NotNull DPULayoutType dPULayoutType, @NotNull PeopleDiscoverPanelViewModel peopleDiscoverPanelViewModel) {
        C2PO.A0O(peopleTabletPanelApp, dPULayoutType);
        C2PO.A0K(peopleDiscoverPanelViewModel, 3);
        this.panelApp = peopleTabletPanelApp;
        this.dpuLayoutType = dPULayoutType;
        this.viewModel = peopleDiscoverPanelViewModel;
        this.adapterData = AnonymousClass001.A0m();
    }

    private final C4Y1 createHeaderViewHolder(ViewGroup viewGroup) {
        View A0I = C1Ge.A0I(LayoutInflater.from(viewGroup.getContext()), viewGroup, R.layout.people_discover_section_header);
        C2PO.A0E(A0I);
        return new PeopleDiscoverSectionHeaderViewHolder(A0I, this.panelApp);
    }

    private final C4Y1 createUpsellViewHolder(ViewGroup viewGroup) {
        View A0I = C1Ge.A0I(LayoutInflater.from(viewGroup.getContext()), viewGroup, R.layout.people_discover_panel_upsell_item);
        C2PO.A0E(A0I);
        return new PeopleDiscoverPanelUpsellViewHolder(A0I, this.panelApp);
    }

    private final C4Y1 createUserViewHolder(ViewGroup viewGroup) {
        LayoutInflater from = LayoutInflater.from(viewGroup.getContext());
        DPULayoutType dPULayoutType = this.dpuLayoutType;
        DPULayoutType dPULayoutType2 = DPULayoutType.ROW;
        int i = R.layout.people_discover_panel_card_unit;
        if (dPULayoutType == dPULayoutType2) {
            i = R.layout.people_discover_page_row_unit;
        }
        View A0I = C1Ge.A0I(from, viewGroup, i);
        C2PO.A0E(A0I);
        return new PeopleDiscoverPanelUserViewHolder(A0I, this.panelApp, this.dpuLayoutType);
    }

    public final void updateAdapterItem(@NotNull PeopleDiscoverPanelAdapterItem adapterItem, @NotNull String newContext, boolean actionExecuting) {
        C2PO.A0N(adapterItem, newContext);
        int indexOf = this.adapterData.indexOf(adapterItem);
        DPUItem dPUItem = this.adapterData.get(indexOf).dpuItem;
        if (dPUItem != null) {
            dPUItem.dpuContext = newContext;
        }
        this.adapterData.get(indexOf).actionExecuting = actionExecuting;
        PeopleDiscoverPanelViewModel peopleDiscoverPanelViewModel = this.viewModel;
        if (actionExecuting) {
            peopleDiscoverPanelViewModel.addItemExecuting(adapterItem);
            this.viewModel.removeFollowBackItem(adapterItem);
        } else {
            peopleDiscoverPanelViewModel.clearItemsExecuting(C2PO.A08(adapterItem));
        }
        notifyItemChanged(indexOf);
    }
}
