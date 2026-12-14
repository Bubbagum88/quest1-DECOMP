package com.oculus.panelapp.people.views.holders;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.people.databinding.PeopleListSectionHeaderBinding;
import com.oculus.panelapp.people.views.ListSectionHeaderAdapterItem;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ListSectionHeaderHolder extends C4Y1 {
    public PeopleListSectionHeaderBinding mBinding;

    public ListSectionHeaderHolder(PeopleListSectionHeaderBinding peopleListSectionHeaderBinding) {
        super(peopleListSectionHeaderBinding.peopleListSectionHeader);
        this.mBinding = peopleListSectionHeaderBinding;
    }

    public void bindData(ListSectionHeaderAdapterItem listSectionHeaderAdapterItem) {
        this.mBinding.setTitle(listSectionHeaderAdapterItem.mTitle);
    }
}
