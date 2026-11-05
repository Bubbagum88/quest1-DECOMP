package com.oculus.socialdialogs.messengerarmadilloversiongate;

import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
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
import com.oculus.systemdialog.DialogHeroImage;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import io.reactivex.Single;
import io.reactivex.disposables.CompositeDisposable;
import io.reactivex.functions.Consumer;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public class MessengerArmadilloVersionGateDialog {
    public static final String CLOSE_ACTION = "close";
    public static final String LEARN_MORE_ACTION = "learn_more";
    public static final String MESSENGER_ARMADILLO_VERSION_GATE_DIALOG_ID = "messenger_armadillo_version_gate_dialog";
    public static final String SETTINGS_ABOUT_URI = "/about";
    private static final String TAG = LoggingUtil.tag(MessengerArmadilloVersionGateDialog.class);
    public static final String UPDATE_NOW_ACTION = "update_now";
    private DialogDefinitionBase mDialog;
    private final CompositeDisposable mDisposables;
    private final MessengerVrLogger mMessengerVrLogger;
    private final Single<String> mOcAccessTokenFetcher;
    private final OkHttpClient mOkHttpClient;
    private final MessengerArmadilloVersionCheckedPanelApp mPanelApp;

    @VisibleForTesting
    public MessengerArmadilloVersionGateStringsGraphQL mStringHelper;

    public MessengerArmadilloVersionGateDialog(MessengerArmadilloVersionCheckedPanelApp messengerArmadilloVersionCheckedPanelApp, OkHttpClient okHttpClient, UserAppScopedAuthHelper userAppScopedAuthHelper) {
        this(messengerArmadilloVersionCheckedPanelApp, okHttpClient, userAppScopedAuthHelper.queryAccessToken());
    }

    public MessengerArmadilloVersionGateDialog(MessengerArmadilloVersionCheckedPanelApp messengerArmadilloVersionCheckedPanelApp, OkHttpClient okHttpClient, Single<String> single) {
        this.mDisposables = new CompositeDisposable();
        this.mPanelApp = messengerArmadilloVersionCheckedPanelApp;
        this.mMessengerVrLogger = this.mPanelApp.getLogger();
        this.mOkHttpClient = okHttpClient;
        this.mOcAccessTokenFetcher = single;
        Log.i(TAG, "Constructed Messenger Armadillo Version Gate Dialog.");
    }

    public boolean maybeShowMessengerArmadilloVersionGateDialog() {
        boolean z = DeviceConfigHelper.getBoolean(this.mPanelApp.getContext(), DeviceConfigSocialPlatformMC.MESSENGER_VR_SHOULD_SHOW_ARMADILLO_VERSION_GATE);
        if (z) {
            this.mDisposables.add(this.mOcAccessTokenFetcher.subscribe(new Consumer() { // from class: com.oculus.socialdialogs.messengerarmadilloversiongate.-$$Lambda$MessengerArmadilloVersionGateDialog$UQEl-HLeLvsbuwpUwT0lFroV4fc
                @Override // io.reactivex.functions.Consumer
                public final void accept(Object obj) throws Exception {
                    this.f$0.lambda$maybeShowMessengerArmadilloVersionGateDialog$0$MessengerArmadilloVersionGateDialog((String) obj);
                }
            }, new Consumer() { // from class: com.oculus.socialdialogs.messengerarmadilloversiongate.-$$Lambda$MessengerArmadilloVersionGateDialog$etQDWBCEnqQjouNHYn6tFIT1Yk8
                @Override // io.reactivex.functions.Consumer
                public final void accept(Object obj) {
                    Log.e(MessengerArmadilloVersionGateDialog.TAG, "Exception thrown while getting access token", (Throwable) obj);
                }
            }));
        }
        return z;
    }

    public /* synthetic */ void lambda$maybeShowMessengerArmadilloVersionGateDialog$0$MessengerArmadilloVersionGateDialog(String str) throws Exception {
        this.mStringHelper = getStringHelper(this.mOkHttpClient, str);
        populateStringsAndShowDialog();
    }

    public MessengerArmadilloVersionGateStringsGraphQL getStringHelper(OkHttpClient okHttpClient, String str) {
        return new MessengerArmadilloVersionGateStringsGraphQL(okHttpClient, str);
    }

    private void showDialog(DialogDefinitionBase dialogDefinitionBase) {
        Log.i(TAG, "Showing dialog");
        this.mMessengerVrLogger.logImpression(SurfaceType.ARMADILLO_VERSION_GATE_DIALOG);
        this.mPanelApp.getDialogManager().showDialog(this.mDialog);
    }

    @VisibleForTesting
    public DialogDefinitionCustom setMessengerArmadilloVersionGatingDialog(String str, String str2, String str3, String str4, final String str5) {
        Log.i(TAG, "Setting strings in messenger armadillo version gating dialog");
        DialogResultHandler dialogResultHandler = new DialogResultHandler() { // from class: com.oculus.socialdialogs.messengerarmadilloversiongate.-$$Lambda$MessengerArmadilloVersionGateDialog$4uMfrm1ZcZQhcunTd96-Fy4pAdM
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$setMessengerArmadilloVersionGatingDialog$2$MessengerArmadilloVersionGateDialog(str5, dialogResult);
            }
        };
        DialogDefinitionCustom heroImage = new DialogDefinitionCustom(MESSENGER_ARMADILLO_VERSION_GATE_DIALOG_ID, str, str2).setPrimaryButton(new DialogButtonText(UPDATE_NOW_ACTION, str3)).setControllerBackButton(new DialogButton("close")).setHeroImage(new DialogHeroImage("apk://com.oculus.systemux/assets/messenger_bolt_icon.png", 1.778f, null));
        if (str5 != null && !str5.isEmpty()) {
            heroImage.setSecondaryButton(new DialogButtonText(LEARN_MORE_ACTION, str4));
        } else {
            heroImage.setSecondaryButton(null);
        }
        heroImage.setDialogResultHandler(dialogResultHandler);
        return heroImage;
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x003a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ boolean lambda$setMessengerArmadilloVersionGatingDialog$2$MessengerArmadilloVersionGateDialog(java.lang.String r6, com.oculus.systemdialog.DialogResult r7) {
        /*
            r5 = this;
            java.lang.String r7 = r7.getDialogAction()
            int r0 = r7.hashCode()
            r1 = -295598496(0xffffffffee618660, float:-1.7449144E28)
            r2 = 0
            r3 = 2
            r4 = 1
            if (r0 == r1) goto L2f
            r1 = 94756344(0x5a5ddf8, float:1.5598064E-35)
            if (r0 == r1) goto L25
            r1 = 972484720(0x39f6f070, float:4.7099916E-4)
            if (r0 == r1) goto L1b
            goto L3a
        L1b:
            java.lang.String r0 = "learn_more"
            boolean r7 = r7.equals(r0)
            if (r7 == 0) goto L3a
            r7 = 1
            goto L3b
        L25:
            java.lang.String r0 = "close"
            boolean r7 = r7.equals(r0)
            if (r7 == 0) goto L3a
            r7 = 2
            goto L3b
        L2f:
            java.lang.String r0 = "update_now"
            boolean r7 = r7.equals(r0)
            if (r7 == 0) goto L3a
            r7 = 0
            goto L3b
        L3a:
            r7 = -1
        L3b:
            if (r7 == 0) goto L65
            if (r7 == r4) goto L57
            if (r7 == r3) goto L49
            java.lang.String r6 = com.oculus.socialdialogs.messengerarmadilloversiongate.MessengerArmadilloVersionGateDialog.TAG
            java.lang.String r7 = "Unhandled dialog result"
            android.util.Log.d(r6, r7)
            return r2
        L49:
            com.oculus.common.messengervrlogger.MessengerVrLogger r6 = r5.mMessengerVrLogger
            com.oculus.common.messengervrlogger.ClickEventButtonId r7 = com.oculus.common.messengervrlogger.ClickEventButtonId.MESSENGER_ERSION_GATING_BACK_BUTTON
            com.oculus.common.messengervrlogger.SurfaceType r0 = com.oculus.common.messengervrlogger.SurfaceType.ARMADILLO_VERSION_GATE_DIALOG
            r6.logButtonClick(r7, r0)
            boolean r6 = r5.handleCloseAction()
            return r6
        L57:
            com.oculus.common.messengervrlogger.MessengerVrLogger r7 = r5.mMessengerVrLogger
            com.oculus.common.messengervrlogger.ClickEventButtonId r0 = com.oculus.common.messengervrlogger.ClickEventButtonId.MESSENGER_VERSION_GATING_LEARN_MORE
            com.oculus.common.messengervrlogger.SurfaceType r1 = com.oculus.common.messengervrlogger.SurfaceType.ARMADILLO_VERSION_GATE_DIALOG
            r7.logButtonClick(r0, r1)
            boolean r6 = r5.handleLearnMoreAction(r6)
            return r6
        L65:
            com.oculus.common.messengervrlogger.MessengerVrLogger r6 = r5.mMessengerVrLogger
            com.oculus.common.messengervrlogger.ClickEventButtonId r7 = com.oculus.common.messengervrlogger.ClickEventButtonId.MESSENGER_VERSION_GATING_UPDATE_NOW
            com.oculus.common.messengervrlogger.SurfaceType r0 = com.oculus.common.messengervrlogger.SurfaceType.ARMADILLO_VERSION_GATE_DIALOG
            r6.logButtonClick(r7, r0)
            boolean r6 = r5.handleUpdateNowAction()
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.socialdialogs.messengerarmadilloversiongate.MessengerArmadilloVersionGateDialog.lambda$setMessengerArmadilloVersionGatingDialog$2$MessengerArmadilloVersionGateDialog(java.lang.String, com.oculus.systemdialog.DialogResult):boolean");
    }

    @VisibleForTesting
    public boolean handleLearnMoreAction(String str) {
        Log.i(TAG, "Handle learn more action");
        this.mPanelApp.actionNavigate(SystemUXRoute.DEFAULT_BROWSER, str);
        return true;
    }

    @VisibleForTesting
    public boolean handleUpdateNowAction() {
        Log.i(TAG, "Handle update now action");
        this.mPanelApp.actionNavigate(SystemUXRoute.SETTINGS, "/about");
        return true;
    }

    @VisibleForTesting
    public boolean handleCloseAction() {
        Log.i(TAG, "Closing dialog and hide panel app");
        this.mPanelApp.actionNavigate(SystemUXRoute.AUI_TABLET_NONE, "");
        return true;
    }

    @VisibleForTesting
    public void populateStringsAndShowDialog() {
        this.mStringHelper.query(new MessengerArmadilloVersionGateStringsGraphQL.SuccessCallback() { // from class: com.oculus.socialdialogs.messengerarmadilloversiongate.-$$Lambda$MessengerArmadilloVersionGateDialog$dbtTvFcOPjNim8MpJwZyZuDhUII
            @Override // com.oculus.socialdialogs.messengerarmadilloversiongate.graphql.MessengerArmadilloVersionGateStringsGraphQL.SuccessCallback
            public final void callback(MessengerArmadilloVersionGateStringTemplate messengerArmadilloVersionGateStringTemplate) {
                this.f$0.lambda$populateStringsAndShowDialog$4$MessengerArmadilloVersionGateDialog(messengerArmadilloVersionGateStringTemplate);
            }
        }, new MessengerArmadilloVersionGateStringsGraphQL.FailureCallback() { // from class: com.oculus.socialdialogs.messengerarmadilloversiongate.-$$Lambda$MessengerArmadilloVersionGateDialog$rH_BtpHScvXeczo2D8HC3GFnzwc
            @Override // com.oculus.socialdialogs.messengerarmadilloversiongate.graphql.MessengerArmadilloVersionGateStringsGraphQL.FailureCallback
            public final void callback(String str) {
                this.f$0.lambda$populateStringsAndShowDialog$5$MessengerArmadilloVersionGateDialog(str);
            }
        });
    }

    public /* synthetic */ void lambda$populateStringsAndShowDialog$4$MessengerArmadilloVersionGateDialog(final MessengerArmadilloVersionGateStringTemplate messengerArmadilloVersionGateStringTemplate) {
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.socialdialogs.messengerarmadilloversiongate.-$$Lambda$MessengerArmadilloVersionGateDialog$rhbkgb_lx91l_fKmP6T_Pt-RcT8
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$populateStringsAndShowDialog$3$MessengerArmadilloVersionGateDialog(messengerArmadilloVersionGateStringTemplate);
            }
        });
    }

    public /* synthetic */ void lambda$populateStringsAndShowDialog$3$MessengerArmadilloVersionGateDialog(MessengerArmadilloVersionGateStringTemplate messengerArmadilloVersionGateStringTemplate) {
        Log.d(TAG, "Successfully fetch strings from graphql");
        this.mMessengerVrLogger.logActionSuccess(ActionId.ARMADILLO_VERSION_GATE_STRING_FETCH, ClickEventButtonId.NO_BUTTON, SurfaceType.ARMADILLO_VERSION_GATE_DIALOG);
        this.mDialog = setMessengerArmadilloVersionGatingDialog(messengerArmadilloVersionGateStringTemplate.getTitle(), messengerArmadilloVersionGateStringTemplate.getBody(), messengerArmadilloVersionGateStringTemplate.getPrimaryButton(), messengerArmadilloVersionGateStringTemplate.getSecondaryButton(), messengerArmadilloVersionGateStringTemplate.getLearnMoreUrl());
        showDialog(this.mDialog);
    }

    public /* synthetic */ void lambda$populateStringsAndShowDialog$5$MessengerArmadilloVersionGateDialog(String str) {
        Log.d(TAG, "Failed to fetch view model strings");
        this.mMessengerVrLogger.logActionFailure(ActionId.ARMADILLO_VERSION_GATE_STRING_FETCH, ClickEventButtonId.NO_BUTTON, SurfaceType.ARMADILLO_VERSION_GATE_DIALOG, str);
    }
}
