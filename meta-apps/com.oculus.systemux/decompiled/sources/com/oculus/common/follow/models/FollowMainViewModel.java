package com.oculus.common.follow.models;

import android.util.Log;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.BR;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.tablet.view.ViewModelLifecycle;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FollowMainViewModel extends BaseObservable implements ViewModelLifecycle {
    private static final String TAG = LoggingUtil.tag(FollowMainViewModel.class);
    private boolean mIsLoading;

    public FollowMainViewModel() {
        Log.d(TAG, "Constructing FollowMainViewModel");
    }

    @Bindable
    public boolean getLoading() {
        return this.mIsLoading;
    }

    public void setLoading(boolean z) {
        this.mIsLoading = z;
        notifyPropertyChanged(BR.loading);
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        Log.d(TAG, "Destroying FollowMainViewModel");
    }
}
