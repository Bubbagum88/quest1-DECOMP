package com.oculus.panelapp.people.peoplehub.ui;

import android.view.View;
import android.widget.TextView;
import com.oculus.socialplatform.R;
import com.oculus.systemdialog.DialogListItem;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u000e\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nR\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000b"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/ui/DummyWidgetViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "view", "Landroid/view/View;", "(Landroid/view/View;)V", DialogListItem.DIALOG_LIST_ITEM_TITLE_TEXT_KEY, "Landroid/widget/TextView;", "onBind", "", "adapterItem", "Lcom/oculus/panelapp/people/peoplehub/ui/WidgetAdapterItem;", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class DummyWidgetViewHolder extends C4Y1 {

    @NotNull
    public final TextView titleText;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DummyWidgetViewHolder(@NotNull View view) {
        super(view);
        C2PO.A0K(view, 1);
        this.titleText = (TextView) C2PO.A00(view, R.id.item_title);
    }

    public final void onBind(@NotNull WidgetAdapterItem adapterItem) {
        C2PO.A0K(adapterItem, 0);
        this.titleText.setText(adapterItem.toString());
    }
}
