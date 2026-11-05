package com.oculus.panelapp.profile;

import android.util.Log;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.tablet.view.ViewModelLifecycle;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ProfileTabletMainViewModel extends BaseObservable implements ViewModelLifecycle {
    private static final String TAG = LoggingUtil.tag(ProfileTabletMainViewModel.class);
    private boolean mIsProfileVisible = true;

    public ProfileTabletMainViewModel() {
        Log.d(TAG, "Constructing ProfileTabletMainViewModel");
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        Log.d(TAG, "Destroying ProfileTabletMainViewModel");
    }

    public void setProfileVisible(boolean z) {
        if (z != this.mIsProfileVisible) {
            this.mIsProfileVisible = z;
            notifyPropertyChanged(BR.profileVisible);
        }
    }

    @Bindable
    public boolean getProfileVisible() {
        return this.mIsProfileVisible;
    }
}
