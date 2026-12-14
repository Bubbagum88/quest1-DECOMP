package com.oculus.panelapp.people.peoplehub.ui.items;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import com.oculus.panelapp.people.peoplehub.ui.WidgetAdapterItem;
import com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerView;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_gating.DestinationGatingView;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0018\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000e2\u0006\u0010\u000f\u001a\u00020\u0001H\u0016J\u0010\u0010\u0010\u001a\u00020\u000e2\u0006\u0010\u0011\u001a\u00020\u0012H\u0016R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u0013"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/ui/items/AppItem;", "Lcom/oculus/panelapp/people/peoplehub/ui/WidgetAdapterItem;", DestinationGatingView.PACKAGE_NAME_KEY, "", "showSectionTitle", "", "(Ljava/lang/String;Z)V", "getPackageName", "()Ljava/lang/String;", "getShowSectionTitle", "()Z", "onBindViewHolder", "", "holder", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "widgetAdapterItem", "onCreateViewHolder", AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY, "Landroid/view/ViewGroup;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AppItem extends WidgetAdapterItem {

    @NotNull
    public final String packageName;
    public final boolean showSectionTitle;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AppItem(@NotNull String str, boolean z) {
        super(3);
        C2PO.A0K(str, 1);
        this.packageName = str;
        this.showSectionTitle = z;
    }

    @Override // com.oculus.panelapp.people.peoplehub.ui.WidgetAdapterItem
    public void onBindViewHolder(@NotNull C4Y1 c4y1, @NotNull WidgetAdapterItem widgetAdapterItem) {
        C2PO.A0K(c4y1, 0);
        View view = c4y1.itemView;
        C2PO.A0S(view, "null cannot be cast to non-null type com.oculus.panelapp.people.peoplehub.widgets.multiplayer.MultiplayerView");
        ((MultiplayerView) view).showApp(this.packageName, this.showSectionTitle);
    }

    @Override // com.oculus.panelapp.people.peoplehub.ui.WidgetAdapterItem
    @NotNull
    public C4Y1 onCreateViewHolder(@NotNull ViewGroup viewGroup) {
        C2PO.A0K(viewGroup, 0);
        final View inflate = LayoutInflater.from(viewGroup.getContext()).inflate(R.layout.people_hub_multiplayer_container, viewGroup, false);
        return new C4Y1(inflate) { // from class: com.oculus.panelapp.people.peoplehub.ui.items.AppItem$onCreateViewHolder$1
        };
    }

    @NotNull
    public final String getPackageName() {
        return this.packageName;
    }

    public final boolean getShowSectionTitle() {
        return this.showSectionTitle;
    }
}
