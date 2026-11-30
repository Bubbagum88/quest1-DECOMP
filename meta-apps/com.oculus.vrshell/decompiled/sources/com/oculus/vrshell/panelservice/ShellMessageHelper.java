package com.oculus.vrshell.panelservice;

import android.os.Binder;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.os.ParcelFileDescriptor;
import android.util.Log;
import java.io.IOException;
import java.lang.ref.WeakReference;

/* loaded from: classes.dex */
class ShellMessageHelper {
    static final String TAG = "ShellMessageHelper";

    public interface MessageCallback {
        boolean handleMessage(Message message);
    }

    ShellMessageHelper() {
    }

    public static class ShellMessageHandler extends Handler {
        private final WeakReference<PanelAppClient> mPanelAppClientRef;

        ShellMessageHandler(PanelAppClient panelAppClient, Looper looper) {
            super(looper);
            this.mPanelAppClientRef = new WeakReference<>(panelAppClient);
        }

        @Override // android.os.Handler
        public final boolean sendMessageAtTime(Message message, long j) throws IOException {
            ParcelFileDescriptor parcelFileDescriptor;
            PanelAppClient panelAppClient = this.mPanelAppClientRef.get();
            if (panelAppClient == null) {
                Log.e(ShellMessageHelper.TAG, "PanelAppClient weak reference lost! Unable to handle message.");
                return false;
            }
            String strVerifyVrShellUID = panelAppClient.mPanelContainer == null ? "Invalid IPanelContainer reference! Unable to verify vr shell UID." : panelAppClient.mPanelContainer.verifyVrShellUID(Binder.getCallingUid());
            if (strVerifyVrShellUID == null) {
                return super.sendMessageAtTime(message, j);
            }
            Log.e(ShellMessageHelper.TAG, "Error processing MSG_CREATE_PANEL_APP:  " + strVerifyVrShellUID);
            try {
                parcelFileDescriptor = (ParcelFileDescriptor) message.getData().getParcelable("panelServicePFD");
            } catch (IOException e) {
                Log.e(ShellMessageHelper.TAG, "Error closing ParcelFileDescriptor after verification failure:  ", e);
            }
            if (parcelFileDescriptor == null) {
                Log.e(ShellMessageHelper.TAG, "Attempted to close null ParcelFileDescriptor");
                return false;
            }
            parcelFileDescriptor.close();
            return false;
        }

        @Override // android.os.Handler
        public final void handleMessage(Message message) {
            PanelAppClient panelAppClient = this.mPanelAppClientRef.get();
            if (panelAppClient == null) {
                Log.e(ShellMessageHelper.TAG, "Callback weak reference lost! Unable to handle message.");
            } else {
                if (panelAppClient.handleMessage(message)) {
                    return;
                }
                super.handleMessage(message);
            }
        }
    }
}
