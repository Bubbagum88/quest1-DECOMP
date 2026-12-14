package com.oculus.panelapp.people.recentlymet.adapter;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.views.PeopleAdapterItem;
import com.oculus.panelapp.people.views.PeopleAdapterItemType;
import com.oculus.panelapp.people.views.PeopleUserAdapterItem;
import com.oculus.panelapp.people.views.PeopleViewType;
import kotlin.AnonymousClass001;
import kotlin.C07961lJ;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u00008\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0016\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001B)\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007\u0012\u0006\u0010\b\u001a\u00020\u0005¢\u0006\u0002\u0010\tJ\u0012\u0010\u0015\u001a\u00020\u00052\b\u0010\u0016\u001a\u0004\u0018\u00010\u0005H\u0002J\t\u0010\u0017\u001a\u00020\u0003HÆ\u0003J\u000b\u0010\u0018\u001a\u0004\u0018\u00010\u0005HÆ\u0003J\t\u0010\u0019\u001a\u00020\u0007HÆ\u0003J\t\u0010\u001a\u001a\u00020\u0005HÆ\u0003J3\u0010\u001b\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u00052\b\b\u0002\u0010\u0006\u001a\u00020\u00072\b\b\u0002\u0010\b\u001a\u00020\u0005HÆ\u0001J\u0010\u0010\u001c\u001a\u00020\u00072\u0006\u0010\u001d\u001a\u00020\u001eH\u0016J\u0013\u0010\u001c\u001a\u00020\u00072\b\u0010\u001f\u001a\u0004\u0018\u00010 HÖ\u0003J\b\u0010!\u001a\u00020\"H\u0016J\t\u0010#\u001a\u00020$HÖ\u0001J\t\u0010%\u001a\u00020\u0005HÖ\u0001R\u0013\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\b\n\u0000\u001a\u0004\b\n\u0010\u000bR\u0011\u0010\b\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\f\u0010\u000bR\u0011\u0010\u0006\u001a\u00020\u0007¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u000eR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\u0010R\u0011\u0010\u0011\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0012\u0010\u000bR\u0011\u0010\u0013\u001a\u00020\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0014\u0010\u000b¨\u0006&"}, d2 = {"Lcom/oculus/panelapp/people/recentlymet/adapter/RecentlyMetUserItem;", "Lcom/oculus/panelapp/people/views/PeopleUserAdapterItem;", "socialUser", "Lcom/oculus/horizoncontent/social/SocialUser;", "contextString", "", "showDivider", "", "groupContext", "(Lcom/oculus/horizoncontent/social/SocialUser;Ljava/lang/String;ZLjava/lang/String;)V", "getContextString", "()Ljava/lang/String;", "getGroupContext", "getShowDivider", "()Z", "getSocialUser", "()Lcom/oculus/horizoncontent/social/SocialUser;", "subtitle", "getSubtitle", "title", "getTitle", "buildContextString", "alias", "component1", "component2", "component3", "component4", "copy", "equals", "o", "Lcom/oculus/panelapp/people/views/PeopleAdapterItem;", "other", "", "getItemViewType", "Lcom/oculus/panelapp/people/views/PeopleAdapterItemType;", "hashCode", "", "toString", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.KEEP)
/* loaded from: classes2.dex */
public final /* data */ class RecentlyMetUserItem extends PeopleUserAdapterItem {

    @Nullable
    public final String contextString;

    @NotNull
    public final String groupContext;
    public final boolean showDivider;

    @NotNull
    public final SocialUser socialUser;

    @NotNull
    public final String subtitle;

    @NotNull
    public final String title;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public RecentlyMetUserItem(@NotNull SocialUser socialUser, @Nullable String str, boolean z, @NotNull String str2) {
        super(socialUser, false, PeopleViewType.RECENTLY_MET);
        C2PO.A0K(socialUser, 1);
        C2PO.A0K(str2, 4);
        this.socialUser = socialUser;
        this.contextString = str;
        this.showDivider = z;
        this.groupContext = str2;
        SocialUser socialUser2 = this.user;
        String displayName = socialUser2.getDisplayName();
        String str3 = "";
        this.title = displayName == null ? "" : displayName;
        String alias = socialUser2.getAlias();
        if (alias != null && alias.length() != 0) {
            str3 = buildContextString(this.user.getAlias());
        }
        this.subtitle = str3;
    }

    @NotNull
    /* renamed from: component1, reason: from getter */
    public final SocialUser getSocialUser() {
        return this.socialUser;
    }

    @Nullable
    /* renamed from: component2, reason: from getter */
    public final String getContextString() {
        return this.contextString;
    }

    /* renamed from: component3, reason: from getter */
    public final boolean getShowDivider() {
        return this.showDivider;
    }

    @NotNull
    /* renamed from: component4, reason: from getter */
    public final String getGroupContext() {
        return this.groupContext;
    }

    @NotNull
    public final RecentlyMetUserItem copy(@NotNull SocialUser socialUser, @Nullable String contextString, boolean showDivider, @NotNull String groupContext) {
        C2PO.A0M(socialUser, 0, groupContext);
        return new RecentlyMetUserItem(socialUser, contextString, showDivider, groupContext);
    }

    @Override // com.oculus.panelapp.people.views.PeopleUserAdapterItem, com.oculus.panelapp.people.views.PeopleAdapterItem
    public boolean equals(@NotNull PeopleAdapterItem o) {
        C2PO.A0K(o, 0);
        return equals((Object) o);
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof RecentlyMetUserItem) {
                RecentlyMetUserItem recentlyMetUserItem = (RecentlyMetUserItem) other;
                if (!C2PO.A0Y(this.socialUser, recentlyMetUserItem.socialUser) || !C2PO.A0Y(this.contextString, recentlyMetUserItem.contextString) || this.showDivider != recentlyMetUserItem.showDivider || !C2PO.A0Y(this.groupContext, recentlyMetUserItem.groupContext)) {
                }
            }
            return false;
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0009, code lost:
    
        if (r0.length() == 0) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final java.lang.String buildContextString(java.lang.String r4) {
        /*
            r3 = this;
            java.lang.String r0 = r3.contextString
            if (r0 == 0) goto Lb
            int r0 = r0.length()
            r2 = 0
            if (r0 != 0) goto Lc
        Lb:
            r2 = 1
        Lc:
            r0 = 64
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0g()
            if (r2 == 0) goto L1c
            r1.append(r0)
        L17:
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r4, r1)
            return r0
        L1c:
            r1.append(r0)
            r1.append(r4)
            java.lang.String r0 = "  •  "
            r1.append(r0)
            java.lang.String r4 = r3.contextString
            goto L17
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.recentlymet.adapter.RecentlyMetUserItem.buildContextString(java.lang.String):java.lang.String");
    }

    public static /* synthetic */ RecentlyMetUserItem copy$default(RecentlyMetUserItem recentlyMetUserItem, SocialUser socialUser, String str, boolean z, String str2, int i, Object obj) {
        if ((i & 1) != 0) {
            socialUser = recentlyMetUserItem.socialUser;
        }
        if ((i & 2) != 0) {
            str = recentlyMetUserItem.contextString;
        }
        if ((i & 4) != 0) {
            z = recentlyMetUserItem.showDivider;
        }
        if ((i & 8) != 0) {
            str2 = recentlyMetUserItem.groupContext;
        }
        C2PO.A0M(socialUser, 0, str2);
        return new RecentlyMetUserItem(socialUser, str, z, str2);
    }

    @Nullable
    public final String getContextString() {
        return this.contextString;
    }

    @NotNull
    public final String getGroupContext() {
        return this.groupContext;
    }

    @Override // com.oculus.panelapp.people.views.PeopleUserAdapterItem, com.oculus.panelapp.people.views.PeopleAdapterItem
    @NotNull
    public PeopleAdapterItemType getItemViewType() {
        return PeopleAdapterItemType.RECENTLY_MET_USER;
    }

    public final boolean getShowDivider() {
        return this.showDivider;
    }

    @NotNull
    public final SocialUser getSocialUser() {
        return this.socialUser;
    }

    @NotNull
    public final String getSubtitle() {
        return this.subtitle;
    }

    @NotNull
    public final String getTitle() {
        return this.title;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        int hashCode = ((this.socialUser.hashCode() * 31) + C1Gc.A08(this.contextString)) * 31;
        boolean z = this.showDivider;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        return ((hashCode + i) * 31) + this.groupContext.hashCode();
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("RecentlyMetUserItem(socialUser=");
        A0j.append(this.socialUser);
        A0j.append(", contextString=");
        A0j.append(this.contextString);
        A0j.append(", showDivider=");
        A0j.append(this.showDivider);
        A0j.append(", groupContext=");
        A0j.append(this.groupContext);
        return C1Gc.A0x(A0j);
    }

    public /* synthetic */ RecentlyMetUserItem(SocialUser socialUser, String str, boolean z, String str2, int i, C07961lJ c07961lJ) {
        this(socialUser, (i & 2) != 0 ? null : str, z, str2);
    }
}
