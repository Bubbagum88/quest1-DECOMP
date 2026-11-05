package com.oculus.panelapp.anytimeui.bar.warning;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.appversionutil.AppVersionChecker;
import com.oculus.common.appversionutil.dialog.AppVersionDialogs;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarWarningViewBinding;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.logging.ClickEventButtonId;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class WarningView extends ConstraintLayout {
    private static final String TAG = LoggingUtil.tag(WarningView.class);
    private AppVersionChecker mAppVersionChecker;
    private AnytimeBarWarningViewBinding mBinding;
    private AnytimeUIAndroidPanelApp mPanelApp;
    private WarningViewModel mWarningViewModel;

    public WarningView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Initializer
    public void initialize(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp, AnytimeBarWarningViewBinding anytimeBarWarningViewBinding, WarningViewModel warningViewModel, AppVersionChecker appVersionChecker) {
        this.mPanelApp = anytimeUIAndroidPanelApp;
        this.mWarningViewModel = warningViewModel;
        this.mBinding = anytimeBarWarningViewBinding;
        this.mAppVersionChecker = appVersionChecker;
        initializeWarningButton();
    }

    public void destroy() {
        Log.d(TAG, "Destroying WarningView");
    }

    private void initializeWarningButton() {
        this.mBinding.warningButton.setEventHandler(this.mPanelApp);
        this.mBinding.warningButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.bar.warning.-$$Lambda$WarningView$U8abb_1LKjJEva8W6U5HZLFsOGw
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeWarningButton$1$WarningView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeWarningButton$1$WarningView(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_BAR_BUILD_WARNING);
        if (this.mWarningViewModel.getExplanationMessage() == null || this.mWarningViewModel.getBannerMessage() == null) {
            return;
        }
        DialogDefinitionBase appVersionWarningDialog = AppVersionDialogs.getAppVersionWarningDialog(this.mWarningViewModel.getExplanationMessage(), this.mWarningViewModel.getBannerMessage());
        appVersionWarningDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.anytimeui.bar.warning.-$$Lambda$WarningView$3zdBOtCD9O1FW0tjL8rcbywgKRk
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$initializeWarningButton$0$WarningView(dialogResult);
            }
        });
        this.mPanelApp.getDialogManager().showDialog(appVersionWarningDialog);
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x002a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ boolean lambda$initializeWarningButton$0$WarningView(com.oculus.systemdialog.DialogResult r5) {
        /*
            r4 = this;
            java.lang.String r5 = r5.getDialogAction()
            int r0 = r5.hashCode()
            r1 = 3202370(0x30dd42, float:4.487476E-39)
            r2 = 0
            r3 = 1
            if (r0 == r1) goto L20
            r1 = 3412756(0x341314, float:4.78229E-39)
            if (r0 == r1) goto L15
            goto L2a
        L15:
            java.lang.String r0 = "okay"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L2a
            r5 = 1
            goto L2b
        L20:
            java.lang.String r0 = "hide"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L2a
            r5 = 0
            goto L2b
        L2a:
            r5 = -1
        L2b:
            if (r5 == 0) goto L31
            if (r5 == r3) goto L30
            return r2
        L30:
            return r3
        L31:
            com.oculus.common.appversionutil.AppVersionChecker r5 = r4.mAppVersionChecker
            if (r5 == 0) goto L38
            r5.disable()
        L38:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.anytimeui.bar.warning.WarningView.lambda$initializeWarningButton$0$WarningView(com.oculus.systemdialog.DialogResult):boolean");
    }
}
