package com.oculus.panelapp.people.views;

import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleQuickMessagePopupViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(PeopleQuickMessagePopupViewModel.class);
    public boolean mIsLoading = false;
    public boolean mIsSuccess = false;

    @Bindable
    public boolean getIsLoading() {
        return this.mIsLoading;
    }

    @Bindable
    public boolean getIsSuccess() {
        return this.mIsSuccess;
    }

    public void setIsLoading(boolean z) {
        this.mIsLoading = z;
        notifyPropertyChanged(249);
    }

    public void setIsSuccess(boolean z) {
        this.mIsSuccess = z;
        notifyPropertyChanged(269);
    }
}
