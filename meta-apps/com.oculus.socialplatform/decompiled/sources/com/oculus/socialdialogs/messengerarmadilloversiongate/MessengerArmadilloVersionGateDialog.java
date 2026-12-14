package com.oculus.socialdialogs.messengerarmadilloversiongate;

import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.socialdialogs.messengerarmadilloversiongate.graphql.MessengerArmadilloVersionGateStringsGraphQL;
import com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogHeroSpace;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import kotlin.AbstractC04140jt;
import kotlin.C04130js;
import kotlin.C13Q;
import kotlin.C1Gd;
import okhttp3.OkHttpClient;

/* loaded from: classes2.dex */
public class MessengerArmadilloVersionGateDialog {
    public static final String CLOSE_ACTION = "close";
    public static final String LEARN_MORE_ACTION = "learn_more";
    public static final String MESSENGER_ARMADILLO_VERSION_GATE_DIALOG_ID = "messenger_armadillo_version_gate_dialog";
    public static final String SETTINGS_ABOUT_URI = "/about";
    public static final String TAG = LoggingUtil.tag(MessengerArmadilloVersionGateDialog.class);
    public static final String UPDATE_NOW_ACTION = "update_now";
    public DialogDefinitionBase mDialog;
    public final C04130js mDisposables;
    public final MessengerVrLogger mMessengerVrLogger;
    public final AbstractC04140jt<String> mOcAccessTokenFetcher;
    public final OkHttpClient mOkHttpClient;
    public final MessengerArmadilloVersionCheckedPanelApp mPanelApp;

    @VisibleForTesting
    public MessengerArmadilloVersionGateStringsGraphQL mStringHelper;

    /* renamed from: lambda$populateStringsAndShowDialog$3$com-oculus-socialdialogs-messengerarmadilloversiongate-MessengerArmadilloVersionGateDialog, reason: not valid java name */
    public /* synthetic */ void m976x81589f2a(MessengerArmadilloVersionGateStringTemplate messengerArmadilloVersionGateStringTemplate) {
        this.mMessengerVrLogger.logActionSuccess(ActionId.ARMADILLO_VERSION_GATE_STRING_FETCH, ClickEventButtonId.NO_BUTTON, SurfaceType.ARMADILLO_VERSION_GATE_DIALOG);
        DialogDefinitionCustom messengerArmadilloVersionGatingDialog = setMessengerArmadilloVersionGatingDialog(messengerArmadilloVersionGateStringTemplate.mTitle, messengerArmadilloVersionGateStringTemplate.mBody, messengerArmadilloVersionGateStringTemplate.mPrimaryButton, messengerArmadilloVersionGateStringTemplate.mSecondaryButton, messengerArmadilloVersionGateStringTemplate.mLearnMoreUrl);
        this.mDialog = messengerArmadilloVersionGatingDialog;
        showDialog(messengerArmadilloVersionGatingDialog);
    }

    private void showDialog(DialogDefinitionBase dialogDefinitionBase) {
        this.mMessengerVrLogger.logImpression(SurfaceType.ARMADILLO_VERSION_GATE_DIALOG);
        this.mPanelApp.getDialogManager().showDialog(this.mDialog);
    }

    public MessengerArmadilloVersionGateStringsGraphQL getStringHelper(OkHttpClient okHttpClient, String str) {
        return new MessengerArmadilloVersionGateStringsGraphQL(okHttpClient, str);
    }

    @VisibleForTesting
    public boolean handleCloseAction() {
        this.mPanelApp.actionNavigate(SystemUXRoute.AUI_TABLET_NONE, "");
        return true;
    }

    @VisibleForTesting
    public boolean handleLearnMoreAction(String str) {
        this.mPanelApp.actionNavigate(SystemUXRoute.DEFAULT_BROWSER, str);
        return true;
    }

    @VisibleForTesting
    public boolean handleUpdateNowAction() {
        this.mPanelApp.actionNavigate(SystemUXRoute.SETTINGS, SETTINGS_ABOUT_URI);
        return true;
    }

