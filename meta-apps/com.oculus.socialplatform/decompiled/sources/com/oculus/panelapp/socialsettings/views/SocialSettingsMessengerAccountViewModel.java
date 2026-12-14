package com.oculus.panelapp.socialsettings.views;

import androidx.databinding.Bindable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.socialsettings.BR;
import com.oculus.tablet.view.ViewModelLifecycle;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class SocialSettingsMessengerAccountViewModel extends C3xn implements ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(SocialSettingsMessengerAccountViewModel.class);
    public boolean mIsSigningOut;
    public String mUserName;

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    @Bindable
    public boolean getSignOutButtonEnabled() {
        return !this.mIsSigningOut;
    }

    @Bindable
    public String getUserName() {
        return this.mUserName;
    }

    public void setIsSigningOut(boolean z) {
        this.mIsSigningOut = z;
        notifyPropertyChanged(BR.signOutButtonEnabled);
    }

    public void setUserName(String str) {
        this.mUserName = str;
        notifyPropertyChanged(BR.userName);
    }
}
