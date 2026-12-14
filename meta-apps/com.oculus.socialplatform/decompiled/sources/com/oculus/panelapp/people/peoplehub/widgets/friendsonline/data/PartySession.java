package com.oculus.panelapp.people.peoplehub.widgets.friendsonline.data;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gf;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u000b\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B\u001d\u0012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0003\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\u0002\u0010\u0007J\u0010\u0010\r\u001a\u0004\u0018\u00010\u0003HÆ\u0003¢\u0006\u0002\u0010\tJ\u000f\u0010\u000e\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005HÆ\u0003J*\u0010\u000f\u001a\u00020\u00002\n\b\u0002\u0010\u0002\u001a\u0004\u0018\u00010\u00032\u000e\b\u0002\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005HÆ\u0001¢\u0006\u0002\u0010\u0010J\u0013\u0010\u0011\u001a\u00020\u00122\b\u0010\u0013\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0014\u001a\u00020\u0015HÖ\u0001J\t\u0010\u0016\u001a\u00020\u0017HÖ\u0001R\u0015\u0010\u0002\u001a\u0004\u0018\u00010\u0003¢\u0006\n\n\u0002\u0010\n\u001a\u0004\b\b\u0010\tR\u0017\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\f¨\u0006\u0018"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/PartySession;", "", "timeInSeconds", "", "users", "", "Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/PartySessionUser;", "(Ljava/lang/Long;Ljava/util/List;)V", "getTimeInSeconds", "()Ljava/lang/Long;", "Ljava/lang/Long;", "getUsers", "()Ljava/util/List;", "component1", "component2", "copy", "(Ljava/lang/Long;Ljava/util/List;)Lcom/oculus/panelapp/people/peoplehub/widgets/friendsonline/data/PartySession;", "equals", "", "other", "hashCode", "", "toString", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class PartySession {

    @Nullable
    public final Long timeInSeconds;

    @NotNull
    public final List<PartySessionUser> users;

    public PartySession(@Nullable Long l, @NotNull List<PartySessionUser> list) {
        C2PO.A0K(list, 2);
        this.timeInSeconds = l;
        this.users = list;
    }

    @Nullable
    /* renamed from: component1, reason: from getter */
    public final Long getTimeInSeconds() {
        return this.timeInSeconds;
    }

    @NotNull
    public final List<PartySessionUser> component2() {
        return this.users;
    }

    @NotNull
    public final PartySession copy(@Nullable Long timeInSeconds, @NotNull List<PartySessionUser> users) {
        C2PO.A0K(users, 1);
        return new PartySession(timeInSeconds, users);
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof PartySession) {
                PartySession partySession = (PartySession) other;
                if (!C2PO.A0Y(this.timeInSeconds, partySession.timeInSeconds) || !C2PO.A0Y(this.users, partySession.users)) {
                }
            }
            return false;
        }
        return true;
    }

    public static /* synthetic */ PartySession copy$default(PartySession partySession, Long l, List list, int i, Object obj) {
        if ((i & 1) != 0) {
            l = partySession.timeInSeconds;
        }
        if ((i & 2) != 0) {
            list = partySession.users;
        }
        C2PO.A0K(list, 1);
        return new PartySession(l, list);
    }

    @Nullable
    public final Long getTimeInSeconds() {
        return this.timeInSeconds;
    }

    @NotNull
    public final List<PartySessionUser> getUsers() {
        return this.users;
    }

    public int hashCode() {
        return C1Gf.A04(this.users, AnonymousClass001.A03(this.timeInSeconds) * 31);
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("PartySession(timeInSeconds=");
        A0j.append(this.timeInSeconds);
        A0j.append(", users=");
        A0j.append(this.users);
        return C1Gc.A0x(A0j);
    }
}