    /* renamed from: lambda$maybeShowMessengerArmadilloVersionGateDialog$0$com-oculus-socialdialogs-messengerarmadilloversiongate-MessengerArmadilloVersionGateDialog, reason: not valid java name */
    public /* synthetic */ void m975xb75f485d(String str) throws Exception {
        this.mStringHelper = new MessengerArmadilloVersionGateStringsGraphQL(this.mOkHttpClient, str);
        populateStringsAndShowDialog();
    }

    /* renamed from: lambda$populateStringsAndShowDialog$5$com-oculus-socialdialogs-messengerarmadilloversiongate-MessengerArmadilloVersionGateDialog, reason: not valid java name */
    public /* synthetic */ void m978x7fa5bde8(String str) {
        this.mMessengerVrLogger.logActionFailure(ActionId.ARMADILLO_VERSION_GATE_STRING_FETCH, ClickEventButtonId.NO_BUTTON, SurfaceType.ARMADILLO_VERSION_GATE_DIALOG, str);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* renamed from: lambda$setMessengerArmadilloVersionGatingDialog$2$com-oculus-socialdialogs-messengerarmadilloversiongate-MessengerArmadilloVersionGateDialog, reason: not valid java name */
    public /* synthetic */ boolean m979x4c513f5b(String str, DialogResult dialogResult) {
        String str2 = dialogResult.mDialogAction;
        switch (str2.hashCode()) {
            case -295598496:
                if (str2.equals(UPDATE_NOW_ACTION)) {
                    this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.MESSENGER_VERSION_GATING_UPDATE_NOW, SurfaceType.ARMADILLO_VERSION_GATE_DIALOG);
                    return handleUpdateNowAction();
                }
                return false;
            case 94756344:
                if (str2.equals("close")) {
                    this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.MESSENGER_ERSION_GATING_BACK_BUTTON, SurfaceType.ARMADILLO_VERSION_GATE_DIALOG);
                    return handleCloseAction();
                }
                return false;
            case 972484720:
                if (str2.equals("learn_more")) {
                    this.mMessengerVrLogger.logButtonClick(ClickEventButtonId.MESSENGER_VERSION_GATING_LEARN_MORE, SurfaceType.ARMADILLO_VERSION_GATE_DIALOG);
                    return handleLearnMoreAction(str);
                }
                return false;
            default:
                return false;
        }
    }

    public boolean maybeShowMessengerArmadilloVersionGateDialog() {
        boolean deviceConfig = this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_SHOULD_SHOW_ARMADILLO_VERSION_GATE);
        if (deviceConfig) {
            this.mDisposables.A1B(this.mOcAccessTokenFetcher.A0G(new C13Q() { // from class: com.oculus.socialdialogs.messengerarmadilloversiongate.MessengerArmadilloVersionGateDialog$$ExternalSyntheticLambda3
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    MessengerArmadilloVersionGateDialog.this.m975xb75f485d((String) obj);
                }
            }, new C13Q() { // from class: com.oculus.socialdialogs.messengerarmadilloversiongate.MessengerArmadilloVersionGateDialog$$ExternalSyntheticLambda4
                @Override // kotlin.C13Q
                public final void accept(Object obj) {
                    Log.e(MessengerArmadilloVersionGateDialog.TAG, "Exception thrown while getting access token", (Throwable) obj);
                }
            }));
        }
        return deviceConfig;
    }

    @VisibleForTesting
    public void populateStringsAndShowDialog() {
        this.mStringHelper.query(new MessengerArmadilloVersionGateStringsGraphQL.SuccessCallback() { // from class: com.oculus.socialdialogs.messengerarmadilloversiongate.MessengerArmadilloVersionGateDialog$$ExternalSyntheticLambda1
            @Override // com.oculus.socialdialogs.messengerarmadilloversiongate.graphql.MessengerArmadilloVersionGateStringsGraphQL.SuccessCallback
            public final void callback(MessengerArmadilloVersionGateStringTemplate messengerArmadilloVersionGateStringTemplate) {
                MessengerArmadilloVersionGateDialog.this.m977x807f2e89(messengerArmadilloVersionGateStringTemplate);
            }
        }, new MessengerArmadilloVersionGateStringsGraphQL.FailureCallback() { // from class: com.oculus.socialdialogs.messengerarmadilloversiongate.MessengerArmadilloVersionGateDialog$$ExternalSyntheticLambda0
            @Override // com.oculus.socialdialogs.messengerarmadilloversiongate.graphql.MessengerArmadilloVersionGateStringsGraphQL.FailureCallback
            public final void callback(String str) {
                MessengerArmadilloVersionGateDialog.this.m978x7fa5bde8(str);
            }
        });
    }

    @VisibleForTesting
    public DialogDefinitionCustom setMessengerArmadilloVersionGatingDialog(String str, String str2, String str3, String str4, final String str5) {
        DialogResultHandler dialogResultHandler = new DialogResultHandler() { // from class: com.oculus.socialdialogs.messengerarmadilloversiongate.MessengerArmadilloVersionGateDialog$$ExternalSyntheticLambda2
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return MessengerArmadilloVersionGateDialog.this.m979x4c513f5b(str5, dialogResult);
            }
        };
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(MESSENGER_ARMADILLO_VERSION_GATE_DIALOG_ID, str, str2);
        C1Gd.A1J(dialogDefinitionCustom, UPDATE_NOW_ACTION, str3);
        dialogDefinitionCustom.mDialogControllerBackButton = new DialogButton("close");
        dialogDefinitionCustom.mDialogHeroSpace = new DialogHeroSpace(null, "apk://com.oculus.systemux/assets/messenger_bolt_icon.png", 1.778f, null);
        if (str5 == null || str5.isEmpty()) {
            dialogDefinitionCustom.mDialogSecondaryButton = null;
        } else {
            dialogDefinitionCustom.mDialogSecondaryButton = new DialogButtonText("learn_more", str4);
        }
        dialogDefinitionCustom.mDialogResultHandler = dialogResultHandler;
        return dialogDefinitionCustom;
    }

    public MessengerArmadilloVersionGateDialog(MessengerArmadilloVersionCheckedPanelApp messengerArmadilloVersionCheckedPanelApp, OkHttpClient okHttpClient, UserAppScopedAuthHelper userAppScopedAuthHelper) {
        this(messengerArmadilloVersionCheckedPanelApp, okHttpClient, userAppScopedAuthHelper.queryAccessToken());
    }

    /* renamed from: lambda$populateStringsAndShowDialog$4$com-oculus-socialdialogs-messengerarmadilloversiongate-MessengerArmadilloVersionGateDialog, reason: not valid java name */
    public /* synthetic */ void m977x807f2e89(final MessengerArmadilloVersionGateStringTemplate messengerArmadilloVersionGateStringTemplate) {
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.socialdialogs.messengerarmadilloversiongate.MessengerArmadilloVersionGateDialog$$ExternalSyntheticLambda5
            @Override // java.lang.Runnable
            public final void run() {
                MessengerArmadilloVersionGateDialog.this.m976x81589f2a(messengerArmadilloVersionGateStringTemplate);
            }
        });
    }

    public MessengerArmadilloVersionGateDialog(MessengerArmadilloVersionCheckedPanelApp messengerArmadilloVersionCheckedPanelApp, OkHttpClient okHttpClient, AbstractC04140jt<String> abstractC04140jt) {
        this.mDisposables = new C04130js();
        this.mPanelApp = messengerArmadilloVersionCheckedPanelApp;
        this.mMessengerVrLogger = messengerArmadilloVersionCheckedPanelApp.getLogger();
        this.mOkHttpClient = okHttpClient;
        this.mOcAccessTokenFetcher = abstractC04140jt;
    }
}
