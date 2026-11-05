package com.oculus.panelapp.anytimeui.bar.warning;

import android.content.Context;
import androidx.annotation.Nullable;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.tablet.view.ViewModelLifecycle;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class WarningViewModel extends BaseObservable implements ViewModelLifecycle {
    private static final String TAG = LoggingUtil.tag(WarningViewModel.class);

    @Nullable
    private String mBannerMessage;
    private final Context mContext;

    @Nullable
    private String mExplanationMessage;
    private final AnytimeUIAndroidPanelApp mPanelApp;

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
    }

    public WarningViewModel(Context context, AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        this.mContext = context;
        this.mPanelApp = anytimeUIAndroidPanelApp;
    }

    @Bindable
    public boolean isWarningVisible() {
        return DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.UNTESTED_APP_BUILD_INTERNAL_ONLY);
    }

    @Nullable
    public String getBannerMessage() {
        return this.mBannerMessage;
    }

    public void setBannerMessage(String str) {
        this.mBannerMessage = str;
    }

    @Nullable
    public String getExplanationMessage() {
        return this.mExplanationMessage;
    }

    public void setExplanationMessage(String str) {
        this.mExplanationMessage = str;
    }
}
