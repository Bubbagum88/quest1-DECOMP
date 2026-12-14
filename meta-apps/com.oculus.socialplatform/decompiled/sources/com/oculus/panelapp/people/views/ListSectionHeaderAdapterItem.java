package com.oculus.panelapp.people.views;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.accountcenter.vraccountmanagertokenhelper.ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ListSectionHeaderAdapterItem implements PeopleAdapterItem {
    public String mTitle;

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    public boolean equals(PeopleAdapterItem peopleAdapterItem) {
        if (this == peopleAdapterItem) {
            return true;
        }
        if (peopleAdapterItem == null || getClass() != peopleAdapterItem.getClass()) {
            return false;
        }
        return ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.mTitle, ((ListSectionHeaderAdapterItem) peopleAdapterItem).mTitle);
    }

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    public String getID() {
        return this.mTitle;
    }

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    public PeopleAdapterItemType getItemViewType() {
        return PeopleAdapterItemType.LIST_SECTION_HEADER;
    }

    public String getTitle() {
        return this.mTitle;
    }

    public int hashCode() {
        return this.mTitle.hashCode();
    }

    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("ListSectionHeaderAdapterItem{mTitle='");
        A0j.append(this.mTitle);
        A0j.append('\'');
        return AnonymousClass001.A0c(A0j);
    }

    public ListSectionHeaderAdapterItem(String str) {
        this.mTitle = str;
    }
}
