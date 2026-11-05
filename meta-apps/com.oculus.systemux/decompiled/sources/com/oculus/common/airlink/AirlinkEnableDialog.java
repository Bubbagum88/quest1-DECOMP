package com.oculus.common.airlink;

import android.content.res.Resources;
import android.util.Log;
import androidx.annotation.Nullable;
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
public class AirlinkEnableDialog {
    private static final String ACCEPT_ACTION = "accept";
    private static final String DIALOG_ID = "airlink_enable_dialog";
    private static final String OCULUS_LINK_REQUIREMENTS_URL = "https://support.oculus.com/airlink";
    private static final String TAG = LoggingUtil.tag(AirlinkEnableDialog.class);
    private final PanelAppBase mPanelApp;
    private final AirlinkUtils mUtils;

    @Nullable
    private Runnable mOnConfirmCb = null;

    @Nullable
    private Runnable mOnCancelCb = null;

    public AirlinkEnableDialog(PanelAppBase panelAppBase, AirlinkUtils airlinkUtils) {
        this.mPanelApp = panelAppBase;
        this.mUtils = airlinkUtils;
    }

    public static AirlinkEnableDialog makeInstance(PanelAppBase panelAppBase, AirlinkUtils airlinkUtils) {
        return new AirlinkEnableDialog(panelAppBase, airlinkUtils);
    }

    public void renderDialog() {
        this.mPanelApp.getDialogManager().showDialog(getDialogConfiguration());
    }

    public DialogDefinitionCustom getDialogConfiguration() {
        Resources resources = this.mPanelApp.getContext().getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(DIALOG_ID, resources.getString(R.string.oculus_airlink_unsecure_networks_warning_dialog_title), AirlinkUtils.htmlStripSlashes(resources.getString(R.string.oculus_airlink_unsecure_networks_warning_dialog_body1, OCULUS_LINK_REQUIREMENTS_URL)));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(ACCEPT_ACTION, resources.getString(R.string.oculus_airlink_unsecure_networks_warning_dialog_accept_button)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("close", resources.getString(R.string.oculus_airlink_unsecure_networks_warning_dialog_cancel_button)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("close"));
        dialogDefinitionCustom.setDialogResultHandler(new ResultHandler());
        return dialogDefinitionCustom;
    }

    public void setOnConfirmCb(Runnable runnable) {
        this.mOnConfirmCb = runnable;
    }

    public void setOnCancelCb(Runnable runnable) {
        this.mOnCancelCb = runnable;
    }

    private final class ResultHandler implements DialogResultHandler {
        private ResultHandler() {
        }

        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
        /* JADX WARN: Removed duplicated region for block: B:17:0x0038  */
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
                r2 = 0
                r3 = 3
                r4 = 2
                r5 = 1
                switch(r1) {
                    case -1838954209: goto L2e;
                    case -1423461112: goto L24;
                    case -1367724422: goto L1a;
                    case 94756344: goto L10;
                    default: goto Lf;
                }
            Lf:
                goto L38
            L10:
                java.lang.String r1 = "close"
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L38
                r0 = 2
                goto L39
            L1a:
                java.lang.String r1 = "cancel"
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L38
                r0 = 3
                goto L39
            L24:
                java.lang.String r1 = "accept"
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L38
                r0 = 0
                goto L39
            L2e:
                java.lang.String r1 = "https://support.oculus.com/airlink"
                boolean r0 = r0.equals(r1)
                if (r0 == 0) goto L38
                r0 = 1
                goto L39
            L38:
                r0 = -1
            L39:
                if (r0 == 0) goto L5d
                if (r0 == r5) goto L58
                if (r0 == r4) goto L53
                if (r0 == r3) goto L53
                java.lang.String r0 = com.oculus.common.airlink.AirlinkEnableDialog.access$100()
                org.json.JSONObject r7 = r7.getDialogResultJson()
                java.lang.String r1 = "Unhandled dialog result: %s"
                java.lang.String r7 = com.facebook.common.stringformat.StringFormatUtil.formatStrLocaleSafe(r1, r7)
                android.util.Log.d(r0, r7)
                return r2
            L53:
                boolean r7 = r6.handleCloseAction()
                return r7
            L58:
                boolean r7 = r6.handleOculusLinkRequirementsUrlAction()
                return r7
            L5d:
                boolean r7 = r6.handleAcceptAction()
                return r7
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.airlink.AirlinkEnableDialog.ResultHandler.handleDialogResult(com.oculus.systemdialog.DialogResult):boolean");
        }

        private boolean handleAcceptAction() {
            AirlinkEnableDialog.this.mUtils.setAirlinkEnabled(true, false);
            if (AirlinkEnableDialog.this.mOnConfirmCb != null) {
                AirlinkEnableDialog.this.mOnConfirmCb.run();
            }
            return true;
        }

        private boolean handleOculusLinkRequirementsUrlAction() {
            AirlinkEnableDialog.this.mPanelApp.actionNavigate(SystemUXRoute.DEFAULT_BROWSER.path(), AirlinkEnableDialog.OCULUS_LINK_REQUIREMENTS_URL);
            return false;
        }

        private boolean handleCloseAction() {
            Log.i(AirlinkEnableDialog.TAG, "Closing dialog");
            if (AirlinkEnableDialog.this.mOnCancelCb == null) {
                return true;
            }
            AirlinkEnableDialog.this.mOnCancelCb.run();
            return true;
        }
    }
}
