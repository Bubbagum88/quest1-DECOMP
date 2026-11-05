package com.oculus.panelapp.androiddialog.dialogs.common.link;

import android.content.Context;
import android.content.res.Resources;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import android.util.Pair;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.airlink.AirlinkUtils;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog;
import com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.CommonSystemDialogActions;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResultHandler;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OculusLinkDisconnectedDialog implements CommonDialog, DialogResultHandler {
    private static final String NO_FEEDBACK = "";
    private static final String PARAM_DISCONNECT_REASON = "disconnect_reason";
    private static final String PARAM_FEEDBACK_TARGET = "feedback_target";
    private static final String TAG = LoggingUtil.tag(OculusLinkDisconnectedDialog.class);
    private static final String UNKNOWN_REASON = "unknown";
    private CommonDialogController mCommonDialogController;
    private Context mContext;
    private final String mDisconnectReason;
    private String mFeedbackTarget;
    private final PreferencesManager mPreferencesManager = new PreferencesManager();
    private long mRegisteredObserver;

    public OculusLinkDisconnectedDialog(JSONObject jSONObject) {
        this.mDisconnectReason = jSONObject.optString(PARAM_DISCONNECT_REASON, "unknown");
        this.mFeedbackTarget = jSONObject.optString(PARAM_FEEDBACK_TARGET, "");
        Log.d(TAG, "OculusLinkDisconnectedDialog(): DisconnectReason: " + this.mDisconnectReason + " FeedbackTarget: " + this.mFeedbackTarget);
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.common.CommonDialog
    @Initializer
    public void initialize(Context context, CommonDialogController commonDialogController) throws Resources.NotFoundException {
        this.mContext = context;
        this.mCommonDialogController = commonDialogController;
        final Handler handler = new Handler(Looper.getMainLooper());
        this.mRegisteredObserver = OculusLinkConnectionHelper.registerShouldDismissDisconnectedDialog(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.link.-$$Lambda$OculusLinkDisconnectedDialog$uuZvz4SoUtncAep4IWjbcNK3JSQ
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$initialize$1$OculusLinkDisconnectedDialog(handler);
            }
        });
        setDialogConfiguration();
    }

    public /* synthetic */ void lambda$initialize$1$OculusLinkDisconnectedDialog(Handler handler) {
        handler.post(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.common.link.-$$Lambda$OculusLinkDisconnectedDialog$nAm4CIanwnMPj1gbk6KpUlL69gI
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$initialize$0$OculusLinkDisconnectedDialog();
            }
        });
    }

    private boolean isAirlinkEnabled() {
        Pair pair = this.mPreferencesManager.getBoolean(AirlinkUtils.AIRLINK_ENABLED_KEY);
        if (((Boolean) pair.first).booleanValue()) {
            return ((Boolean) pair.second).booleanValue();
        }
        return false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: dismissDialog, reason: merged with bridge method [inline-methods] */
    public void lambda$initialize$0$OculusLinkDisconnectedDialog() {
        if (this.mRegisteredObserver != 0) {
            onClose();
            this.mCommonDialogController.sendResult("cancel");
        }
    }

    public void onClose() {
        long j = this.mRegisteredObserver;
        if (j != 0) {
            OculusLinkConnectionHelper.unregisterShouldDismissDialog(j);
            this.mRegisteredObserver = 0L;
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0075  */
    /* JADX WARN: Removed duplicated region for block: B:62:0x00ee  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private android.util.Pair<java.lang.String, java.lang.String> getErrorTitleAndMessage() throws android.content.res.Resources.NotFoundException {
        /*
            Method dump skipped, instructions count: 364
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.androiddialog.dialogs.common.link.OculusLinkDisconnectedDialog.getErrorTitleAndMessage():android.util.Pair");
    }

    private void setDialogConfiguration() throws Resources.NotFoundException {
        Resources resources = this.mContext.getResources();
        Pair<String, String> errorTitleAndMessage = getErrorTitleAndMessage();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(CommonSystemDialog.OCULUS_LINK_DISCONNECTED.getDialogId(), (String) errorTitleAndMessage.first, (String) errorTitleAndMessage.second);
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("cancel", resources.getString(R.string.quest_link_disconnected_dialog_button_acknowledge)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        if (this.mFeedbackTarget != "") {
            dialogDefinitionCustom.setSecondaryButton(new DialogButtonText(CommonSystemDialogActions.DONE, "Feedback"));
        }
        dialogDefinitionCustom.setDialogResultHandler(this);
        this.mCommonDialogController.updateDialog(dialogDefinitionCustom);
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0029  */
    @Override // com.oculus.systemdialog.DialogResultHandler
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean handleDialogResult(com.oculus.systemdialog.DialogResult r6) {
        /*
            r5 = this;
            java.lang.String r0 = r6.getDialogAction()
            int r1 = r0.hashCode()
            r2 = -1367724422(0xffffffffae7a2e7a, float:-5.68847E-11)
            r3 = 0
            r4 = 1
            if (r1 == r2) goto L1f
            r2 = 3089282(0x2f2382, float:4.329006E-39)
            if (r1 == r2) goto L15
            goto L29
        L15:
            java.lang.String r1 = "done"
            boolean r1 = r0.equals(r1)
            if (r1 == 0) goto L29
            r1 = 0
            goto L2a
        L1f:
            java.lang.String r1 = "cancel"
            boolean r1 = r0.equals(r1)
            if (r1 == 0) goto L29
            r1 = 1
            goto L2a
        L29:
            r1 = -1
        L2a:
            if (r1 == 0) goto L52
            if (r1 == r4) goto L49
            java.lang.String r0 = com.oculus.panelapp.androiddialog.dialogs.common.link.OculusLinkDisconnectedDialog.TAG
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            java.lang.String r2 = "Unhandle dialog result: "
            r1.append(r2)
            org.json.JSONObject r6 = r6.getDialogResultJson()
            r1.append(r6)
            java.lang.String r6 = r1.toString()
            android.util.Log.d(r0, r6)
            return r3
        L49:
            r5.onClose()
            com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController r6 = r5.mCommonDialogController
            r6.sendResult(r0)
            return r4
        L52:
            r5.onClose()
            java.lang.String r6 = r5.mFeedbackTarget
            java.lang.String r1 = ""
            if (r6 == r1) goto L6e
            java.lang.String r6 = android.net.Uri.encode(r6)
            java.lang.String r0 = "ovrweb://webtask?uri=%s"
            java.lang.String r6 = com.facebook.common.stringformat.StringFormatUtil.formatStrLocaleSafe(r0, r6)
            com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController r0 = r5.mCommonDialogController
            com.oculus.vrshell.SystemUXRoute r1 = com.oculus.vrshell.SystemUXRoute.DEFAULT_BROWSER
            r0.launch(r1, r6)
            goto L73
        L6e:
            com.oculus.panelapp.androiddialog.dialogs.common.CommonDialogController r6 = r5.mCommonDialogController
            r6.sendResult(r0)
        L73:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.androiddialog.dialogs.common.link.OculusLinkDisconnectedDialog.handleDialogResult(com.oculus.systemdialog.DialogResult):boolean");
    }
}
