package com.oculus.panelapp.people.views.holders;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.people.databinding.PeopleSearchResultHeaderBinding;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class HeaderViewHolder extends C4Y1 {
    public PeopleSearchResultHeaderBinding mBinding;

    public HeaderViewHolder(PeopleSearchResultHeaderBinding peopleSearchResultHeaderBinding) {
        super(peopleSearchResultHeaderBinding.peopleTabletHeader);
        this.mBinding = peopleSearchResultHeaderBinding;
    }

    public void bindTitle(String str) {
        this.mBinding.setTitle(str);
    }
}
