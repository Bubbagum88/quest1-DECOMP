package com.oculus.panelapp.socialandroidbackpanel.views.destination_gating;

import androidx.databinding.Bindable;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class DestinationGatingViewModel extends C3xn {
    public String mCancelText;
    public String mContinueText;
    public String mMessage;
    public String mTitle;

    @Bindable
    public String getCancelText() {
        return this.mCancelText;
    }

    @Bindable
    public String getContinueText() {
        return this.mContinueText;
    }

    @Bindable
    public String getMessage() {
        return this.mMessage;
    }

    @Bindable
    public String getTitle() {
        return this.mTitle;
    }

    public void setCancelText(String str) {
        this.mCancelText = str;
        notifyPropertyChanged(BR.cancelText);
    }

    public void setContinueText(String str) {
        this.mContinueText = str;
        notifyPropertyChanged(BR.continueText);
    }

    public void setMessage(String str) {
        this.mMessage = str;
        notifyPropertyChanged(BR.message);
    }

    public void setTitle(String str) {
        this.mTitle = str;
        notifyPropertyChanged(BR.title);
    }
}
