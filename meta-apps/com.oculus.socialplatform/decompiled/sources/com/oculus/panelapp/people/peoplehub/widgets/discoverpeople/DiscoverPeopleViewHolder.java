package com.oculus.panelapp.people.peoplehub.widgets.discoverpeople;

import android.annotation.SuppressLint;
import android.view.View;
import com.oculus.panelapp.people.views.PeopleDiscoverPanel;
import com.oculus.socialplatform.R;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\b\u0007\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\b\u001a\u00020\tR\u0016\u0010\u0005\u001a\n \u0007*\u0004\u0018\u00010\u00060\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\n"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/discoverpeople/DiscoverPeopleViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "view", "Landroid/view/View;", "(Landroid/view/View;)V", "discoverPeoplePanel", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanel;", "kotlin.jvm.PlatformType", "onBind", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@SuppressLint({"NewApi"})
/* loaded from: classes2.dex */
public final class DiscoverPeopleViewHolder extends C4Y1 {
    public final PeopleDiscoverPanel discoverPeoplePanel;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DiscoverPeopleViewHolder(@NotNull View view) {
        super(view);
        C2PO.A0K(view, 1);
        PeopleDiscoverPanel peopleDiscoverPanel = (PeopleDiscoverPanel) view.findViewById(R.id.people_discover_panel);
        this.discoverPeoplePanel = peopleDiscoverPanel;
        peopleDiscoverPanel.initialize(true);
    }

    public final void onBind() {
    }
}
