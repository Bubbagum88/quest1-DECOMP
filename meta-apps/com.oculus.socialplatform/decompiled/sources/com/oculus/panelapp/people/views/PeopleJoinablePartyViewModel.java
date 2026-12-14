package com.oculus.panelapp.people.views;

import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.people.BR;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleJoinablePartyViewModel extends C3xn {
    public boolean mHasAnchoredHomeInstance;
    public String mPartyId = "";
    public String mTitle = "";
    public String mSubtitle = "";

    @Bindable
    public boolean getAnchoredHomeInstance() {
        return this.mHasAnchoredHomeInstance;
    }

    @Bindable
    public String getPartyId() {
        return this.mPartyId;
    }

    @Bindable
    public String getSubtitle() {
        return this.mSubtitle;
    }

    @Bindable
    public String getTitle() {
        return this.mTitle;
    }

    public void setAnchoredHomeInstance(boolean z) {
        this.mHasAnchoredHomeInstance = z;
    }

    public void setPartyId(String str) {
        this.mPartyId = str;
    }

    public void setSubtitle(String str) {
        this.mSubtitle = str;
        notifyPropertyChanged(BR.subtitle);
    }

    public void setTitle(String str) {
        this.mTitle = str;
        notifyPropertyChanged(BR.title);
    }
}
