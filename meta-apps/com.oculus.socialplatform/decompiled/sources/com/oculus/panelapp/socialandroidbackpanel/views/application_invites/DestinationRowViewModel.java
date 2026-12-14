package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import android.content.Context;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C3xn;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DestinationRowViewModel extends C3xn {
    public final Context mContext;
    public String mDestinationName = "";
    public String mAppName = "";
    public boolean mJoinable = true;
    public boolean mIsTravelInvitesV2Enabled = false;
    public int mMaxGroupLaunchCapacity = 0;

    @Bindable
    public String getAppName() {
        return this.mAppName;
    }

    @Bindable
    public String getDestinationName() {
        return this.mDestinationName;
    }

    @Bindable
    public boolean getIsTravelInvitesV2Enabled() {
        return this.mIsTravelInvitesV2Enabled;
    }

    @Bindable
    public boolean getJoinable() {
        return this.mJoinable;
    }

    @Bindable
    public String getMaxGroupLaunchCapacityString() {
        return C1Gc.A0q(this.mContext.getResources(), Integer.valueOf(this.mMaxGroupLaunchCapacity), R.string.roster_invite_group_launch_capacity_text);
    }

    @Bindable
    public int getMaxGroupLaunchCapacityVisibility() {
        return C1Gc.A00(this.mMaxGroupLaunchCapacity);
    }

    @Bindable
    public int getShareButtonVisibility() {
        return C1Gc.A00(this.mJoinable ? 1 : 0);
    }

    public void setAppName(String str) {
        this.mAppName = str;
        notifyPropertyChanged(BR.appName);
    }

    public void setDestinationName(String str) {
        this.mDestinationName = str;
        notifyPropertyChanged(BR.destinationName);
    }

    public void setIsTravelInvitesV2Enabled(boolean z) {
        this.mIsTravelInvitesV2Enabled = z;
        notifyPropertyChanged(BR.isTravelInvitesV2Enabled);
    }

    public void setJoinable(boolean z) {
        this.mJoinable = z;
        notifyPropertyChanged(BR.joinable);
    }

    public void setMaxGroupLaunchCapacity(int i) {
        this.mMaxGroupLaunchCapacity = i;
        notifyPropertyChanged(BR.maxGroupLaunchCapacityString);
        notifyPropertyChanged(BR.maxGroupLaunchCapacityVisibility);
    }

    public DestinationRowViewModel(Context context) {
        this.mContext = context;
    }
}
