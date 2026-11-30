package com.oculus.vrshell;

import android.content.ComponentName;
import android.content.Context;
import android.os.Bundle;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.IBinder;
import android.os.Looper;
import android.os.Message;
import android.os.Messenger;
import android.os.RemoteException;
import android.util.Log;
import android.view.Surface;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.securityutil.PanelVerifier;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.vrshell.PanelAppConnection;
import com.oculus.vrshell.config.PanelAppConfiguration;
import java.lang.ref.WeakReference;
import java.util.HashMap;

/* loaded from: classes.dex */
public class PanelActivityConnection extends PanelAppConnection implements IBinder.DeathRecipient {
    static final String TAG = LoggingUtil.tag(PanelActivityConnection.class);
    private final ComponentName mComponentName;
    final Messenger mIncomingMessenger;
    private Messenger mPanelMessenger;

    static class IncomingHandler extends Handler {
        WeakReference<PanelActivityConnection> connWeakRef;

        IncomingHandler(PanelActivityConnection panelActivityConnection, Looper looper) {
            super(looper);
            this.connWeakRef = new WeakReference<>(panelActivityConnection);
        }

        @Override // android.os.Handler
        public final void handleMessage(Message message) throws RemoteException {
            PanelActivityConnection panelActivityConnection = this.connWeakRef.get();
            if (panelActivityConnection == null) {
                Log.e(PanelActivityConnection.TAG, "Connection weak reference lost! Unable to handle MSG_SOMETHING.");
            } else if (message.what == 0) {
                panelActivityConnection.handleSetMessenger(message);
            } else {
                super.handleMessage(message);
            }
        }
    }

    PanelActivityConnection(UnifiedTelemetryLogger unifiedTelemetryLogger, PanelVerifier panelVerifier, int i, ComponentName componentName, Surface surface, HashMap map, PanelAppConfiguration panelAppConfiguration, int i2, Bundle bundle, Context context, IBinder iBinder, PanelAppConnection.PanelAppConnectionListener panelAppConnectionListener) {
        super(unifiedTelemetryLogger, panelVerifier, i, surface, map, panelAppConfiguration, i2, bundle, context, iBinder, panelAppConnectionListener);
        this.mPanelMessenger = null;
        this.mComponentName = componentName;
        HandlerThread handlerThread = new HandlerThread("incoming-panel-messenger");
        handlerThread.start();
        this.mIncomingMessenger = new Messenger(new IncomingHandler(this, handlerThread.getLooper()));
    }

    public final void handleSetMessenger(Message message) throws RemoteException {
        Log.d(TAG, "Received Messenger from panel");
        if (this.mListener != null) {
            this.mListener.onServiceConnected(this.mComponentName);
        }
        boolean z = true;
        if (this.mAppConfig.isWellKnownPanelType) {
            String strVerifyFirstPartyUID = verifyFirstPartyUID(this.mAppConfig.packageUid);
            if (strVerifyFirstPartyUID != null) {
                Log.i(TAG, "verifyFirstPartyUID Failure:  " + strVerifyFirstPartyUID);
            }
            if (strVerifyFirstPartyUID != null) {
                z = false;
            }
        }
        if (z) {
            IBinder binder = message.getData().getBinder("messenger");
            try {
                binder.linkToDeath(this, 0);
            } catch (RemoteException e) {
                Log.e(TAG, "Failed to register DeathRecipient with PanelActivity", e);
            }
            this.mPanelMessenger = new Messenger(binder);
            sendPanelConnectionMessages(this.mPanelMessenger);
            if (this.mAppConfig.needsActivityToken) {
                sendActivityToken(this.mPanelMessenger);
                return;
            }
            return;
        }
        Messenger messenger = this.mPanelMessenger;
        if (messenger != null) {
            messenger.getBinder().unlinkToDeath(this, 0);
        }
        this.mPanelMessenger = null;
        if (this.mListener != null) {
            this.mListener.onServiceDisconnected(this.mPanelAppId);
        }
    }

    @Override // android.os.IBinder.DeathRecipient
    public void binderDied() {
        Log.i(TAG, "Detected binder death from PanelActivity, disconnecting");
        this.mPanelMessenger = null;
        if (this.mListener != null) {
            this.mListener.onServiceDisconnected(this.mPanelAppId);
        }
    }

    @Override // com.oculus.vrshell.PanelAppConnection
    public final String getPackageName() {
        return this.mComponentName.getPackageName();
    }
}
