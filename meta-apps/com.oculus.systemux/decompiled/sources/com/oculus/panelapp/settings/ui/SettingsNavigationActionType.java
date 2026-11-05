package com.oculus.panelapp.settings.ui;

import android.view.LayoutInflater;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.VisibleForTesting;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.databinding.SettingsNavigationActionViewBinding;
import com.oculus.panelapp.settings.ui.BaseUISettingsActionType;
import com.oculus.panelapp.settings.ui.SettingsNavigationActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.vrshell.SystemUXRoute;

/* loaded from: classes2.dex */
public class SettingsNavigationActionType extends BaseUISettingsActionType {
    private final boolean mIsInternal;

    @NonNull
    private final Runnable mOnClick;
    private final String mRoute;

    public interface ButtonClickHandler {
        void onClick();
    }

    public SettingsNavigationActionType(boolean z, @NonNull Runnable runnable, String str) {
        this.mIsInternal = z;
        this.mOnClick = runnable;
        this.mRoute = str;
    }

    @Override // com.oculus.panelapp.settings.ui.BaseUISettingsActionType
    public void buildView(final SettingsListItem settingsListItem, OCEventHandler oCEventHandler, final SettingsLogger settingsLogger) {
        SettingsNavigationActionViewBinding.inflate(LayoutInflater.from(settingsListItem.getContext()), settingsListItem.getRightViewGroup(), true).setNavigationActionType(this);
        settingsListItem.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsNavigationActionType$WSj1ZsBtesCMCdB7w79ulUBr78Q
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$buildView$0$SettingsNavigationActionType(settingsLogger, settingsListItem, view);
            }
        });
    }

    public /* synthetic */ void lambda$buildView$0$SettingsNavigationActionType(SettingsLogger settingsLogger, SettingsListItem settingsListItem, View view) {
        settingsLogger.logNavigation(settingsListItem.getSettingID());
        onNavigate();
    }

    @VisibleForTesting
    public void onNavigate() {
        this.mOnClick.run();
    }

    public boolean isInternal() {
        return this.mIsInternal;
    }

    public String getRoute() {
        return this.mRoute;
    }

    public static class Builder extends BaseUISettingsActionType.Builder {
        private static final String WEBTASK_FORMAT = "ovrweb://webtask?uri=%s";
        private boolean mIsInternal = false;
        private Runnable mOnClick;
        private String mRoute;

        public Builder isInternal(boolean z) {
            this.mIsInternal = z;
            return this;
        }

        public Builder withOnClickHandler(final ButtonClickHandler buttonClickHandler) {
            this.mOnClick = new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsNavigationActionType$Builder$SxpstWxQPocPDZZD8pL1TcthlaU
                @Override // java.lang.Runnable
                public final void run() {
                    buttonClickHandler.onClick();
                }
            };
            return this;
        }

        public Builder withSystemDialog(final SettingsPanelApp settingsPanelApp, final DialogDefinitionBase dialogDefinitionBase) {
            this.mOnClick = new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsNavigationActionType$Builder$pBbiy4_sxLVqQqozXeQy6qQZwto
                @Override // java.lang.Runnable
                public final void run() {
                    settingsPanelApp.getDialogManager().showDialog(dialogDefinitionBase);
                }
            };
            return this;
        }

        public Builder withSystemUXRoute(final SettingsPanelApp settingsPanelApp, final SystemUXRoute systemUXRoute, final String str) {
            this.mRoute = systemUXRoute.path() + str;
            this.mOnClick = new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsNavigationActionType$Builder$vzuV2fqiR9oxo5Hidu2GOkuPDfQ
                @Override // java.lang.Runnable
                public final void run() {
                    settingsPanelApp.actionNavigate(systemUXRoute, str);
                }
            };
            return this;
        }

        public Builder withStringRoute(final SettingsPanelApp settingsPanelApp, final String str, final String str2) {
            this.mRoute = str;
            this.mOnClick = new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsNavigationActionType$Builder$MXD_xncPjWZXB2CpIfHObZJfQCo
                @Override // java.lang.Runnable
                public final void run() {
                    settingsPanelApp.actionNavigate(str, str2);
                }
            };
            return this;
        }

        public Builder withLink(final SettingsPanelApp settingsPanelApp, final String str) {
            this.mOnClick = new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsNavigationActionType$Builder$C7Qck2swGXNIWM2UTfK3Kp9JUbI
                @Override // java.lang.Runnable
                public final void run() {
                    settingsPanelApp.actionNavigate(SystemUXRoute.DEFAULT_BROWSER, String.format(SettingsNavigationActionType.Builder.WEBTASK_FORMAT, str));
                }
            };
            return this;
        }

        @Override // com.oculus.panelapp.settings.ui.BaseUISettingsActionType.Builder
        public SettingsNavigationActionType build() {
            return new SettingsNavigationActionType(this.mIsInternal, this.mOnClick, this.mRoute);
        }
    }
}
