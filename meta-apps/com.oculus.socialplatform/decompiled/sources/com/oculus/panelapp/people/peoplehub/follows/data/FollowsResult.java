package com.oculus.panelapp.people.peoplehub.follows.data;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.horizoncontent.social.SocialUser;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000*\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\t\n\u0002\u0010\u000b\n\u0002\b\u0003\n\u0002\u0010\u000e\n\u0000\b\u0087\b\u0018\u00002\u00020\u0001B\u001b\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0006¢\u0006\u0002\u0010\u0007J\u000f\u0010\f\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003HÆ\u0003J\t\u0010\r\u001a\u00020\u0006HÆ\u0003J#\u0010\u000e\u001a\u00020\u00002\u000e\b\u0002\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u0006HÆ\u0001J\u0013\u0010\u000f\u001a\u00020\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0012\u001a\u00020\u0006HÖ\u0001J\t\u0010\u0013\u001a\u00020\u0014HÖ\u0001R\u0017\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\b\n\u0000\u001a\u0004\b\b\u0010\tR\u0011\u0010\u0005\u001a\u00020\u0006¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000b¨\u0006\u0015"}, d2 = {"Lcom/oculus/panelapp/people/peoplehub/follows/data/FollowsResult;", "", "onlineUsers", "", "Lcom/oculus/horizoncontent/social/SocialUser;", "totalFriendsOnline", "", "(Ljava/util/List;I)V", "getOnlineUsers", "()Ljava/util/List;", "getTotalFriendsOnline", "()I", "component1", "component2", "copy", "equals", "", "other", "hashCode", "toString", "", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.OMIT)
/* loaded from: classes2.dex */
public final /* data */ class FollowsResult {

    @NotNull
    public final List<SocialUser> onlineUsers;
    public final int totalFriendsOnline;

    /* JADX WARN: Multi-variable type inference failed */
    public FollowsResult(@NotNull List<? extends SocialUser> list, int i) {
        C2PO.A0K(list, 1);
        this.onlineUsers = list;
        this.totalFriendsOnline = i;
    }

    @NotNull
    public final List<SocialUser> component1() {
        return this.onlineUsers;
    }

    /* renamed from: component2, reason: from getter */
    public final int getTotalFriendsOnline() {
        return this.totalFriendsOnline;
    }

    @NotNull
    public final FollowsResult copy(@NotNull List<? extends SocialUser> onlineUsers, int totalFriendsOnline) {
        C2PO.A0K(onlineUsers, 0);
        return new FollowsResult(onlineUsers, totalFriendsOnline);
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof FollowsResult) {
                FollowsResult followsResult = (FollowsResult) other;
                if (!C2PO.A0Y(this.onlineUsers, followsResult.onlineUsers) || this.totalFriendsOnline != followsResult.totalFriendsOnline) {
                }
            }
            return false;
        }
        return true;
    }

    public int hashCode() {
        return (this.onlineUsers.hashCode() * 31) + this.totalFriendsOnline;
    }

    public static /* synthetic */ FollowsResult copy$default(FollowsResult followsResult, List list, int i, int i2, Object obj) {
        if ((i2 & 1) != 0) {
            list = followsResult.onlineUsers;
        }
        if ((i2 & 2) != 0) {
            i = followsResult.totalFriendsOnline;
        }
        C2PO.A0K(list, 0);
        return new FollowsResult(list, i);
    }

    @NotNull
    public final List<SocialUser> getOnlineUsers() {
        return this.onlineUsers;
    }

    public final int getTotalFriendsOnline() {
        return this.totalFriendsOnline;
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("FollowsResult(onlineUsers=");
        A0j.append(this.onlineUsers);
        A0j.append(", totalFriendsOnline=");
        A0j.append(this.totalFriendsOnline);
        return C1Gc.A0x(A0j);
    }
}
