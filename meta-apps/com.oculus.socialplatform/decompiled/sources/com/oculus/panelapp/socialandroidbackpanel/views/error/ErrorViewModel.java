package com.oculus.panelapp.socialandroidbackpanel.views.error;

import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ErrorViewModel extends C3xn {
    public boolean hasCta = false;
    public String mMessage;
    public String mTitle;

    @Bindable
    public boolean getHasCta() {
        return this.hasCta;
    }

    @Bindable
    public String getMessage() {
        return this.mMessage;
    }

    @Bindable
    public String getTitle() {
        return this.mTitle;
    }

    public void setHasCta(boolean z) {
        this.hasCta = z;
        notifyPropertyChanged(BR.hasCta);
    }

    public void setMessage(String str) {
        this.mMessage = str;
        notifyPropertyChanged(BR.message);
    }

    public void setTitle(String str) {
        this.mTitle = str;
        notifyPropertyChanged(BR.title);
    }

    public ErrorViewModel(String str, String str2) {
        this.mTitle = str;
        this.mMessage = str2;
    }
}
