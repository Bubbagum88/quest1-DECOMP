package com.oculus.common.follow.models;

import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.BR;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.tablet.view.ViewModelLifecycle;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowMainViewModel extends C3xn implements ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(FollowMainViewModel.class);
    public boolean mIsLoading;

    public void setLoading(boolean z) {
        this.mIsLoading = z;
        notifyPropertyChanged(BR.loading);
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    @Bindable
    public boolean getLoading() {
        return this.mIsLoading;
    }
}
