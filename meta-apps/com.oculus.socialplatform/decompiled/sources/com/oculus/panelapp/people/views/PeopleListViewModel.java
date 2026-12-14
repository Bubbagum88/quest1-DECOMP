package com.oculus.panelapp.people.views;

import android.content.Context;
import android.graphics.drawable.Drawable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.people.BR;
import com.oculus.socialplatform.R;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PeopleListViewModel extends C3xn {
    public static final String TAG = LoggingUtil.tag(PeopleListViewModel.class);
    public final Context mContext;
    public final boolean mIsControlBarEnabled;
    public boolean mIsLoading = false;

    @Bindable
    public boolean getLoading() {
        return this.mIsLoading;
    }

    @Bindable
    public Drawable getPanelBackground() {
        boolean z = this.mIsControlBarEnabled;
        int i = R.drawable.ocpanel_background;
        if (z) {
            i = R.drawable.ocpanel_control_bar_background;
        }
        return this.mContext.getDrawable(i);
    }

    public void setLoading(boolean z) {
        this.mIsLoading = z;
        notifyPropertyChanged(BR.isLoading);
    }

    public PeopleListViewModel(Context context, boolean z) {
        this.mContext = context;
        this.mIsControlBarEnabled = z;
    }
}
