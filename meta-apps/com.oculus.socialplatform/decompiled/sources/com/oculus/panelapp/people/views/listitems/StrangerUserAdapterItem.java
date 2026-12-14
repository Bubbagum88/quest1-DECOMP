package com.oculus.panelapp.people.views.listitems;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.accountcenter.vraccountmanagertokenhelper.ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser;
import com.oculus.panelapp.people.views.PeopleAdapterItem;
import com.oculus.panelapp.people.views.PeopleAdapterItemType;
import com.oculus.panelapp.people.views.PeopleUserAdapterItem;
import com.oculus.panelapp.people.views.PeopleViewType;
import java.util.Arrays;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class StrangerUserAdapterItem extends PeopleUserAdapterItem {
    public StrangerUserAdapterItem(StrangerSocialUser strangerSocialUser, boolean z) {
        super(strangerSocialUser, z, PeopleViewType.RECENTLY_MET);
    }

    private boolean arePeopleAdapterItemEqual(PeopleAdapterItem peopleAdapterItem) {
        if (this == peopleAdapterItem) {
            return true;
        }
        if (peopleAdapterItem instanceof StrangerUserAdapterItem) {
            return ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.user, ((PeopleUserAdapterItem) peopleAdapterItem).user);
        }
        return false;
    }

    public boolean equals(@Nullable Object obj) {
        return obj instanceof PeopleAdapterItem ? arePeopleAdapterItemEqual((PeopleAdapterItem) obj) : super.equals(obj);
    }

    @Override // com.oculus.panelapp.people.views.PeopleUserAdapterItem, com.oculus.panelapp.people.views.PeopleAdapterItem
    /* renamed from: getID */
    public String getTitle() {
        return this.user.getDisplayProfileID();
    }

    @Override // com.oculus.panelapp.people.views.PeopleUserAdapterItem, com.oculus.panelapp.people.views.PeopleAdapterItem
    public PeopleAdapterItemType getItemViewType() {
        return this.shouldDisplayAsRow ? PeopleAdapterItemType.STRANGER_ROW : PeopleAdapterItemType.STRANGER;
    }

    public StrangerSocialUser getRecentlyMetUser() {
        return (StrangerSocialUser) this.user;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.user});
    }

    public StrangerUserAdapterItem(StrangerSocialUser strangerSocialUser) {
        this(strangerSocialUser, false);
    }

    @Override // com.oculus.panelapp.people.views.PeopleUserAdapterItem, com.oculus.panelapp.people.views.PeopleAdapterItem
    public boolean equals(PeopleAdapterItem peopleAdapterItem) {
        return arePeopleAdapterItemEqual(peopleAdapterItem);
    }
}
