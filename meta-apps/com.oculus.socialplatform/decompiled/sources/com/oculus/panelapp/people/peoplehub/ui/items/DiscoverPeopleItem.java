package com.oculus.panelapp.people.peoplehub.ui.items;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import com.oculus.panelapp.people.peoplehub.ui.WidgetAdapterItem;
import com.oculus.panelapp.people.peoplehub.widgets.discoverpeople.DiscoverPeopleViewHolder;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0018\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\u0001H\u0016J\u0010\u0010\b\u001a\u00020\u00062\u0006\u0010\t\u001a\u00020\nH\u0016¨\u0006\u000b"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/ui/items/DiscoverPeopleItem;", "Lcom/oculus/panelapp/people/peoplehub/ui/WidgetAdapterItem;", "()V", "onBindViewHolder", "", "holder", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "widgetAdapterItem", "onCreateViewHolder", AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY, "Landroid/view/ViewGroup;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class DiscoverPeopleItem extends WidgetAdapterItem {
    public DiscoverPeopleItem() {
        super(2);
    }

    @Override // com.oculus.panelapp.people.peoplehub.ui.WidgetAdapterItem
    public void onBindViewHolder(@NotNull C4Y1 c4y1, @NotNull WidgetAdapterItem widgetAdapterItem) {
        C2PO.A0K(c4y1, 0);
    }

    @Override // com.oculus.panelapp.people.peoplehub.ui.WidgetAdapterItem
    @NotNull
    public C4Y1 onCreateViewHolder(@NotNull ViewGroup viewGroup) {
        C2PO.A0K(viewGroup, 0);
        View inflate = LayoutInflater.from(viewGroup.getContext()).inflate(R.layout.people_hub_widget_discover_people, viewGroup, false);
        C2PO.A0E(inflate);
        return new DiscoverPeopleViewHolder(inflate);
    }
}
