package com.oculus.panelapp.people.views;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.systemdialog.DialogList;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B\u0013\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00010\u0003¢\u0006\u0002\u0010\u0004J\u000f\u0010\u0007\u001a\b\u0012\u0004\u0012\u00020\u00010\u0003HÆ\u0003J\u0019\u0010\b\u001a\u00020\u00002\u000e\b\u0002\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00010\u0003HÆ\u0001J\u0012\u0010\t\u001a\u00020\n2\b\u0010\u000b\u001a\u0004\u0018\u00010\u0001H\u0016J\u0013\u0010\t\u001a\u00020\n2\b\u0010\f\u001a\u0004\u0018\u00010\rHÖ\u0003J\b\u0010\u000e\u001a\u00020\u000fH\u0016J\b\u0010\u0010\u001a\u00020\u0011H\u0016J\t\u0010\u0012\u001a\u00020\u0013HÖ\u0001J\t\u0010\u0014\u001a\u00020\u000fHÖ\u0001R\u0017\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0015"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleCardsRowAdapterItem;", "Lcom/oculus/panelapp/people/views/PeopleAdapterItem;", DialogList.DIALOG_LIST_ITEMS_KEY, "", "(Ljava/util/List;)V", "getItems", "()Ljava/util/List;", "component1", "copy", "equals", "", "item", "other", "", "getID", "", "getItemViewType", "Lcom/oculus/panelapp/people/views/PeopleAdapterItemType;", "hashCode", "", "toString", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class PeopleCardsRowAdapterItem implements PeopleAdapterItem {

    @NotNull
    public final List<PeopleAdapterItem> items;

    /* JADX WARN: Multi-variable type inference failed */
    public PeopleCardsRowAdapterItem(@NotNull List<? extends PeopleAdapterItem> list) {
        C2PO.A0K(list, 1);
        this.items = list;
    }

    @NotNull
    public final List<PeopleAdapterItem> component1() {
        return this.items;
    }

    @NotNull
    public final PeopleCardsRowAdapterItem copy(@NotNull List<? extends PeopleAdapterItem> items) {
        C2PO.A0K(items, 0);
        return new PeopleCardsRowAdapterItem(items);
    }

    public boolean equals(@Nullable Object other) {
        return this == other || ((other instanceof PeopleCardsRowAdapterItem) && C2PO.A0Y(this.items, ((PeopleCardsRowAdapterItem) other).items));
    }

    public int hashCode() {
        return this.items.hashCode();
    }

    public static /* synthetic */ PeopleCardsRowAdapterItem copy$default(PeopleCardsRowAdapterItem peopleCardsRowAdapterItem, List list, int i, Object obj) {
        if ((i & 1) != 0) {
            list = peopleCardsRowAdapterItem.items;
        }
        C2PO.A0K(list, 0);
        return new PeopleCardsRowAdapterItem(list);
    }

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    public boolean equals(@Nullable PeopleAdapterItem item) {
        if (item == null) {
            item = null;
        }
        return equals((Object) item);
    }

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    @NotNull
    /* renamed from: getID */
    public String getTitle() {
        return PeopleAdapterItemType.CARD_ROW.name();
    }

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    @NotNull
    public PeopleAdapterItemType getItemViewType() {
        return PeopleAdapterItemType.CARD_ROW;
    }

    @NotNull
    public final List<PeopleAdapterItem> getItems() {
        return this.items;
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("PeopleCardsRowAdapterItem(items=");
        A0j.append(this.items);
        return C1Gc.A0x(A0j);
    }
}
