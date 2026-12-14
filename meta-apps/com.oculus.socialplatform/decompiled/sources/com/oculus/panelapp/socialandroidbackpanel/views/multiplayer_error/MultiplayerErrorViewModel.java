package com.oculus.panelapp.socialandroidbackpanel.views.multiplayer_error;

import androidx.databinding.Bindable;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class MultiplayerErrorViewModel extends C3xn {
    public String mDismissText;
    public String mMessage;
    public String mTitle;

    @Bindable
    public String getDismissText() {
        return this.mDismissText;
    }

    @Bindable
    public String getMessage() {
        return this.mMessage;
    }

    @Bindable
    public String getTitle() {
        return this.mTitle;
    }

    public void setDismissText(String str) {
        this.mDismissText = str;
        notifyPropertyChanged(BR.dismissText);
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
