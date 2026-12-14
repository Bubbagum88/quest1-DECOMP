package com.oculus.panelapp.people.views;

import com.facebook.kotlin.compilerplugins.dataclassgenerate.annotation.DataClassGenerate;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.panelapp.people.views.PeopleDiscoverPanel;
import kotlin.AnonymousClass001;
import kotlin.C07961lJ;
import kotlin.C1Gc;
import kotlin.C2PO;
import kotlin.EnumC10222as;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000:\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u001d\n\u0002\u0010\b\n\u0002\b\u0002\b\u0087\b\u0018\u00002\u00020\u0001BS\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u0005\u0012\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u0007\u0012\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\t\u0012\n\b\u0002\u0010\n\u001a\u0004\u0018\u00010\u000b\u0012\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\u000b\u0012\b\b\u0002\u0010\r\u001a\u00020\u000e¢\u0006\u0002\u0010\u000fJ\t\u0010!\u001a\u00020\u0003HÆ\u0003J\u000b\u0010\"\u001a\u0004\u0018\u00010\u0005HÆ\u0003J\u000b\u0010#\u001a\u0004\u0018\u00010\u0007HÆ\u0003J\u000b\u0010$\u001a\u0004\u0018\u00010\tHÆ\u0003J\u000b\u0010%\u001a\u0004\u0018\u00010\u000bHÆ\u0003J\u000b\u0010&\u001a\u0004\u0018\u00010\u000bHÆ\u0003J\t\u0010'\u001a\u00020\u000eHÆ\u0003JY\u0010(\u001a\u00020\u00002\b\b\u0002\u0010\u0002\u001a\u00020\u00032\n\b\u0002\u0010\u0004\u001a\u0004\u0018\u00010\u00052\n\b\u0002\u0010\u0006\u001a\u0004\u0018\u00010\u00072\n\b\u0002\u0010\b\u001a\u0004\u0018\u00010\t2\n\b\u0002\u0010\n\u001a\u0004\u0018\u00010\u000b2\n\b\u0002\u0010\f\u001a\u0004\u0018\u00010\u000b2\b\b\u0002\u0010\r\u001a\u00020\u000eHÆ\u0001J\u0013\u0010)\u001a\u00020\u000e2\b\u0010*\u001a\u0004\u0018\u00010\u0001HÖ\u0003J\t\u0010+\u001a\u00020,HÖ\u0001J\t\u0010-\u001a\u00020\u000bHÖ\u0001R\u001a\u0010\r\u001a\u00020\u000eX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0010\u0010\u0011\"\u0004\b\u0012\u0010\u0013R\u001c\u0010\b\u001a\u0004\u0018\u00010\tX\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b\u0014\u0010\u0015\"\u0004\b\u0016\u0010\u0017R\u0013\u0010\f\u001a\u0004\u0018\u00010\u000b¢\u0006\b\n\u0000\u001a\u0004\b\u0018\u0010\u0019R\u0013\u0010\n\u001a\u0004\u0018\u00010\u000b¢\u0006\b\n\u0000\u001a\u0004\b\u001a\u0010\u0019R\u0013\u0010\u0004\u001a\u0004\u0018\u00010\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u001b\u0010\u001cR\u0013\u0010\u0006\u001a\u0004\u0018\u00010\u0007¢\u0006\b\n\u0000\u001a\u0004\b\u001d\u0010\u001eR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u001f\u0010 ¨\u0006."}, d2 = {"Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelAdapterItem;", "", "viewType", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelViewType;", "upsell", "Lcom/oculus/panelapp/people/views/PeopleDiscoverPanel$UpsellItem;", "userData", "Lcom/oculus/horizoncontent/social/SocialUser;", "dpuItem", "Lcom/oculus/panelapp/people/views/DPUItem;", "headerText", "", "headerCtaText", "actionExecuting", "", "(Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelViewType;Lcom/oculus/panelapp/people/views/PeopleDiscoverPanel$UpsellItem;Lcom/oculus/horizoncontent/social/SocialUser;Lcom/oculus/panelapp/people/views/DPUItem;Ljava/lang/String;Ljava/lang/String;Z)V", "getActionExecuting", "()Z", "setActionExecuting", "(Z)V", "getDpuItem", "()Lcom/oculus/panelapp/people/views/DPUItem;", "setDpuItem", "(Lcom/oculus/panelapp/people/views/DPUItem;)V", "getHeaderCtaText", "()Ljava/lang/String;", "getHeaderText", "getUpsell", "()Lcom/oculus/panelapp/people/views/PeopleDiscoverPanel$UpsellItem;", "getUserData", "()Lcom/oculus/horizoncontent/social/SocialUser;", "getViewType", "()Lcom/oculus/panelapp/people/views/PeopleDiscoverPanelViewType;", "component1", "component2", "component3", "component4", "component5", "component6", "component7", "copy", "equals", "other", "hashCode", "", "toString", "arvr.apps.SystemUX.PanelApps.People.people_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
@DataClassGenerate(equalsHashCode = EnumC10222as.KEEP, toString_uniqueJvmName = EnumC10222as.OMIT)
/* loaded from: classes2.dex */
public final /* data */ class PeopleDiscoverPanelAdapterItem {
    public boolean actionExecuting;

    @Nullable
    public DPUItem dpuItem;

    @Nullable
    public final String headerCtaText;

    @Nullable
    public final String headerText;

    @Nullable
    public final PeopleDiscoverPanel.UpsellItem upsell;

    @Nullable
    public final SocialUser userData;

    @NotNull
    public final PeopleDiscoverPanelViewType viewType;

    public PeopleDiscoverPanelAdapterItem(@NotNull PeopleDiscoverPanelViewType peopleDiscoverPanelViewType, @Nullable PeopleDiscoverPanel.UpsellItem upsellItem, @Nullable SocialUser socialUser, @Nullable DPUItem dPUItem, @Nullable String str, @Nullable String str2, boolean z) {
        C2PO.A0K(peopleDiscoverPanelViewType, 1);
        this.viewType = peopleDiscoverPanelViewType;
        this.upsell = upsellItem;
        this.userData = socialUser;
        this.dpuItem = dPUItem;
        this.headerText = str;
        this.headerCtaText = str2;
        this.actionExecuting = z;
    }

    public static /* synthetic */ PeopleDiscoverPanelAdapterItem copy$default(PeopleDiscoverPanelAdapterItem peopleDiscoverPanelAdapterItem, PeopleDiscoverPanelViewType peopleDiscoverPanelViewType, PeopleDiscoverPanel.UpsellItem upsellItem, SocialUser socialUser, DPUItem dPUItem, String str, String str2, boolean z, int i, Object obj) {
        if ((i & 1) != 0) {
            peopleDiscoverPanelViewType = peopleDiscoverPanelAdapterItem.viewType;
        }
        if ((i & 2) != 0) {
            upsellItem = peopleDiscoverPanelAdapterItem.upsell;
        }
        if ((i & 4) != 0) {
            socialUser = peopleDiscoverPanelAdapterItem.userData;
        }
        if ((i & 8) != 0) {
            dPUItem = peopleDiscoverPanelAdapterItem.dpuItem;
        }
        if ((i & 16) != 0) {
            str = peopleDiscoverPanelAdapterItem.headerText;
        }
        if ((i & 32) != 0) {
            str2 = peopleDiscoverPanelAdapterItem.headerCtaText;
        }
        if ((i & 64) != 0) {
            z = peopleDiscoverPanelAdapterItem.actionExecuting;
        }
        return peopleDiscoverPanelAdapterItem.copy(peopleDiscoverPanelViewType, upsellItem, socialUser, dPUItem, str, str2, z);
    }

    @NotNull
    /* renamed from: component1, reason: from getter */
    public final PeopleDiscoverPanelViewType getViewType() {
        return this.viewType;
    }

    @Nullable
    /* renamed from: component2, reason: from getter */
    public final PeopleDiscoverPanel.UpsellItem getUpsell() {
        return this.upsell;
    }

    @Nullable
    /* renamed from: component3, reason: from getter */
    public final SocialUser getUserData() {
        return this.userData;
    }

    @Nullable
    /* renamed from: component4, reason: from getter */
    public final DPUItem getDpuItem() {
        return this.dpuItem;
    }

    @Nullable
    /* renamed from: component5, reason: from getter */
    public final String getHeaderText() {
        return this.headerText;
    }

    @Nullable
    /* renamed from: component6, reason: from getter */
    public final String getHeaderCtaText() {
        return this.headerCtaText;
    }

    /* renamed from: component7, reason: from getter */
    public final boolean getActionExecuting() {
        return this.actionExecuting;
    }

    @NotNull
    public final PeopleDiscoverPanelAdapterItem copy(@NotNull PeopleDiscoverPanelViewType viewType, @Nullable PeopleDiscoverPanel.UpsellItem upsell, @Nullable SocialUser userData, @Nullable DPUItem dpuItem, @Nullable String headerText, @Nullable String headerCtaText, boolean actionExecuting) {
        C2PO.A0K(viewType, 0);
        return new PeopleDiscoverPanelAdapterItem(viewType, upsell, userData, dpuItem, headerText, headerCtaText, actionExecuting);
    }

    public boolean equals(@Nullable Object other) {
        if (this != other) {
            if (other instanceof PeopleDiscoverPanelAdapterItem) {
                PeopleDiscoverPanelAdapterItem peopleDiscoverPanelAdapterItem = (PeopleDiscoverPanelAdapterItem) other;
                if (this.viewType != peopleDiscoverPanelAdapterItem.viewType || this.upsell != peopleDiscoverPanelAdapterItem.upsell || !C2PO.A0Y(this.userData, peopleDiscoverPanelAdapterItem.userData) || !C2PO.A0Y(this.dpuItem, peopleDiscoverPanelAdapterItem.dpuItem) || !C2PO.A0Y(this.headerText, peopleDiscoverPanelAdapterItem.headerText) || !C2PO.A0Y(this.headerCtaText, peopleDiscoverPanelAdapterItem.headerCtaText) || this.actionExecuting != peopleDiscoverPanelAdapterItem.actionExecuting) {
                }
            }
            return false;
        }
        return true;
    }

    public final boolean getActionExecuting() {
        return this.actionExecuting;
    }

    @Nullable
    public final DPUItem getDpuItem() {
        return this.dpuItem;
    }

    @Nullable
    public final String getHeaderCtaText() {
        return this.headerCtaText;
    }

    @Nullable
    public final String getHeaderText() {
        return this.headerText;
    }

    @Nullable
    public final PeopleDiscoverPanel.UpsellItem getUpsell() {
        return this.upsell;
    }

    @Nullable
    public final SocialUser getUserData() {
        return this.userData;
    }

    @NotNull
    public final PeopleDiscoverPanelViewType getViewType() {
        return this.viewType;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public int hashCode() {
        int hashCode = this.viewType.hashCode() * 31;
        PeopleDiscoverPanel.UpsellItem upsellItem = this.upsell;
        int hashCode2 = (hashCode + (upsellItem == null ? 0 : upsellItem.hashCode())) * 31;
        SocialUser socialUser = this.userData;
        int hashCode3 = (hashCode2 + (socialUser == null ? 0 : socialUser.hashCode())) * 31;
        DPUItem dPUItem = this.dpuItem;
        int hashCode4 = (((hashCode3 + (dPUItem == null ? 0 : dPUItem.hashCode())) * 31) + C1Gc.A08(this.headerText)) * 31;
        String str = this.headerCtaText;
        int hashCode5 = (hashCode4 + (str != null ? str.hashCode() : 0)) * 31;
        boolean z = this.actionExecuting;
        int i = z;
        if (z != 0) {
            i = 1;
        }
        return hashCode5 + i;
    }

    public final void setActionExecuting(boolean z) {
        this.actionExecuting = z;
    }

    public final void setDpuItem(@Nullable DPUItem dPUItem) {
        this.dpuItem = dPUItem;
    }

    @NotNull
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("PeopleDiscoverPanelAdapterItem(viewType=");
        A0j.append(this.viewType);
        A0j.append(", upsell=");
        A0j.append(this.upsell);
        A0j.append(", userData=");
        A0j.append(this.userData);
        A0j.append(", dpuItem=");
        A0j.append(this.dpuItem);
        A0j.append(", headerText=");
        A0j.append(this.headerText);
        A0j.append(", headerCtaText=");
        A0j.append(this.headerCtaText);
        A0j.append(", actionExecuting=");
        A0j.append(this.actionExecuting);
        return C1Gc.A0x(A0j);
    }

    public /* synthetic */ PeopleDiscoverPanelAdapterItem(PeopleDiscoverPanelViewType peopleDiscoverPanelViewType, PeopleDiscoverPanel.UpsellItem upsellItem, SocialUser socialUser, DPUItem dPUItem, String str, String str2, boolean z, int i, C07961lJ c07961lJ) {
        this(peopleDiscoverPanelViewType, (i & 2) != 0 ? null : upsellItem, (i & 4) != 0 ? null : socialUser, (i & 8) != 0 ? null : dPUItem, (i & 16) != 0 ? null : str, (i & 32) == 0 ? str2 : null, (i & 64) != 0 ? false : z);
    }
}
