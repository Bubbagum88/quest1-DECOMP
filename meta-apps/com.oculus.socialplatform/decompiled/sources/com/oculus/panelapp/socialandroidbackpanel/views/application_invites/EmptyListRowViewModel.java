package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import androidx.databinding.Bindable;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class EmptyListRowViewModel extends C3xn {
    public String mTitle;

    @Bindable
    public String getTitle() {
        return this.mTitle;
    }

    public void setTitle(String str) {
        this.mTitle = str;
        notifyPropertyChanged(540);
    }
}
