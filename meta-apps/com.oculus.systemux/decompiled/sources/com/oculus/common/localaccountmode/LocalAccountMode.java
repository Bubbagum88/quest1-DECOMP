package com.oculus.common.localaccountmode;

import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
import android.os.PowerManager;
import android.os.ResultReceiver;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.oculus.authapi.OVRAuth;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.userserver.api.OculusUserManager;
import com.oculus.userserver.api.user.OculusUser;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.util.CallerInfoHelper;

/* loaded from: classes.dex */
public class LocalAccountMode {
    public static final String LOCAL_ACCOUNT_MODE_ENABLED_PREF_KEY = "local_account_mode_enabled_v1";
    public static final String LOGIN_APP = "systemux://login";
    public static final String OCULUS_LAM_EVENT_RELOGIN_INITIATED = "oculus_lam_event_relogin_initiated";
    public static final String OCULUS_LAM_EVENT_SETTINGS_ENTER_LAM_CONFIRMED = "oculus_lam_event_settings_enter_lam_confirmed";
    public static final String OCULUS_LAM_EVENT_SETTINGS_ENTER_LAM_SUCCESS = "oculus_lam_event_settings_enter_lam_success";
    public static final String OCULUS_LAM_EVENT_SETTINGS_EXIT_LAM_CONFIRMED = "oculus_lam_event_settings_exit_lam_confirmed";
    public static final String OCULUS_LAM_EVENT_SETTINGS_EXIT_LAM_SUCCESS = "oculus_lam_event_settings_exit_lam_success";
    public static final String PREF_KEY_FIRST_TIME_NUX_COMPLETE = "first_time_nux_complete";
    public static final String RELOGIN_URI = "login/relogin";
    private static final String TAG = LoggingUtil.tag(LocalAccountMode.class);
    private final LocalAccountModeDialogs lamDialogs;
    private final Context mContext;
    private OculusUser mCurrentUser;
    private final DialogManager mDialogManager;
    private final OVRAuth mOVRAuth;
    private final AndroidPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager = new PreferencesManager();
    private final UnifiedTelemetryLogger mUTLogger;

    public LocalAccountMode(final Context context, AndroidPanelApp androidPanelApp, DialogManager dialogManager) {
        this.mPanelApp = androidPanelApp;
        this.mContext = context;
        this.mDialogManager = dialogManager;
        this.lamDialogs = new LocalAccountModeDialogs(context);
        this.mUTLogger = UnifiedTelemetryLogger.getInstance(context);
        this.mOVRAuth = new OVRAuth(context.getApplicationContext(), new OVRAuth.CallerInfoProvider() { // from class: com.oculus.common.localaccountmode.-$$Lambda$LocalAccountMode$QGw6rya8aOK5ph3MHICmxD_SALQ
            @Override // com.oculus.authapi.OVRAuth.CallerInfoProvider
            public final Intent attachCallerInfo(Intent intent) {
                return CallerInfoHelper.attachCallerInfo(intent, context.getApplicationContext(), "SystemUX:LocalAccountMode");
            }
        });
    }

    public OculusUser getCurrentUser() {
        return this.mCurrentUser;
    }

    @VisibleForTesting
    void setCurrentUser(OculusUser oculusUser) {
        this.mCurrentUser = oculusUser;
    }

