package com.oculus.panelapp.people.recentlymet.adapter;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.panelapp.people.views.PeopleAdapterItem;
import com.oculus.panelapp.people.views.PeopleAdapterItemType;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u000f\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B%\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\u0006\u0010\u0005\u001a\u00020\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\t\u0010\u000f\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0010\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0011\u001a\u00020\u0003HÆ\u0003J\t\u0010\u0012\u001a\u00020\u0007HÆ\u0003J1\u0010\u0013\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\b\b\u0002\u0010\u0004\u001a\u00020\u00032\b\b\u0002\u0010\u0005\u001a\u00020\u00032\b\b\u0002\u0010\u0006\u001a\u00020\u0007HÆ\u0001J\u0012\u0010\u0014\u001a\u00020\u00072\b\u0010\u0015\u001a\u0004\u0018\u00010\u0001H\u0016J\u0013\u0010\u0014\u001a\u00020\u00072\b\u0010\u0016\u001a\u0004\u0018\u00010\u0017HÖ\u0003J\b\u0010\u0018\u001a\u00020\u0003H\u0016J\b\u0010\u0019\u001a\u00020\u001aH\u0016J\t\u0010\u001b\u001a\u00020\u001cHÖ\u0001J\t\u0010\u001d\u001a\u00020\u0003HÖ\u0001R\u0011\u0010\u0005\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\nR\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\nR\u0011\u0010\u0004\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\n¨\u0006\u001e"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/adapter/AppGroupAdapterItem;", "Lcom/oculus/panelapp/people/views/PeopleAdapterItem;", "groupId", "", "groupText", "appIconUrl", "followAllEnabled", "", "(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Z)V", "getAppIconUrl", "()Ljava/lang/String;", "getFollowAllEnabled", "()Z", "getGroupId", "getGroupText", "component1", "component2", "component3", "component4", "copy", "equals", "item", "other", "", "getID", "getItemViewType", "Lcom/oculus/panelapp/people/views/PeopleAdapterItemType;", "hashCode", "", "toString", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class AppGroupAdapterItem implements PeopleAdapterItem {

    @NotNull
    public final String appIconUrl;
    public final boolean followAllEnabled;

    @NotNull
    public final String groupId;

    @NotNull
    public final String groupText;

    public static /* synthetic */ AppGroupAdapterItem copy$default(AppGroupAdapterItem appGroupAdapterItem, String str, String str2, String str3, boolean z, int i, Object obj) {
        if ((i & 1) != 0) {
            str = appGroupAdapterItem.groupId;
        }
        if ((i & 2) != 0) {
            str2 = appGroupAdapterItem.groupText;
        }
        if ((i & 4) != 0) {
            str3 = appGroupAdapterItem.appIconUrl;
        }
        if ((i & 8) != 0) {
            z = appGroupAdapterItem.followAllEnabled;
        }
        return appGroupAdapterItem.copy(str, str2, str3, z);
    }

    @NotNull
    /* renamed from: component1, reason: from getter */
    public final String getGroupId() {
        return this.groupId;
    }

    @NotNull
    /* renamed from: component2, reason: from getter */
    public final String getGroupText() {
        return this.groupText;
    }

    @NotNull
    /* renamed from: component3, reason: from getter */
    public final String getAppIconUrl() {
        return this.appIconUrl;
    }

    /* renamed from: component4, reason: from getter */
    public final boolean getFollowAllEnabled() {
        return this.followAllEnabled;
    }

    @NotNull
    public final AppGroupAdapterItem copy(@NotNull String groupId, @NotNull String groupText, @NotNull String appIconUrl, boolean followAllEnabled) {
        C2PO.A0K(groupId, 0);
        C2PO.A0O(groupText, appIconUrl);
        return new AppGroupAdapterItem(groupId, groupText, appIconUrl, followAllEnabled);
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof AppGroupAdapterItem) {
                AppGroupAdapterItem appGroupAdapterItem = (AppGroupAdapterItem) other;
                if (!C2PO.A0Y(this.groupId, appGroupAdapterItem.groupId) || !C2PO.A0Y(this.groupText, appGroupAdapterItem.groupText) || !C2PO.A0Y(this.appIconUrl, appGroupAdapterItem.appIconUrl) || this.followAllEnabled != appGroupAdapterItem.followAllEnabled) {
                }
            }
            return false;
        }
        return true;
    }

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    public boolean equals(@Nullable PeopleAdapterItem item) {
        if (item == null) {
            item = null;
        }
        return equals((Object) item);
    }

    @NotNull
    public final String getAppIconUrl() {
        return this.appIconUrl;
    }

    public final boolean getFollowAllEnabled() {
        return this.followAllEnabled;
    }

    @NotNull
    public final String getGroupId() {
        return this.groupId;
    }

    @NotNull
    public final String getGroupText() {
        return this.groupText;
    }

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    @NotNull
    /* renamed from: getID */
    public String getTitle() {
        return this.groupId;
    }

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    @NotNull
    public PeopleAdapterItemType getItemViewType() {
        return PeopleAdapterItemType.RECENTLY_MET_GROUP;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        int A0A = C1Gc.A0A(this.appIconUrl, C1Gc.A0A(this.groupText, C1Ge.A04(this.groupId)));
        boolean z = this.followAllEnabled;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        return A0A + i;
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("AppGroupAdapterItem(groupId=");
        A0j.append(this.groupId);
        A0j.append(", groupText=");
        A0j.append(this.groupText);
        A0j.append(", appIconUrl=");
        A0j.append(this.appIconUrl);
        A0j.append(", followAllEnabled=");
        A0j.append(this.followAllEnabled);
        return C1Gc.A0x(A0j);
    }

    public AppGroupAdapterItem(@NotNull String str, @NotNull String str2, @NotNull String str3, boolean z) {
        C2PO.A0O(str, str2);
        C2PO.A0K(str3, 3);
        this.groupId = str;
        this.groupText = str2;
        this.appIconUrl = str3;
        this.followAllEnabled = z;
    }
}
