package com.oculus.panelapp.people.recentlymet.adapter;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u000f\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B%\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\t\u0010\u000f\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0010\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0011\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0012\u001a\u00020\u0007HÆ\u0003J1\u0010\u0013\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00032\b\b\u0002\u0010\u0006\u001a\u00020\u0007HÆ\u0001J\u0013\u0010\u0014\u001a\u00020\u00072\b\u0010\u0015\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010\u0016\u001a\u00020\u0017HÖ\u0001J\t\u0010\u0018\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\nR\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\nR\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000e¨\u0006\u0019"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetAppFilterAdapterItem;", "", "appId", "", "appName", "appIconUrl", "selected", "", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Z)V", "getAppIconUrl", "()Ljava/lang/String;", "getAppId", "getAppName", "getSelected", "()Z", "component1", "component2", "component3", "component4", "copy", "equals", "other", "hashCode", "", "toString", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class RecentlyMetAppFilterAdapterItem {

    @NotNull
    public final String appIconUrl;

    @NotNull
    public final String appId;

    @NotNull
    public final String appName;
    public final boolean selected;

    public static /* synthetic */ RecentlyMetAppFilterAdapterItem copy$default(RecentlyMetAppFilterAdapterItem recentlyMetAppFilterAdapterItem, String str, String str2, String str3, boolean z, int i, Object obj) {
        if ((i & 1) != 0) {
            str = recentlyMetAppFilterAdapterItem.appId;
        }
        if ((i & 2) != 0) {
            str2 = recentlyMetAppFilterAdapterItem.appName;
        }
        if ((i & 4) != 0) {
            str3 = recentlyMetAppFilterAdapterItem.appIconUrl;
        }
        if ((i & 8) != 0) {
            z = recentlyMetAppFilterAdapterItem.selected;
        }
        return recentlyMetAppFilterAdapterItem.copy(str, str2, str3, z);
    }

    @NotNull
    /* renamed from: component1, reason: from getter */
    public final String getAppId() {
        return this.appId;
    }

    @NotNull
    /* renamed from: component2, reason: from getter */
    public final String getAppName() {
        return this.appName;
    }

    @NotNull
    /* renamed from: component3, reason: from getter */
    public final String getAppIconUrl() {
        return this.appIconUrl;
    }

    /* renamed from: component4, reason: from getter */
    public final boolean getSelected() {
        return this.selected;
    }

    @NotNull
    public final RecentlyMetAppFilterAdapterItem copy(@NotNull String appId, @NotNull String appName, @NotNull String appIconUrl, boolean selected) {
        C2PO.A0K(appId, 0);
        C2PO.A0O(appName, appIconUrl);
        return new RecentlyMetAppFilterAdapterItem(appId, appName, appIconUrl, selected);
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof RecentlyMetAppFilterAdapterItem) {
                RecentlyMetAppFilterAdapterItem recentlyMetAppFilterAdapterItem = (RecentlyMetAppFilterAdapterItem) other;
                if (!C2PO.A0Y(this.appId, recentlyMetAppFilterAdapterItem.appId) || !C2PO.A0Y(this.appName, recentlyMetAppFilterAdapterItem.appName) || !C2PO.A0Y(this.appIconUrl, recentlyMetAppFilterAdapterItem.appIconUrl) || this.selected != recentlyMetAppFilterAdapterItem.selected) {
                }
            }
            return false;
        }
        return true;
    }

    @NotNull
    public final String getAppIconUrl() {
        return this.appIconUrl;
    }

    @NotNull
    public final String getAppId() {
        return this.appId;
    }

    @NotNull
    public final String getAppName() {
        return this.appName;
    }

    public final boolean getSelected() {
        return this.selected;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        int A0A = C1Gc.A0A(this.appIconUrl, C1Gc.A0A(this.appName, C1Ge.A04(this.appId)));
        boolean z = this.selected;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        return A0A + i;
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("RecentlyMetAppFilterAdapterItem(appId=");
        A0j.append(this.appId);
        A0j.append(", appName=");
        A0j.append(this.appName);
        A0j.append(", appIconUrl=");
        A0j.append(this.appIconUrl);
        A0j.append(", selected=");
        A0j.append(this.selected);
        return C1Gc.A0x(A0j);
    }

    public RecentlyMetAppFilterAdapterItem(@NotNull String str, @NotNull String str2, @NotNull String str3, boolean z) {
        C2PO.A0O(str, str2);
        C2PO.A0K(str3, 3);
        this.appId = str;
        this.appName = str2;
        this.appIconUrl = str3;
        this.selected = z;
    }
}
