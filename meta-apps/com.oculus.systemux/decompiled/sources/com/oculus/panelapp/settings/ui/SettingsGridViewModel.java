package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.InputFrame;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsGridViewModel extends BaseObservable implements ViewModelLifecycle, AndroidPanelApp.PanelFrameCallback {
    private static final String TAG = LoggingUtil.tag(SettingsGridViewModel.class);
    private final Context mContext;
    private final SettingsPanelApp mPanelApp;

    @Nullable
    private String mSearchKeyword;

    @Nullable
    private SettingsLogger mSettingsLogger;
    private boolean mIsSearching = false;
    private boolean mIsManaged = false;
    private boolean mIsEmptyResult = false;

    @Override // com.oculus.vrshell.panels.AndroidPanelApp.PanelFrameCallback
    public void onBeginFrame(InputFrame inputFrame) {
    }

    public SettingsGridViewModel(Context context, SettingsPanelApp settingsPanelApp) {
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
    }

    @Bindable
    public boolean getIsSearching() {
        return this.mIsSearching;
    }

    public void setIsSearching(boolean z) {
        this.mIsSearching = z;
        notifyPropertyChanged(BR.isSearching);
    }

    @Bindable
    public boolean getIsManaged() {
        return this.mIsManaged;
    }

    public void setIsManaged(boolean z) {
        this.mIsManaged = z;
        notifyPropertyChanged(BR.isManaged);
    }

    public void setSearchKeyword(String str) {
        this.mSearchKeyword = str;
        notifyPropertyChanged(BR.isSearchKeywordNonEmpty);
    }

    @Nullable
    @Bindable
    public String getSearchKeyword() {
        return this.mSearchKeyword;
    }

    public void setIsEmptyResult(boolean z) {
        this.mIsEmptyResult = z;
        notifyPropertyChanged(BR.isEmptyResult);
    }

    public SettingsLogger getSettingsLogger() {
        if (this.mSettingsLogger == null) {
            this.mSettingsLogger = new SettingsLogger(this.mContext, this.mPanelApp);
        }
        return this.mSettingsLogger;
    }

    @Bindable
    public boolean getIsEmptyResult() {
        return this.mIsEmptyResult;
    }

    @Bindable
    public boolean getIsSearchKeywordNonEmpty() {
        return !TextUtils.isEmpty(this.mSearchKeyword);
    }

    @Bindable
    public boolean getIsControlBarEnabled() {
        return this.mPanelApp.isControlBarEnabled();
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        Log.d(TAG, "Destroying ViewModel");
    }
}
