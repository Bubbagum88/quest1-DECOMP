package com.oculus.vrshell.panelservice;

import X.AnonymousClass000;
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

/* loaded from: classes.dex */
public class ShellMessageHelper {
    public static final String TAG = "ShellMessageHelper";

    public interface MessageCallback {
        boolean handleMessage(Message message);
    }

    public class ShellMessageHandler extends Handler {
        public final WeakReference mPanelAppClientRef;

        @Override // android.os.Handler
        public void handleMessage(Message message) {
            MessageCallback messageCallback = (MessageCallback) this.mPanelAppClientRef.get();
            if (messageCallback == null) {
                Log.e(ShellMessageHelper.TAG, "Callback weak reference lost! Unable to handle message.");
            } else {
                if (messageCallback.handleMessage(message)) {
                    return;
                }
                super.handleMessage(message);
            }
        }

        @Override // android.os.Handler
        public boolean sendMessageAtTime(Message message, long j) {
            PanelAppClient panelAppClient = (PanelAppClient) this.mPanelAppClientRef.get();
            if (panelAppClient == null) {
                Log.e(ShellMessageHelper.TAG, "PanelAppClient weak reference lost! Unable to handle message.");
                return false;
            }
            String handleVerifyVrShellUID = panelAppClient.handleVerifyVrShellUID(Binder.getCallingUid());
            if (handleVerifyVrShellUID == null) {
                return super.sendMessageAtTime(message, j);
            }
            String str = ShellMessageHelper.TAG;
            Log.e(str, AnonymousClass000.A0P(handleVerifyVrShellUID, AnonymousClass000.A0g("Error processing MSG_CREATE_PANEL_APP:  ")));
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
            this.mPanelAppClientRef = new WeakReference(panelAppClient);
        }

        public static ShellMessageHandler create(PanelAppClient panelAppClient) {
            return new ShellMessageHandler(panelAppClient, Looper.getMainLooper());
        }
    }

    public static void initMessageHandler(Messenger messenger, Messenger messenger2) {
        Message obtain = Message.obtain(null, 0, 0, 0);
        Bundle bundle = new Bundle();
        bundle.putBinder("messenger", messenger.getBinder());
        obtain.setData(bundle);
        try {
            messenger2.send(obtain);
        } catch (RemoteException e) {
            Log.e(TAG, "Failed to send message", e);
        }
    }
}
