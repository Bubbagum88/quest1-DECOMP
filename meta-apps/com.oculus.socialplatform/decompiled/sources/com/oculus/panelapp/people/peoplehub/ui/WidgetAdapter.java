package com.oculus.panelapp.people.peoplehub.ui;

import android.view.ViewGroup;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogList;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.List;
import java.util.NoSuchElementException;
import kotlin.AnonymousClass001;
import kotlin.C2PO;
import kotlin.C44J;
import kotlin.C44L;
import kotlin.C4Jy;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0000\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0003J\b\u0010\u0007\u001a\u00020\bH\u0016J\u0010\u0010\t\u001a\u00020\b2\u0006\u0010\n\u001a\u00020\bH\u0016J\u0018\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u00022\u0006\u0010\n\u001a\u00020\bH\u0016J\u0018\u0010\u000e\u001a\u00020\u00022\u0006\u0010\u000f\u001a\u00020\u00102\u0006\u0010\u0011\u001a\u00020\bH\u0016J\u0014\u0010\u0012\u001a\u00020\f2\f\u0010\u0013\u001a\b\u0012\u0004\u0012\u00020\u00060\u0014R\u0014\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0015"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/ui/WidgetAdapter;", "Landroidx/recyclerview/widget/RecyclerView$Adapter;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "()V", DialogList.DIALOG_LIST_ITEMS_KEY, "", "Lcom/oculus/panelapp/people/peoplehub/ui/WidgetAdapterItem;", "getItemCount", "", "getItemViewType", "position", "onBindViewHolder", "", "holder", "onCreateViewHolder", AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY, "Landroid/view/ViewGroup;", "viewType", "submitList", DialogDefinitionCustom.DIALOG_LIST_KEY, "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class WidgetAdapter extends C4Jy<C4Y1> {

    @NotNull
    public final List<WidgetAdapterItem> items = AnonymousClass001.A0m();

    @Override // kotlin.C4Jy
    public void onBindViewHolder(@NotNull C4Y1 c4y1, int i) {
        C2PO.A0K(c4y1, 0);
        this.items.get(i).onBindViewHolder(c4y1, this.items.get(i));
    }

    @Override // kotlin.C4Jy
    @NotNull
    public C4Y1 onCreateViewHolder(@NotNull ViewGroup viewGroup, int i) {
        C2PO.A0K(viewGroup, 0);
        for (WidgetAdapterItem widgetAdapterItem : this.items) {
            if (widgetAdapterItem.viewType == i) {
                return widgetAdapterItem.onCreateViewHolder(viewGroup);
            }
        }
        throw new NoSuchElementException("Collection contains no element matching the predicate.");
    }

    public final void submitList(@NotNull List<? extends WidgetAdapterItem> list) {
        C2PO.A0K(list, 0);
        C44J A00 = C44L.A00(new WidgetDiffCallback(this.items, list));
        this.items.clear();
        this.items.addAll(list);
        A00.A02(this);
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.items.size();
    }

    @Override // kotlin.C4Jy
    public int getItemViewType(int position) {
        return this.items.get(position).viewType;
    }
}