    public void enterMode() {
        DialogDefinitionCustom confirmEnterModeDialog = this.lamDialogs.getConfirmEnterModeDialog();
        confirmEnterModeDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.common.localaccountmode.-$$Lambda$LocalAccountMode$e_gkt6_TmjylmFzIGm52xn0bwpc
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$enterMode$1$LocalAccountMode(dialogResult);
            }
        });
        this.mDialogManager.showDialog(confirmEnterModeDialog);
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0029  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ boolean lambda$enterMode$1$LocalAccountMode(com.oculus.systemdialog.DialogResult r5) {
        /*
            r4 = this;
            java.lang.String r5 = r5.getDialogAction()
            int r0 = r5.hashCode()
            r1 = -1367724422(0xffffffffae7a2e7a, float:-5.68847E-11)
            r2 = 0
            r3 = 1
            if (r0 == r1) goto L1f
            r1 = -567202649(0xffffffffde312ca7, float:-3.1916907E18)
            if (r0 == r1) goto L15
            goto L29
        L15:
            java.lang.String r0 = "continue"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L29
            r5 = 0
            goto L2a
        L1f:
            java.lang.String r0 = "cancel"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L29
            r5 = 1
            goto L2a
        L29:
            r5 = -1
        L2a:
            if (r5 == 0) goto L30
            if (r5 == r3) goto L2f
            return r3
        L2f:
            return r2
        L30:
            com.oculus.os.UnifiedTelemetryLogger r5 = r4.mUTLogger
            com.oculus.os.AnalyticsEvent r0 = new com.oculus.os.AnalyticsEvent
            java.lang.String r1 = "oculus_lam_event_settings_enter_lam_confirmed"
            r0.<init>(r1)
            r5.reportEvent(r0, r2)
            r4.logoutAndEnableLAM()
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.localaccountmode.LocalAccountMode.lambda$enterMode$1$LocalAccountMode(com.oculus.systemdialog.DialogResult):boolean");
    }

    public void exitMode() {
        DialogDefinitionCustom confirmExitModeDialog = this.lamDialogs.getConfirmExitModeDialog();
        confirmExitModeDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.common.localaccountmode.-$$Lambda$LocalAccountMode$mJRPoH3qZ2NRlgAY-g_e_RjCaWQ
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$exitMode$2$LocalAccountMode(dialogResult);
            }
        });
        this.mDialogManager.showDialog(confirmExitModeDialog);
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0029  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ boolean lambda$exitMode$2$LocalAccountMode(com.oculus.systemdialog.DialogResult r5) {
        /*
            r4 = this;
            java.lang.String r5 = r5.getDialogAction()
            int r0 = r5.hashCode()
            r1 = -1367724422(0xffffffffae7a2e7a, float:-5.68847E-11)
            r2 = 0
            r3 = 1
            if (r0 == r1) goto L1f
            r1 = -567202649(0xffffffffde312ca7, float:-3.1916907E18)
            if (r0 == r1) goto L15
            goto L29
        L15:
            java.lang.String r0 = "continue"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L29
            r5 = 0
            goto L2a
        L1f:
            java.lang.String r0 = "cancel"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L29
            r5 = 1
            goto L2a
        L29:
            r5 = -1
        L2a:
            if (r5 == 0) goto L30
            if (r5 == r3) goto L2f
            return r3
        L2f:
            return r2
        L30:
            com.oculus.os.UnifiedTelemetryLogger r5 = r4.mUTLogger
            com.oculus.os.AnalyticsEvent r0 = new com.oculus.os.AnalyticsEvent
            java.lang.String r1 = "oculus_lam_event_settings_exit_lam_confirmed"
            r0.<init>(r1)
            r5.reportEvent(r0, r2)
            r4.getCurrentOculusUserAndPostToUIEventLoop()
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.localaccountmode.LocalAccountMode.lambda$exitMode$2$LocalAccountMode(com.oculus.systemdialog.DialogResult):boolean");
    }

    private void logoutAndEnableLAM() {
        this.mDialogManager.showDialog(this.lamDialogs.getLoggingOutSpinnerDialog());
        this.mOVRAuth.logout(new ResultReceiver(null) { // from class: com.oculus.common.localaccountmode.LocalAccountMode.1
            @Override // android.os.ResultReceiver
            protected void onReceiveResult(int i, Bundle bundle) {
                if (i != -1 || !LocalAccountMode.this.mPreferencesManager.set(LocalAccountMode.LOCAL_ACCOUNT_MODE_ENABLED_PREF_KEY, true)) {
                    LocalAccountMode.this.mDialogManager.showDialog(LocalAccountMode.this.lamDialogs.getSomethingWentWrongDialog());
                } else {
                    LocalAccountMode.this.mUTLogger.reportEvent(new AnalyticsEvent(LocalAccountMode.OCULUS_LAM_EVENT_SETTINGS_ENTER_LAM_SUCCESS), false);
                    LocalAccountMode.this.reboot();
                }
            }
        });
    }

    private void getCurrentOculusUserAndPostToUIEventLoop() {
        this.mDialogManager.showDialog(this.lamDialogs.getLoggingOutSpinnerDialog());
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.common.localaccountmode.-$$Lambda$LocalAccountMode$84rh2paRfJNlsD4bE49WZ6QKGlo
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$getCurrentOculusUserAndPostToUIEventLoop$4$LocalAccountMode();
            }
        });
    }

    public /* synthetic */ void lambda$getCurrentOculusUserAndPostToUIEventLoop$4$LocalAccountMode() {
        try {
            OculusUserManager oculusUserManager = new OculusUserManager(this.mContext.getApplicationContext());
            try {
                final OculusUser self = oculusUserManager.getSelf();
                UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.common.localaccountmode.-$$Lambda$LocalAccountMode$WnbC2iXHrxfUf-D0juqtJWAEK7k
                    @Override // java.lang.Runnable
                    public final void run() {
                        this.f$0.lambda$getCurrentOculusUserAndPostToUIEventLoop$3$LocalAccountMode(self);
                    }
                });
                oculusUserManager.close();
            } catch (Throwable th) {
                try {
                    oculusUserManager.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (Exception e) {
            Log.e(TAG, "OculusUserManager error while getting current user", e);
        }
    }

    public /* synthetic */ void lambda$getCurrentOculusUserAndPostToUIEventLoop$3$LocalAccountMode(OculusUser oculusUser) {
        setCurrentUser(oculusUser);
        disableLAM();
    }

    @VisibleForTesting
    void disableLAM() {
        this.mDialogManager.hideDialog();
        if (hasOculusProfile(getCurrentUser())) {
            launchReloginFlow();
        } else {
            disableLAMandResetNUX();
        }
    }

    private void launchReloginFlow() {
        this.mUTLogger.reportEvent(new AnalyticsEvent(OCULUS_LAM_EVENT_RELOGIN_INITIATED), false);
        this.mPanelApp.getCommandChannel().launch(LOGIN_APP, RELOGIN_URI);
    }

    private void disableLAMandResetNUX() {
        boolean z = this.mPreferencesManager.set(LOCAL_ACCOUNT_MODE_ENABLED_PREF_KEY, false) && getCurrentUser() != null;
        if (z) {
            z = this.mPreferencesManager.set("first_time_nux_complete", false);
        }
        if (z) {
            this.mUTLogger.reportEvent(new AnalyticsEvent(OCULUS_LAM_EVENT_SETTINGS_EXIT_LAM_SUCCESS), false);
            reboot();
        }
        if (z) {
            return;
        }
        this.mDialogManager.showDialog(this.lamDialogs.getSomethingWentWrongDialog());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void reboot() {
        new Handler(this.mContext.getMainLooper()).postDelayed(new Runnable() { // from class: com.oculus.common.localaccountmode.-$$Lambda$LocalAccountMode$kT5Z59qVuTKhjmgiv7l4hfGaUCE
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$reboot$5$LocalAccountMode();
            }
        }, 250L);
    }

    public /* synthetic */ void lambda$reboot$5$LocalAccountMode() {
        ((PowerManager) this.mContext.getSystemService("power")).reboot(null);
    }

    private static boolean hasOculusProfile(OculusUser oculusUser) {
        return (oculusUser == null || oculusUser.getPictureUri() == null || oculusUser.getPictureUri().trim().isEmpty()) ? false : true;
    }
}
