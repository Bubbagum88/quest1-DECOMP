package com.oculus.panelapp.sharing;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.res.Resources;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.metacam.client.MetaCamClientHolder;
import com.oculus.metacam.client.OnServiceConnected;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;

/* loaded from: classes2.dex */
public final class LivestreamConnectingDialogHandler {
    private static final String CANCEL_ACTION = "cancel";
    private static final String LIVESTREAM_CONNECTING_DIALOG = "livestream_connecting_dialog";
    private static final String METACAM_LIVESTREAM_EXIT_CONNECTING_INTENT_ACTION = "com.oculus.metacam.LIVESTREAM_EXIT_CONNECTING";
    private static final String METACAM_LIVESTREAM_INITIALIZING_INTENT_ACTION = "com.oculus.metacam.LIVESTREAM_INITIALIZING";
    private static final String TAG = LoggingUtil.tag(LivestreamConnectingDialogHandler.class);
    private final Context mContext;
    private final LivestreamExitConnectingReceiver mLivestreamExitConnectingReceiver;
    private final LivestreamInitializingReceiver mLivestreamInitializingReceiver;
    private final SharingPanelApp mPanelApp;

    public LivestreamConnectingDialogHandler(Context context, SharingPanelApp sharingPanelApp) {
        this.mContext = context;
        this.mPanelApp = sharingPanelApp;
        this.mLivestreamInitializingReceiver = new LivestreamInitializingReceiver();
        this.mLivestreamExitConnectingReceiver = new LivestreamExitConnectingReceiver();
        initializeReceiver();
    }

    public void destroy() {
        this.mContext.unregisterReceiver(this.mLivestreamInitializingReceiver);
        this.mContext.unregisterReceiver(this.mLivestreamExitConnectingReceiver);
    }

    private void initializeReceiver() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction(METACAM_LIVESTREAM_INITIALIZING_INTENT_ACTION);
        this.mContext.registerReceiver(this.mLivestreamInitializingReceiver, intentFilter);
        IntentFilter intentFilter2 = new IntentFilter();
        intentFilter2.addAction(METACAM_LIVESTREAM_EXIT_CONNECTING_INTENT_ACTION);
        this.mContext.registerReceiver(this.mLivestreamExitConnectingReceiver, intentFilter2);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public DialogDefinitionBase getLivestreamConnectingDialog() {
        Resources resources = this.mPanelApp.getContext().getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(LIVESTREAM_CONNECTING_DIALOG, resources.getString(R.string.livestream_connecting_dialog_title), resources.getString(R.string.livestream_connecting_dialog_description));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("cancel", resources.getString(R.string.local_stream_wait_for_answerer_dialog_button_cancel)));
        dialogDefinitionCustom.setProgressSpinner();
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.sharing.-$$Lambda$LivestreamConnectingDialogHandler$1lmAr0hVqt_f-ML_DFnmaeS1LLo
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$getLivestreamConnectingDialog$1$LivestreamConnectingDialogHandler(dialogResult);
            }
        });
        return dialogDefinitionCustom;
    }

    public /* synthetic */ boolean lambda$getLivestreamConnectingDialog$1$LivestreamConnectingDialogHandler(DialogResult dialogResult) {
        if (!"cancel".equals(dialogResult.getDialogAction())) {
            return false;
        }
        if (LIVESTREAM_CONNECTING_DIALOG.equals(this.mPanelApp.getDialogManager().getDialogId())) {
            this.mPanelApp.getDialogManager().hideDialog();
        }
        MetaCamClientHolder.INSTANCE.getInstance(this.mContext).waitForLivestreamingServiceConnected(new OnServiceConnected() { // from class: com.oculus.panelapp.sharing.-$$Lambda$LivestreamConnectingDialogHandler$IrL4Tzrne2HoTQ2j3W763XNAYEI
            @Override // com.oculus.metacam.client.OnServiceConnected
            public final void onConnected() {
                this.f$0.lambda$getLivestreamConnectingDialog$0$LivestreamConnectingDialogHandler();
            }
        });
        return true;
    }

    public /* synthetic */ void lambda$getLivestreamConnectingDialog$0$LivestreamConnectingDialogHandler() {
        Log.d(TAG, "MetaCam Client connected.");
        MetaCamClientHolder.INSTANCE.getInstance(this.mContext).stopLivestreamToFacebook();
    }

    private class LivestreamInitializingReceiver extends BroadcastReceiver {
        private LivestreamInitializingReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            Log.d(LivestreamConnectingDialogHandler.TAG, "onReceive");
            DialogDefinitionBase livestreamConnectingDialog = LivestreamConnectingDialogHandler.this.getLivestreamConnectingDialog();
            if (livestreamConnectingDialog != null) {
                LivestreamConnectingDialogHandler.this.mPanelApp.getDialogManager().showDialog(livestreamConnectingDialog);
            }
        }
    }

    private class LivestreamExitConnectingReceiver extends BroadcastReceiver {
        private LivestreamExitConnectingReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            Log.d(LivestreamConnectingDialogHandler.TAG, "onReceive");
            if (LivestreamConnectingDialogHandler.LIVESTREAM_CONNECTING_DIALOG.equals(LivestreamConnectingDialogHandler.this.mPanelApp.getDialogManager().getDialogId())) {
                LivestreamConnectingDialogHandler.this.mPanelApp.getDialogManager().hideDialog();
            }
        }
    }
}
