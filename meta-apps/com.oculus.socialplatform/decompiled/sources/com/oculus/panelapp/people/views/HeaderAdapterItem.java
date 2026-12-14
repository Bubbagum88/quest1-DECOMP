package com.oculus.panelapp.people.views;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.accountcenter.vraccountmanagertokenhelper.ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0;
import kotlin.C03K;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class HeaderAdapterItem implements PeopleAdapterItem {
    public String mTitle;

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    public boolean equals(PeopleAdapterItem peopleAdapterItem) {
        if (this == peopleAdapterItem) {
            return true;
        }
        if (peopleAdapterItem == null || getClass() != peopleAdapterItem.getClass()) {
            return false;
        }
        return ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.mTitle, ((HeaderAdapterItem) peopleAdapterItem).mTitle);
    }

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    public String getID() {
        return this.mTitle;
    }

    @Override // com.oculus.panelapp.people.views.PeopleAdapterItem
    public PeopleAdapterItemType getItemViewType() {
        return PeopleAdapterItemType.SEARCH_RESULTS_HEADER;
    }

    public String getTitle() {
        return this.mTitle;
    }

    public int hashCode() {
        return this.mTitle.hashCode();
    }

    public String toString() {
        return C03K.A05("HeaderAdapterItem{mTitle=", this.mTitle);
    }

    public HeaderAdapterItem(String str) {
        this.mTitle = str;
    }
}
