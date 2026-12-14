package com.oculus.panelapp.socialandroidbackpanel.views.rejoin;

import androidx.databinding.Bindable;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class RejoinViewModel extends C3xn {
    public boolean mLoading;
    public String mMessage;

    @Bindable
    public boolean getLoading() {
        return this.mLoading;
    }

    @Bindable
    public String getMessage() {
        return this.mMessage;
    }

    public void setLoading(boolean z) {
        this.mLoading = z;
        notifyPropertyChanged(BR.loading);
    }

    public void setMessage(String str) {
        this.mMessage = str;
        notifyPropertyChanged(BR.message);
    }
}
