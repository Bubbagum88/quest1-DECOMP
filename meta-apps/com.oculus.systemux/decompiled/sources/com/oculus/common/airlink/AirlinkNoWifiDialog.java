package com.oculus.common.airlink;

import android.content.res.Resources;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AirlinkNoWifiDialog {
    private static final String DIALOG_ID = "airlink_no_wifi_dialog";
    private static final String TAG = LoggingUtil.tag(AirlinkNoWifiDialog.class);
    private static final String WIFI_SETTINGS_ACTION = "wifi_settings";
    private final PanelAppBase mPanelApp;

    public AirlinkNoWifiDialog(PanelAppBase panelAppBase) {
        this.mPanelApp = panelAppBase;
    }

    public static AirlinkNoWifiDialog makeInstance(PanelAppBase panelAppBase) {
        return new AirlinkNoWifiDialog(panelAppBase);
    }

    public void renderDialog() {
        this.mPanelApp.getDialogManager().showDialog(getDialogConfiguration());
    }

    public DialogDefinitionCustom getDialogConfiguration() {
        Resources resources = this.mPanelApp.getContext().getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(DIALOG_ID, resources.getString(R.string.oculus_airlink_no_wifi_dialog_title), resources.getString(R.string.oculus_airlink_no_wifi_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(WIFI_SETTINGS_ACTION, resources.getString(R.string.oculus_airlink_no_wifi_dialog_wifi_settings_button)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("close", resources.getString(R.string.oculus_airlink_no_wifi_dialog_cancel_button)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("close"));
        dialogDefinitionCustom.setDialogResultHandler(new ResultHandler());
        return dialogDefinitionCustom;
    }

    private final class ResultHandler implements DialogResultHandler {
        private ResultHandler() {
        }

        /* JADX WARN: Removed duplicated region for block: B:18:0x003a  */
        @Override // com.oculus.systemdialog.DialogResultHandler
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public boolean handleDialogResult(com.oculus.systemdialog.DialogResult r7) {
            /*
                r6 = this;
                java.lang.String r0 = r7.getDialogAction()
                int r1 = r0.hashCode()
                r2 = -1367724422(0xffffffffae7a2e7a, float:-5.68847E-11)
                r3 = 2
                r4 = 0
                r5 = 1
                if (r1 == r2) goto L30
                r2 = -420780531(0xffffffffe6eb660d, float:-5.558193E23)
                if (r1 == r2) goto L25
                r2 = 94756344(0x5a5ddf8, float:1.5598064E-35)
                if (r1 == r2) goto L1b
                goto L3a
            L1b:
                java.lang.String r1 = "close"
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L3a
                r0 = 1
                goto L3b
            L25:
                java.lang.String r1 = "wifi_settings"
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L3a
                r0 = 0
                goto L3b
            L30:
                java.lang.String r1 = "cancel"
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L3a
                r0 = 2
                goto L3b
            L3a:
                r0 = -1
            L3b:
                if (r0 == 0) goto L5c
                if (r0 == r5) goto L57
                if (r0 == r3) goto L57
                java.lang.String r0 = com.oculus.common.airlink.AirlinkNoWifiDialog.access$100()
                java.lang.Object[] r1 = new java.lang.Object[r5]
                org.json.JSONObject r7 = r7.getDialogResultJson()
                r1[r4] = r7
                java.lang.String r7 = "Unhandled dialog result: %s"
                java.lang.String r7 = java.lang.String.format(r7, r1)
                android.util.Log.d(r0, r7)
                return r4
            L57:
                boolean r7 = r6.handleCloseAction()
                return r7
            L5c:
                boolean r7 = r6.handleWifiSettingsAction()
                return r7
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.airlink.AirlinkNoWifiDialog.ResultHandler.handleDialogResult(com.oculus.systemdialog.DialogResult):boolean");
        }

        private boolean handleWifiSettingsAction() {
            AirlinkNoWifiDialog.this.mPanelApp.actionNavigate(SystemUXRoute.WIFI, "");
            return true;
        }

        private boolean handleCloseAction() {
            Log.i(AirlinkNoWifiDialog.TAG, "Closing dialog");
            return true;
        }
    }
}
