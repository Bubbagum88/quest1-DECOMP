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
    private static final String TAG = "ShellMessageHelper";

    public interface MessageCallback {
        boolean handleMessage(Message message);
    }

    ShellMessageHelper() {
    }

    public static class ShellMessageHandler extends Handler {
        private final WeakReference<PanelAppClient> mPanelAppClientRef;

        public static ShellMessageHandler create(PanelAppClient panelAppClient) {
            return new ShellMessageHandler(panelAppClient, Looper.getMainLooper());
        }

        private ShellMessageHandler(PanelAppClient panelAppClient, Looper looper) {
            super(looper);
            this.mPanelAppClientRef = new WeakReference<>(panelAppClient);
        }

        @Override // android.os.Handler
        public final boolean sendMessageAtTime(Message message, long j) {
            PanelAppClient panelAppClient = this.mPanelAppClientRef.get();
            if (panelAppClient == null) {
                Log.e(ShellMessageHelper.TAG, "PanelAppClient weak reference lost! Unable to handle message.");
                return false;
            }
            String handleVerifyVrShellUID = panelAppClient.handleVerifyVrShellUID(Binder.getCallingUid());
            if (handleVerifyVrShellUID != null) {
                Log.e(ShellMessageHelper.TAG, "Error processing MSG_CREATE_PANEL_APP:  ".concat(handleVerifyVrShellUID));
                try {
                    ((ParcelFileDescriptor) message.getData().getParcelable("panelServicePFD")).close();
                } catch (IOException e) {
                    Log.e(ShellMessageHelper.TAG, "Error closing ParcelFileDescriptor after verification failure:  ", e);
                }
                return false;
            }
            return super.sendMessageAtTime(message, j);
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
