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

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B\u001b\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\u0002\u0010\u0007J\t\u0010\f\u001a\u00020\u0003HÆ\u0003J\u000f\u0010\r\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005HÆ\u0003J#\u0010\u000e\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\u000e\b\u0002\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005HÆ\u0001J\u0013\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0012\u001a\u00020\u0013HÖ\u0001J\t\u0010\u0014\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0017\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b¨\u0006\u0015"}, d2 = {"Lcom/oculus/panelapp/messenger/model/OCGroupParty;", "", "id", "", "users", "", "Lcom/oculus/panelapp/messenger/model/OCGroupPartyUser;", "(Ljava/lang/String;Ljava/util/List;)V", "getId", "()Ljava/lang/String;", "getUsers", "()Ljava/util/List;", "component1", "component2", "copy", "equals", "", "other", "hashCode", "", "toString", "arvr.apps.SystemUX.PanelApps.Messenger.messenger_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class OCGroupParty {

    @NotNull
    public final String id;

    @NotNull
    public final List<OCGroupPartyUser> users;

    @NotNull
    /* renamed from: component1, reason: from getter */
    public final String getId() {
        return this.id;
    }

    @NotNull
    public final List<OCGroupPartyUser> component2() {
        return this.users;
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof OCGroupParty) {
                OCGroupParty oCGroupParty = (OCGroupParty) other;
                if (!C2PO.A0Y(this.id, oCGroupParty.id) || !C2PO.A0Y(this.users, oCGroupParty.users)) {
                }
            }
            return false;
        }
        return true;
    }

    public static /* synthetic */ OCGroupParty copy$default(OCGroupParty oCGroupParty, String str, List list, int i, Object obj) {
        if ((i & 1) != 0) {
            str = oCGroupParty.id;
        }
        if ((i & 2) != 0) {
            list = oCGroupParty.users;
        }
        C2PO.A0N(str, list);
        return new OCGroupParty(str, list);
    }

    @NotNull
    public final String getId() {
        return this.id;
    }

    @NotNull
    public final List<OCGroupPartyUser> getUsers() {
        return this.users;
    }

    public int hashCode() {
        return C1Gf.A04(this.users, C1Ge.A04(this.id));
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("OCGroupParty(id=");
        A0j.append(this.id);
        A0j.append(", users=");
        A0j.append(this.users);
        return C1Gc.A0x(A0j);
    }

    public OCGroupParty(@NotNull String str, @NotNull List<OCGroupPartyUser> list) {
        C2PO.A0O(str, list);
        this.id = str;
        this.users = list;
    }

    @NotNull
    public final OCGroupParty copy(@NotNull String id, @NotNull List<OCGroupPartyUser> users) {
        C2PO.A0N(id, users);
        return new OCGroupParty(id, users);
    }
}
