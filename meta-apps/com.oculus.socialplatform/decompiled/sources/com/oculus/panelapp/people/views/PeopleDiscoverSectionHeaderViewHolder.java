package com.oculus.panelapp.people.views;

import android.view.View;
import android.widget.TextView;
import com.oculus.panelapp.people.PeopleTabletPanelApp;
import com.oculus.socialplatform.R;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0015\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0016\u0010\f\u001a\u00020\r2\u0006\u0010\u000e\u001a\u00020\u000f2\u0006\u0010\u0010\u001a\u00020\u000fR\u000e\u0010\u0007\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b¨\u0006\u0011"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleDiscoverSectionHeaderViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "itemView", "Landroid/view/View;", "panelApp", "Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "(Landroid/view/View;Lcom/oculus/panelapp/people/PeopleTabletPanelApp;)V", "headerCtaButton", "Landroid/widget/TextView;", "headerTextView", "getPanelApp", "()Lcom/oculus/panelapp/people/PeopleTabletPanelApp;", "bindHeader", "", "headerText", "", "ctaText", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class PeopleDiscoverSectionHeaderViewHolder extends C4Y1 {

    @NotNull
    public TextView headerCtaButton;

    @NotNull
    public TextView headerTextView;

    @NotNull
    public final PeopleTabletPanelApp panelApp;

    @NotNull
    public final PeopleTabletPanelApp getPanelApp() {
        return this.panelApp;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public PeopleDiscoverSectionHeaderViewHolder(@NotNull View view, @NotNull PeopleTabletPanelApp peopleTabletPanelApp) {
        super(view);
        C2PO.A0O(view, peopleTabletPanelApp);
        this.panelApp = peopleTabletPanelApp;
        this.headerTextView = (TextView) C2PO.A00(view, R.id.discover_section_header_text);
        this.headerCtaButton = (TextView) C2PO.A00(view, R.id.discover_section_header_cta);
    }

    public final void bindHeader(@NotNull String headerText, @NotNull String ctaText) {
        C2PO.A0N(headerText, ctaText);
        this.headerTextView.setText(headerText);
        this.headerCtaButton.setText(ctaText);
    }
}
