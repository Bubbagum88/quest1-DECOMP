package com.oculus.panelapp.socialsettings.views;

import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.socialsettings.BR;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialSettingsPrivacyViewModel extends C3xn {
    public boolean mIsDeviceLockPatternSet;
    public boolean mIsLoaded;

    @Bindable
    public boolean getIsDeviceLockPatternSet() {
        return this.mIsDeviceLockPatternSet;
    }

    @Bindable
    public boolean getIsLoaded() {
        return this.mIsLoaded;
    }

    public void setIsDeviceLockPatternSet(boolean z) {
        this.mIsDeviceLockPatternSet = z;
        notifyPropertyChanged(BR.isDeviceLockPatternSet);
    }

    public void setIsLoaded(boolean z) {
        this.mIsLoaded = z;
        notifyPropertyChanged(BR.isLoaded);
    }
}
