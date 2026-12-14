package com.oculus.panelapp.people.views;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B\u0013\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\u0002\u0010\u0005J\u000f\u0010\b\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0003J\u0019\u0010\t\u001a\u00020\u00002\u000e\b\u0002\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0001J\u0013\u0010\n\u001a\u00020\u000b2\b\u0010\f\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\r\u001a\u00020\u000eHÖ\u0001J\t\u0010\u000f\u001a\u00020\u0010HÖ\u0001R\u0017\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006\u0011"}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelUIModel;", "", "adapterData", "", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelAdapterItem;", "(Ljava/util/List;)V", "getAdapterData", "()Ljava/util/List;", "component1", "copy", "equals", "", "other", "hashCode", "", "toString", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.OMIT)
/* loaded from: classes2.dex */
public final /* data */ class PeopleDiscoverPanelUIModel {

    @NotNull
    public final List<PeopleDiscoverPanelAdapterItem> adapterData;

    public PeopleDiscoverPanelUIModel(@NotNull List<PeopleDiscoverPanelAdapterItem> list) {
        C2PO.A0K(list, 1);
        this.adapterData = list;
    }

    @NotNull
    public final List<PeopleDiscoverPanelAdapterItem> component1() {
        return this.adapterData;
    }

    @NotNull
    public final PeopleDiscoverPanelUIModel copy(@NotNull List<PeopleDiscoverPanelAdapterItem> adapterData) {
        C2PO.A0K(adapterData, 0);
        return new PeopleDiscoverPanelUIModel(adapterData);
    }

    public boolean equals(@Nullable Object other) {
        return this == other || ((other instanceof PeopleDiscoverPanelUIModel) && C2PO.A0Y(this.adapterData, ((PeopleDiscoverPanelUIModel) other).adapterData));
    }

    public int hashCode() {
        return this.adapterData.hashCode();
    }

    public static /* synthetic */ PeopleDiscoverPanelUIModel copy$default(PeopleDiscoverPanelUIModel peopleDiscoverPanelUIModel, List list, int i, Object obj) {
        if ((i & 1) != 0) {
            list = peopleDiscoverPanelUIModel.adapterData;
        }
        C2PO.A0K(list, 0);
        return new PeopleDiscoverPanelUIModel(list);
    }

    @NotNull
    public final List<PeopleDiscoverPanelAdapterItem> getAdapterData() {
        return this.adapterData;
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("PeopleDiscoverPanelUIModel(adapterData=");
        A0j.append(this.adapterData);
        return C1Gc.A0x(A0j);
    }
}
