package com.oculus.panelapp.people.peoplehub.ui;

import android.view.ViewGroup;
import com.oculus.panelapp.people.peoplehub.ui.items.NotBindableItem;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.panels.AndroidPanelApp;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\b&\u0018\u0000 \u000f2\u00020\u0001:\u0002\u000f\u0010B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0018\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u0000H&J\u0010\u0010\f\u001a\u00020\n2\u0006\u0010\r\u001a\u00020\u000eH&R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0011"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/ui/WidgetAdapterItem;", "", "viewType", "", "(I)V", "getViewType", "()I", "onBindViewHolder", "", "holder", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "widgetAdapterItem", "onCreateViewHolder", AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY, "Landroid/view/ViewGroup;", "Companion", "FollowsOnlineItem", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public abstract class WidgetAdapterItem {
    public static final int APP = 3;
    public static final int DISCOVER_PEOPLE = 2;
    public static final int FOLLOWERS_ONLINE = 1;
    public final int viewType;

    public abstract void onBindViewHolder(@NotNull C4Y1 c4y1, @NotNull WidgetAdapterItem widgetAdapterItem);

    @NotNull
    public abstract C4Y1 onCreateViewHolder(@NotNull ViewGroup viewGroup);

    @Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002¨\u0006\u0003"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/ui/WidgetAdapterItem$FollowsOnlineItem;", "Lcom/oculus/panelapp/people/peoplehub/ui/items/NotBindableItem;", "()V", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
    public static final class FollowsOnlineItem extends NotBindableItem {
        public FollowsOnlineItem() {
            super(1, R.layout.people_hub_widget_follows);
        }
    }

    public final int getViewType() {
        return this.viewType;
    }

    public WidgetAdapterItem(int i) {
        this.viewType = i;
    }
}
