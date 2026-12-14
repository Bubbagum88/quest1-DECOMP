package com.oculus.panelapp.people.views;

import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleSearchViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(PeopleSearchViewModel.class);
    public final boolean mIsControlBarEnabled;
    public boolean mIsLoading = false;

    @Bindable
    public boolean getIsControlBarEnabled() {
        return this.mIsControlBarEnabled;
    }

    public boolean getLoading() {
        return this.mIsLoading;
    }

    public void setLoading(boolean z) {
        this.mIsLoading = z;
    }

    public PeopleSearchViewModel(boolean z) {
        this.mIsControlBarEnabled = z;
    }
}
