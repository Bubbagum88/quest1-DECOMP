package com.oculus.panelapp.socialsettings.views;

import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.socialsettings.BR;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialSettingsActiveStatusViewModel extends C3xn {
    public boolean mIsLoaded;

    @Bindable
    public boolean getIsLoaded() {
        return this.mIsLoaded;
    }

    public void setIsLoaded(boolean z) {
        this.mIsLoaded = z;
        notifyPropertyChanged(BR.isLoaded);
    }
}
