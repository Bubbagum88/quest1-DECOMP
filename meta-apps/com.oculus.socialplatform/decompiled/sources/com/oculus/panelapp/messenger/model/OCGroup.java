package com.oculus.panelapp.messenger.model;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u000f\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B-\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\f\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007\u0012\b\u0010\t\u001a\u0004\u0018\u00010\u0003¢\u0006\u0002\u0010\nJ\t\u0010\u0012\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0013\u001a\u00020\u0005HÆ\u0003J\u000f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\b0\u0007HÆ\u0003J\u000b\u0010\u0015\u001a\u0004\u0018\u00010\u0003HÆ\u0003J9\u0010\u0016\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00052\u000e\b\u0002\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u00072\n\b\u0002\u0010\t\u001a\u0004\u0018\u00010\u0003HÆ\u0001J\u0013\u0010\u0017\u001a\u00020\u00182\b\u0010\u0019\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u001a\u001a\u00020\u001bHÖ\u0001J\t\u0010\u001c\u001a\u00020\u0003HÖ\u0001R\u0017\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0013\u0010\t\u001a\u0004\u0018\u00010\u0003¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u000eR\u0011\u0010\u0004\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0010\u0010\u0011¨\u0006\u001d"}, d2 = {"Lcom/oculus/panelapp/messenger/model/OCGroup;", "", "id", "", "party", "Lcom/oculus/panelapp/messenger/model/OCGroupParty;", "destinations", "", "Lcom/oculus/panelapp/messenger/model/OCGroupDestination;", "homeId", "(Ljava/lang/String;Lcom/oculus/panelapp/messenger/model/OCGroupParty;Ljava/util/List;Ljava/lang/String;)V", "getDestinations", "()Ljava/util/List;", "getHomeId", "()Ljava/lang/String;", "getId", "getParty", "()Lcom/oculus/panelapp/messenger/model/OCGroupParty;", "component1", "component2", "component3", "component4", "copy", "equals", "", "other", "hashCode", "", "toString", "arvr.apps.SystemUX.PanelApps.Messenger.messenger_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class OCGroup {

    @NotNull
    public final List<OCGroupDestination> destinations;

    @Nullable
    public final String homeId;

    @NotNull
    public final String id;

    @NotNull
    public final OCGroupParty party;

    /* JADX WARN: Multi-variable type inference failed */
    public static /* synthetic */ OCGroup copy$default(OCGroup oCGroup, String str, OCGroupParty oCGroupParty, List list, String str2, int i, Object obj) {
        if ((i & 1) != 0) {
            str = oCGroup.id;
        }
        if ((i & 2) != 0) {
            oCGroupParty = oCGroup.party;
        }
        if ((i & 4) != 0) {
            list = oCGroup.destinations;
        }
        if ((i & 8) != 0) {
            str2 = oCGroup.homeId;
        }
        return oCGroup.copy(str, oCGroupParty, list, str2);
    }

    @NotNull
    /* renamed from: component1, reason: from getter */
    public final String getId() {
        return this.id;
    }

    @NotNull
    /* renamed from: component2, reason: from getter */
    public final OCGroupParty getParty() {
        return this.party;
    }

    @NotNull
    public final List<OCGroupDestination> component3() {
        return this.destinations;
    }

    @Nullable
    /* renamed from: component4, reason: from getter */
    public final String getHomeId() {
        return this.homeId;
    }

    @NotNull
    public final OCGroup copy(@NotNull String id, @NotNull OCGroupParty party, @NotNull List<OCGroupDestination> destinations, @Nullable String homeId) {
        C2PO.A0K(id, 0);
        C2PO.A0O(party, destinations);
        return new OCGroup(id, party, destinations, homeId);
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof OCGroup) {
                OCGroup oCGroup = (OCGroup) other;
                if (!C2PO.A0Y(this.id, oCGroup.id) || !C2PO.A0Y(this.party, oCGroup.party) || !C2PO.A0Y(this.destinations, oCGroup.destinations) || !C2PO.A0Y(this.homeId, oCGroup.homeId)) {
                }
            }
            return false;
        }
        return true;
    }

    @NotNull
    public final List<OCGroupDestination> getDestinations() {
        return this.destinations;
    }

    @Nullable
    public final String getHomeId() {
        return this.homeId;
    }

    @NotNull
    public final String getId() {
        return this.id;
    }

    @NotNull
    public final OCGroupParty getParty() {
        return this.party;
    }

    public int hashCode() {
        return (C1Gf.A04(this.destinations, (C1Ge.A04(this.id) + this.party.hashCode()) * 31) * 31) + C1Gc.A08(this.homeId);
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("OCGroup(id=");
        A0j.append(this.id);
        A0j.append(", party=");
        A0j.append(this.party);
        A0j.append(", destinations=");
        A0j.append(this.destinations);
        A0j.append(", homeId=");
        A0j.append(this.homeId);
        return C1Gc.A0x(A0j);
    }

    public OCGroup(@NotNull String str, @NotNull OCGroupParty oCGroupParty, @NotNull List<OCGroupDestination> list, @Nullable String str2) {
        C2PO.A0O(str, oCGroupParty);
        C2PO.A0K(list, 3);
        this.id = str;
        this.party = oCGroupParty;
        this.destinations = list;
        this.homeId = str2;
    }
}
