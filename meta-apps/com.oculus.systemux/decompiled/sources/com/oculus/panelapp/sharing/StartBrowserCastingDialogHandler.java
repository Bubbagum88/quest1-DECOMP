package com.oculus.panelapp.sharing;

import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.res.Resources;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogDefinitionCommon;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.sharedprefs.SharedKeys;
import com.oculus.vrshell.sharedprefs.SharedPreferencesHelper;
import com.oculus.vrshell.util.CallerInfoHelper;

/* loaded from: classes2.dex */
public final class StartBrowserCastingDialogHandler {
    private static final String ANSWER_RECEIVED_INTENT_ACTION = "broadcast_cast_www_answer_received";
    private static final String CANCEL_ACTION = "cancel";
    private static final String HIDE_LOCAL_STREAM_TO_BROWSER_DIALOG_PREF_KEY = "hide_local_stream_to_browser_description";
    private static final String HORIZON_COMPONENT_NAME = "com.oculus.horizon.service_media.OVRMediaService";
    private static final String HORIZON_MESSAGE_TYPE_KEY = "message_type";
    private static final String HORIZON_PACKAGE_NAME = "com.oculus.horizon";
    private static final String HORIZON_STOP_LOCAL_STREAM_ACTION = "com.oculus.horizon.STOP_LOCAL_STREAM";
    private static final String LOCAL_STREAM_WAIT_FOR_ANSWERER_DIALOG = "local_stream_wait_for_answer_dialog";
    private static final String OFFER_SET_INTENT_ACTION = "broadcast_cast_www_offer_set";
    private static final String STOP_CASTING_ACTION = "stop_casting";
    private final BrowserCastingOfferSetReceiver mCastOfferSetReceiver;
    private final Context mContext;
    private final HmdAnswerReceivedReceiver mHmdAnswerReceivedReceiver;
    private final SharingPanelApp mPanelApp;

    public StartBrowserCastingDialogHandler(Context context, SharingPanelApp sharingPanelApp) {
        this.mContext = context;
        this.mPanelApp = sharingPanelApp;
        this.mCastOfferSetReceiver = new BrowserCastingOfferSetReceiver();
        this.mHmdAnswerReceivedReceiver = new HmdAnswerReceivedReceiver();
        initializeReceiver();
    }

    public void destroy() {
        this.mContext.unregisterReceiver(this.mCastOfferSetReceiver);
        this.mContext.unregisterReceiver(this.mHmdAnswerReceivedReceiver);
    }

    private void initializeReceiver() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction(OFFER_SET_INTENT_ACTION);
        this.mContext.registerReceiver(this.mCastOfferSetReceiver, intentFilter);
        IntentFilter intentFilter2 = new IntentFilter();
        intentFilter2.addAction(ANSWER_RECEIVED_INTENT_ACTION);
        this.mContext.registerReceiver(this.mHmdAnswerReceivedReceiver, intentFilter2);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public DialogDefinitionBase getConsumerSuccessDialog(boolean z) {
        Resources resources = this.mPanelApp.getContext().getResources();
        if (z) {
            DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(LOCAL_STREAM_WAIT_FOR_ANSWERER_DIALOG, resources.getString(R.string.local_stream_wait_for_browser_title), resources.getString(R.string.local_stream_wait_for_browser_description));
            dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("cancel", resources.getString(R.string.local_stream_wait_for_answerer_dialog_button_cancel)));
            dialogDefinitionCustom.setProgressSpinner();
            dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.sharing.-$$Lambda$StartBrowserCastingDialogHandler$jtWIDMTq2XGVZjpTANK0srAC2S4
                @Override // com.oculus.systemdialog.DialogResultHandler
                public final boolean handleDialogResult(DialogResult dialogResult) {
                    return this.f$0.lambda$getConsumerSuccessDialog$0$StartBrowserCastingDialogHandler(dialogResult);
                }
            });
            return dialogDefinitionCustom;
        }
        if (SharedPreferencesHelper.getBoolean(this.mContext, SharedKeys.SETTINGS.extend(HIDE_LOCAL_STREAM_TO_BROWSER_DIALOG_PREF_KEY), false)) {
            return null;
        }
        return new DialogDefinitionCommon(CommonSystemDialog.LOCAL_STREAM_TO_BROWSER);
    }

    public /* synthetic */ boolean lambda$getConsumerSuccessDialog$0$StartBrowserCastingDialogHandler(DialogResult dialogResult) {
        if (!"cancel".equals(dialogResult.getDialogAction())) {
            return false;
        }
        Intent intent = new Intent();
        intent.setComponent(new ComponentName("com.oculus.horizon", HORIZON_COMPONENT_NAME));
        intent.putExtra(HORIZON_MESSAGE_TYPE_KEY, HORIZON_STOP_LOCAL_STREAM_ACTION);
        CallerInfoHelper.attachCallerInfo(intent, this.mContext, "StartBrowserCastingDialogHandler:stopCasting()");
        this.mContext.startService(intent);
        return true;
    }

    private void stopCasting() {
        Intent intent = new Intent();
        intent.setComponent(new ComponentName("com.oculus.horizon", HORIZON_COMPONENT_NAME));
        intent.putExtra(HORIZON_MESSAGE_TYPE_KEY, HORIZON_STOP_LOCAL_STREAM_ACTION);
        this.mContext.startService(intent);
    }

    private class BrowserCastingOfferSetReceiver extends BroadcastReceiver {
        private BrowserCastingOfferSetReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            DialogDefinitionBase consumerSuccessDialog = StartBrowserCastingDialogHandler.this.getConsumerSuccessDialog(intent.getBooleanExtra("wait_for_answerer_ready", false));
            if (consumerSuccessDialog != null) {
                StartBrowserCastingDialogHandler.this.mPanelApp.getDialogManager().showDialog(consumerSuccessDialog);
            }
        }
    }

    private class HmdAnswerReceivedReceiver extends BroadcastReceiver {
        private HmdAnswerReceivedReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            if (StartBrowserCastingDialogHandler.LOCAL_STREAM_WAIT_FOR_ANSWERER_DIALOG.equals(StartBrowserCastingDialogHandler.this.mPanelApp.getDialogManager().getDialogId())) {
                StartBrowserCastingDialogHandler.this.mPanelApp.getDialogManager().hideDialog();
            }
        }
    }
}
