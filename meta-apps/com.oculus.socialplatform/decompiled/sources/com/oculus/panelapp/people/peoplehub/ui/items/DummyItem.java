package com.oculus.panelapp.people.peoplehub.ui.items;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import com.oculus.panelapp.people.peoplehub.ui.DummyWidgetViewHolder;
import com.oculus.panelapp.people.peoplehub.ui.WidgetAdapterItem;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b\u0016\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0018\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\u0001H\u0016J\u0010\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\rH\u0016¨\u0006\u000e"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/ui/items/DummyItem;", "Lcom/oculus/panelapp/people/peoplehub/ui/WidgetAdapterItem;", "viewType", "", "(I)V", "onBindViewHolder", "", "holder", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "widgetAdapterItem", "onCreateViewHolder", "Lcom/oculus/panelapp/people/peoplehub/ui/DummyWidgetViewHolder;", AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY, "Landroid/view/ViewGroup;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public class DummyItem extends WidgetAdapterItem {
    @Override // com.oculus.panelapp.people.peoplehub.ui.WidgetAdapterItem
    @NotNull
    public DummyWidgetViewHolder onCreateViewHolder(@NotNull ViewGroup parent) {
        C2PO.A0K(parent, 0);
        View inflate = LayoutInflater.from(parent.getContext()).inflate(R.layout.people_hub_widget, parent, false);
        C2PO.A0E(inflate);
        return new DummyWidgetViewHolder(inflate);
    }

    public DummyItem(int i) {
        super(i);
    }

    @Override // com.oculus.panelapp.people.peoplehub.ui.WidgetAdapterItem
    public void onBindViewHolder(@NotNull C4Y1 c4y1, @NotNull WidgetAdapterItem widgetAdapterItem) {
        C2PO.A0N(c4y1, widgetAdapterItem);
        ((DummyWidgetViewHolder) c4y1).onBind(widgetAdapterItem);
    }
}
