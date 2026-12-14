package com.oculus.vrshell.panelservice;

import android.os.Binder;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.os.Messenger;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;
import android.util.Log;
import java.io.IOException;
import java.lang.ref.WeakReference;
import kotlin.AnonymousClass002;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public class ShellMessageHelper {
    public static final String TAG = "ShellMessageHelper";

    public interface MessageCallback {
        boolean handleMessage(Message message);
    }

    public static class ShellMessageHandler extends Handler {
        public final WeakReference<PanelAppClient> mPanelAppClientRef;

        @Override // android.os.Handler
        public void handleMessage(Message message) {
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

        @Override // android.os.Handler
        public boolean sendMessageAtTime(Message message, long j) {
            PanelAppClient panelAppClient = this.mPanelAppClientRef.get();
            if (panelAppClient == null) {
                Log.e(ShellMessageHelper.TAG, "PanelAppClient weak reference lost! Unable to handle message.");
                return false;
            }
            String handleVerifyVrShellUID = panelAppClient.handleVerifyVrShellUID(Binder.getCallingUid());
            if (handleVerifyVrShellUID == null) {
                return super.sendMessageAtTime(message, j);
            }
            String str = ShellMessageHelper.TAG;
            C1Gc.A1T("Error processing MSG_CREATE_PANEL_APP:  ", handleVerifyVrShellUID, str);
            try {
                ((ParcelFileDescriptor) message.getData().getParcelable(PanelAppClient.CREATE_PANEL_APP_KEY_FD)).close();
                return false;
            } catch (IOException e) {
                Log.e(str, "Error closing ParcelFileDescriptor after verification failure:  ", e);
                return false;
            }
        }

        public ShellMessageHandler(PanelAppClient panelAppClient, Looper looper) {
            super(looper);
            this.mPanelAppClientRef = new WeakReference<>(panelAppClient);
        }

        public static ShellMessageHandler create(PanelAppClient panelAppClient) {
            return new ShellMessageHandler(panelAppClient, Looper.getMainLooper());
        }
    }

    public static void initMessageHandler(Messenger messenger, Messenger messenger2) {
        Message obtain = Message.obtain(null, 0, 0, 0);
        Bundle A00 = AnonymousClass002.A00();
        A00.putBinder("messenger", messenger.getBinder());
        obtain.setData(A00);
        try {
            messenger2.send(obtain);
        } catch (RemoteException e) {
            Log.e(TAG, "Failed to send message", e);
        }
    }
}
