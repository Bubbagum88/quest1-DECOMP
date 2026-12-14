package com.oculus.panelapp.socialandroidbackpanel.integrity.block;

import android.content.res.Resources;
import androidx.databinding.Bindable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.ViewModelLifecycle;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xn;

/* loaded from: classes2.dex */
public class FacebookBlockDialogViewModel extends C3xn implements ViewModelLifecycle {
    public static final String TAG = LoggingUtil.tag(FacebookBlockDialogViewModel.class);
    public boolean mDidBlockFail;
    public boolean mDidUnblockFail;
    public boolean mFollowModelEnabled;
    public boolean mIsBlockingInProgress;
    public boolean mIsTargetBlocked;
    public boolean mIsUnblockingInProgress;
    public final Resources mResources;
    public boolean mShouldDisplayOculusToMetaRebranding;
    public String mTargetName;

    public void setBlockFailed() {
        this.mDidBlockFail = true;
        notifyPropertyChanged(BR.blockButtonText);
    }

    public void setUnblockFailed() {
        this.mDidUnblockFail = true;
        notifyPropertyChanged(BR.unblockButtonText);
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    @Bindable
    public boolean getBlockButtonEnabled() {
        return !this.mIsBlockingInProgress;
    }

    @Bindable
    public String getBlockButtonText() {
        boolean z = this.mDidBlockFail;
        Resources resources = this.mResources;
        int i = R.string.facebook_block_dialog_block_btn;
        if (z) {
            i = R.string.facebook_block_dialog_block_btn_failed;
        }
        return resources.getString(i);
    }

    @Bindable
    public int getBlockSectionVisibility() {
        return C1Gd.A00(this.mIsTargetBlocked ? 1 : 0);
    }

    @Bindable
    public boolean getFollowModelEnabled() {
        return this.mFollowModelEnabled;
    }

    @Bindable
    public boolean getShouldDisplayOculusToMetaRebranding() {
        return this.mShouldDisplayOculusToMetaRebranding;
    }

    @Bindable
    public String getTargetName() {
        return this.mTargetName;
    }

    @Bindable
    public boolean getUnblockButtonEnabled() {
        return !this.mIsUnblockingInProgress;
    }

    @Bindable
    public String getUnblockButtonText() {
        boolean z = this.mDidUnblockFail;
        Resources resources = this.mResources;
        int i = R.string.facebook_block_dialog_unblock_btn;
        if (z) {
            i = R.string.facebook_block_dialog_unblock_btn_failed;
        }
        return resources.getString(i);
    }

    @Bindable
    public int getUnblockSectionVisibility() {
        return C1Gc.A00(this.mIsTargetBlocked ? 1 : 0);
    }

    public void setIsBlockingInProgress(boolean z) {
        this.mIsBlockingInProgress = z;
        notifyPropertyChanged(BR.blockButtonEnabled);
    }

    public void setIsTargetBlocked(boolean z) {
        this.mIsTargetBlocked = z;
        notifyPropertyChanged(BR.blockSectionVisibility);
        notifyPropertyChanged(BR.unblockSectionVisibility);
    }

    public void setIsUnblockingInProgress(boolean z) {
        this.mIsUnblockingInProgress = z;
        notifyPropertyChanged(BR.unblockButtonEnabled);
    }

    public void setTargetName(String str) {
        this.mTargetName = str;
        notifyPropertyChanged(BR.targetName);
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0016, code lost:
    
        if (com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r3, com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.SIMILE_FRIEND2FOLLOWER_ENABLED) != false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public FacebookBlockDialogViewModel(android.content.Context r3) {
        /*
            r2 = this;
            r2.<init>()
            android.content.res.Resources r0 = r3.getResources()
            r2.mResources = r0
            boolean r0 = com.oculus.common.socialtablet.user.SimileAccountUtil.isSimileAccount(r3)
            if (r0 != 0) goto L18
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.SIMILE_FRIEND2FOLLOWER_ENABLED
            boolean r1 = com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r3, r0)
            r0 = 0
            if (r1 == 0) goto L19
        L18:
            r0 = 1
        L19:
            r2.mFollowModelEnabled = r0
            boolean r0 = kotlin.C1Gf.A0f(r3)
            r2.mShouldDisplayOculusToMetaRebranding = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialogViewModel.<init>(android.content.Context):void");
    }
}
