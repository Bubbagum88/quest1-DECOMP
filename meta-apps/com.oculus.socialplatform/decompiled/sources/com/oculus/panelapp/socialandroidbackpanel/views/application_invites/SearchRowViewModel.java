package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SearchRowViewModel extends C3xn {
    public String mSearch = "";

    @Bindable
    public String getSearch() {
        return this.mSearch;
    }

    public void setSearch(String str) {
        this.mSearch = str;
        notifyPropertyChanged(437);
    }
}
