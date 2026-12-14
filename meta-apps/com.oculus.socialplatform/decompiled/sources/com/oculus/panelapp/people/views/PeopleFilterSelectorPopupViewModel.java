package com.oculus.panelapp.people.views;

import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.people.PeopleFilterSelectorUtil;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleFilterSelectorPopupViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(PeopleFilterSelectorPopupViewModel.class);

    @Bindable
    public boolean getIsFacebookFriendsChecked() {
        return PeopleFilterSelectorUtil.getFacebookFriendsFilterCheckedPrefKey();
    }

    @Bindable
    public boolean getIsFacebookFriendsEnabled() {
        return PeopleFilterSelectorUtil.getOculusFriendsFilterCheckedPrefKey();
    }

    @Bindable
    public boolean getIsOculusFriendsChecked() {
        return PeopleFilterSelectorUtil.getOculusFriendsFilterCheckedPrefKey();
    }

    @Bindable
    public boolean getIsOculusFriendsEnabled() {
        return PeopleFilterSelectorUtil.getFacebookFriendsFilterCheckedPrefKey();
    }

    @Bindable
    public boolean getIsOfflineFriendsChecked() {
        return PeopleFilterSelectorUtil.getOfflineFriendsFilterCheckedPrefKey();
    }

    public void setIsFacebookFriendsChecked(boolean z) {
        if (PeopleFilterSelectorUtil.getFacebookFriendsFilterCheckedPrefKey() != z) {
            PeopleFilterSelectorUtil.setFacebookFriendsFilterCheckedPrefKey(z);
            notifyPropertyChanged(234);
            notifyPropertyChanged(252);
        }
    }

    public void setIsOculusFriendsChecked(boolean z) {
        if (PeopleFilterSelectorUtil.getOculusFriendsFilterCheckedPrefKey() != z) {
            PeopleFilterSelectorUtil.setOculusFriendsFilterCheckedPrefKey(z);
            notifyPropertyChanged(251);
            notifyPropertyChanged(235);
        }
    }

    public void setIsOfflineFriendsChecked(boolean z) {
        if (PeopleFilterSelectorUtil.getOfflineFriendsFilterCheckedPrefKey() != z) {
            PeopleFilterSelectorUtil.setOfflineFriendsFilterCheckedPrefKey(z);
            notifyPropertyChanged(253);
        }
    }
}
