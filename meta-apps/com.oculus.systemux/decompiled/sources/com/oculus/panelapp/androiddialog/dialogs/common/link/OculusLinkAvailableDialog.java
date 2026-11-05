package com.oculus.panelapp.androiddialog.dialogs.common.link;

import android.content.Context;
import android.content.res.Resources;
import android.os.Handler;
import android.util.Pair;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.airlink.AirlinkUtils;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OculusLinkAvailableDialog implements CommonDialog {
    private static final String DIALOG_ACTION_DISABLE = "disable";
    private static final String DIALOG_ACTION_LAUNCH = "launch";
    private static final String SYSTEM_PREFERENCE_LINK_CONNECTION_DIALOG_DISABLED = "link_connection_dialog_disabled";
    private static final String TAG = LoggingUtil.tag(OculusLinkAvailableDialog.class);
    private CommonDialogController mCommonDialogController;
    private Context mContext;
    private final PreferencesManager mPreferencesManager = new PreferencesManager();
    private long mRegisteredObserver;

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog
    @Initializer
    public void initialize(Context context, CommonDialogController commonDialogController) {
        final Handler handler = new Handler(context.getMainLooper());
        this.mContext = context;
        this.mCommonDialogController = commonDialogController;
        this.mRegisteredObserver = OculusLinkConnectionHelper.registerShouldDismissAvailableDialog(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.link.-$$Lambda$OculusLinkAvailableDialog$__ReKVN7oMGXhQBtjmSAK_kG0sM
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$initialize$1$OculusLinkAvailableDialog(handler);
            }
        });
        setDialogConfiguration(context);
    }

    public /* synthetic */ void lambda$initialize$1$OculusLinkAvailableDialog(Handler handler) {
        handler.post(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.link.-$$Lambda$OculusLinkAvailableDialog$6VWywjd2vZpGUVGfYvoyhZ8gzyk
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$initialize$0$OculusLinkAvailableDialog();
            }
        });
    }

    private boolean isAirlinkEnabled() {
        if (isLinkCapabilityDisabledByIMS()) {
            return false;
        }
        Pair pair = this.mPreferencesManager.getBoolean(AirlinkUtils.AIRLINK_ENABLED_KEY);
        if (((Boolean) pair.first).booleanValue()) {
            return ((Boolean) pair.second).booleanValue();
        }
        return false;
    }

    private boolean isLinkCapabilityDisabledByIMS() {
        Pair pair;
        PreferencesManager preferencesManager = this.mPreferencesManager;
        return (preferencesManager == null || (pair = preferencesManager.getBoolean(AirlinkUtils.LINK_CAPABILITY_KEY)) == null || !((Boolean) pair.first).booleanValue() || ((Boolean) pair.second).booleanValue()) ? false : true;
    }

    private String getLinkClientLaunchUri() {
        if (isAirlinkEnabled()) {
            return StringFormatUtil.formatStrLocaleSafe("xrstreamingclient://?launchLocation=OculusLinkAvailableDialog&alink=true&adaptiveSrcLatencyMs=%d&maxAdaptiveSrcLatencyMs=%d&posePerSecond=%d", 100, 400, 500);
        }
        return StringFormatUtil.formatStrLocaleSafe("xrstreamingclient://?launchLocation=OculusLinkAvailableDialog");
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: dismissDialog, reason: merged with bridge method [inline-methods] */
    public void lambda$initialize$0$OculusLinkAvailableDialog() {
        if (this.mRegisteredObserver != 0) {
            this.mCommonDialogController.sendResult("close");
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0034  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected void onAction(java.lang.String r5, java.lang.String[] r6) {
        /*
            r4 = this;
            int r6 = r5.hashCode()
            r0 = -1109843021(0xffffffffbdd923b3, float:-0.10602512)
            r1 = 2
            r2 = 1
            if (r6 == r0) goto L2a
            r0 = 94756344(0x5a5ddf8, float:1.5598064E-35)
            if (r6 == r0) goto L20
            r0 = 1671308008(0x639e22e8, float:5.8342016E21)
            if (r6 == r0) goto L16
            goto L34
        L16:
            java.lang.String r6 = "disable"
            boolean r6 = r5.equals(r6)
            if (r6 == 0) goto L34
            r6 = 1
            goto L35
        L20:
            java.lang.String r6 = "close"
            boolean r6 = r5.equals(r6)
            if (r6 == 0) goto L34
            r6 = 2
            goto L35
        L2a:
            java.lang.String r6 = "launch"
            boolean r6 = r5.equals(r6)
            if (r6 == 0) goto L34
            r6 = 0
            goto L35
        L34:
            r6 = -1
        L35:
            if (r6 == 0) goto L59
            if (r6 == r2) goto L4a
            if (r6 == r1) goto L3c
            goto L7f
        L3c:
            long r0 = r4.mRegisteredObserver
            r2 = 0
            int r6 = (r0 > r2 ? 1 : (r0 == r2 ? 0 : -1))
            if (r6 == 0) goto L7f
            com.oculus.panelapp.androiddialog.dialogs.common.link.OculusLinkConnectionHelper.unregisterShouldDismissDialog(r0)
            r4.mRegisteredObserver = r2
            goto L7f
        L4a:
            java.lang.String r6 = com.oculus.panelapp.androiddialog.dialogs.common.link.OculusLinkAvailableDialog.TAG
            java.lang.String r0 = "Disabling Oculus Link Connection Dialog. Only notifications will be sent after this."
            android.util.Log.i(r6, r0)
            com.oculus.os.PreferencesManager r6 = r4.mPreferencesManager
            java.lang.String r0 = "link_connection_dialog_disabled"
            r6.set(r0, r2)
            goto L7f
        L59:
            boolean r6 = r4.isLinkCapabilityDisabledByIMS()
            if (r6 == 0) goto L67
            com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController r5 = r4.mCommonDialogController
            com.oculus.vrshell.SystemUXRoute r6 = com.oculus.vrshell.SystemUXRoute.MVAN_LINK_RESTRICTED
            r5.launch(r6)
            return
        L67:
            java.lang.String r6 = com.oculus.panelapp.androiddialog.dialogs.common.link.OculusLinkAvailableDialog.TAG
            java.lang.String r0 = "Requesting to vrshell to launch xrstreamingclient"
            android.util.Log.i(r6, r0)
            java.lang.String r6 = r4.getLinkClientLaunchUri()
            java.lang.String r0 = "launch {\"componentName\": \"%s\", \"uri\": \"%s\", \"skipDestinationUi\": true}"
            java.lang.String r1 = "com.oculus.xrstreamingclient"
            java.lang.String r6 = com.facebook.common.stringformat.StringFormatUtil.formatStrLocaleSafe(r0, r1, r6)
            com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController r0 = r4.mCommonDialogController
            r0.sendCommandToShell(r6)
        L7f:
            com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController r6 = r4.mCommonDialogController
            r6.sendResult(r5)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.androiddialog.dialogs.common.link.OculusLinkAvailableDialog.onAction(java.lang.String, java.lang.String[]):void");
    }

    private void setDialogConfiguration(Context context) {
        Resources resources = context.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(CommonSystemDialog.OCULUS_LINK_AVAILABLE.getDialogId(), resources.getString(R.string.quest_link_available_dialog_title), resources.getString(R.string.quest_link_available_dialog_description));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(DIALOG_ACTION_LAUNCH, resources.getString(R.string.quest_link_available_dialog_button_launch)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("close", resources.getString(R.string.quest_link_available_dialog_button_close)));
        dialogDefinitionCustom.setTertiaryButton(new DialogButtonText(DIALOG_ACTION_DISABLE, resources.getString(R.string.quest_link_available_dialog_button_disable)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("close"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.link.-$$Lambda$OculusLinkAvailableDialog$NsVO31RiP-dVnDu4LZxxyXGjvrc
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$setDialogConfiguration$2$OculusLinkAvailableDialog(dialogResult);
            }
        });
        this.mCommonDialogController.updateDialog(dialogDefinitionCustom);
    }

    public /* synthetic */ boolean lambda$setDialogConfiguration$2$OculusLinkAvailableDialog(DialogResult dialogResult) {
        onAction(dialogResult.getDialogAction(), (String[]) dialogResult.getDialogSelectedListItemIds().toArray(new String[0]));
        return true;
    }
}
