package com.oculus.panelapp.people.peoplehub.ui.items;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.LayoutRes;
import com.oculus.panelapp.people.peoplehub.ui.WidgetAdapterItem;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\b\u0016\u0018\u00002\u00020\u0001B\u0017\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0001\u0010\u0004\u001a\u00020\u0003¢\u0006\u0002\u0010\u0005J\u0018\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\u0001H\u0016J\u0010\u0010\r\u001a\u00020\u000b2\u0006\u0010\u000e\u001a\u00020\u000fH\u0016R\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006\u0010"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/ui/items/NotBindableItem;", "Lcom/oculus/panelapp/people/peoplehub/ui/WidgetAdapterItem;", "viewType", "", "layoutRes", "(II)V", "getLayoutRes", "()I", "onBindViewHolder", "", "holder", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "widgetAdapterItem", "onCreateViewHolder", AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY, "Landroid/view/ViewGroup;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public class NotBindableItem extends WidgetAdapterItem {
    public final int layoutRes;

    @Override // com.oculus.panelapp.people.peoplehub.ui.WidgetAdapterItem
    public void onBindViewHolder(@NotNull C4Y1 c4y1, @NotNull WidgetAdapterItem widgetAdapterItem) {
        C2PO.A0K(c4y1, 0);
        View view = c4y1.itemView;
        C2PO.A0S(view, "null cannot be cast to non-null type com.oculus.tablet.view.LifecycleAwareBaseView");
        ((BaseView) view).onShow(null);
    }

    @Override // com.oculus.panelapp.people.peoplehub.ui.WidgetAdapterItem
    @NotNull
    public C4Y1 onCreateViewHolder(@NotNull ViewGroup viewGroup) {
        C2PO.A0K(viewGroup, 0);
        final View inflate = LayoutInflater.from(viewGroup.getContext()).inflate(this.layoutRes, viewGroup, false);
        return new C4Y1(inflate) { // from class: com.oculus.panelapp.people.peoplehub.ui.items.NotBindableItem$onCreateViewHolder$1
        };
    }

    public final int getLayoutRes() {
        return this.layoutRes;
    }

    public NotBindableItem(int i, @LayoutRes int i2) {
        super(i);
        this.layoutRes = i2;
    }
}
