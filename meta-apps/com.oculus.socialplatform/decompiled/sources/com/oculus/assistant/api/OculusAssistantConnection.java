package com.oculus.assistant.api;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.Bundle;
import android.os.IBinder;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.assistant.api.IOculusAssistantService;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;

/* loaded from: classes3.dex */
public class OculusAssistantConnection implements ServiceConnection {
    public static final String TAG = "OAConnection";
    public IOculusAssistantService mOculusAssistantService = null;
    public final Map<String, OculusAssistantSubscription> mActiveSubscriptions = Collections.synchronizedMap(AnonymousClass001.A0p());

    public void onAssistantConnected() {
    }

    public void onAssistantDisconnected() {
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        this.mOculusAssistantService = null;
        onAssistantDisconnected();
    }

    public boolean isConnectedToAssistant() {
        return AnonymousClass001.A1W(this.mOculusAssistantService);
    }

    public void post(String str, Bundle bundle) {
        IOculusAssistantService iOculusAssistantService = this.mOculusAssistantService;
        if (iOculusAssistantService != null) {
            try {
                iOculusAssistantService.post(str, bundle);
            } catch (RemoteException e) {
                Log.e(TAG, "Failed to post message to Assistant: ", e);
            }
        }
    }

    public void unsubscribe(OculusAssistantSubscription oculusAssistantSubscription) {
        this.mActiveSubscriptions.remove(oculusAssistantSubscription.mSubscriberKey);
        if (AnonymousClass001.A1W(this.mOculusAssistantService)) {
            try {
                this.mOculusAssistantService.unsubscribe(oculusAssistantSubscription.mMessageType, oculusAssistantSubscription.mSubscriberKey);
            } catch (RemoteException e) {
                Log.e(TAG, "Failed to unsubscribe to Assistant: ", e);
            }
        }
    }

    private void subscribePendingSubscriptions() {
        ArrayList<OculusAssistantSubscription> A0m = AnonymousClass001.A0m();
        for (Map.Entry<String, OculusAssistantSubscription> entry : this.mActiveSubscriptions.entrySet()) {
            entry.getValue().mSubscriberKey = subscribe(entry.getValue().mMessageType, entry.getValue().mSubscriber);
            A0m.add(entry.getValue());
        }
        this.mActiveSubscriptions.clear();
        for (OculusAssistantSubscription oculusAssistantSubscription : A0m) {
            this.mActiveSubscriptions.put(oculusAssistantSubscription.mSubscriberKey, oculusAssistantSubscription);
        }
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        this.mOculusAssistantService = IOculusAssistantService.Stub.asInterface(iBinder);
        subscribePendingSubscriptions();
        onAssistantConnected();
    }

    public void subscribe(OculusAssistantSubscription oculusAssistantSubscription) {
        String A0p = C1Gc.A0p();
        if (AnonymousClass001.A1W(this.mOculusAssistantService) && (A0p = subscribe(oculusAssistantSubscription.mMessageType, oculusAssistantSubscription.mSubscriber)) == null) {
            return;
        }
        oculusAssistantSubscription.mSubscriberKey = A0p;
        this.mActiveSubscriptions.put(A0p, oculusAssistantSubscription);
    }

    private String subscribe(String str, IOculusAssistantSubscriber iOculusAssistantSubscriber) {
        try {
            return this.mOculusAssistantService.subscribe(str, iOculusAssistantSubscriber);
        } catch (RemoteException e) {
            Log.e(TAG, "Failed to subscribe to Assistant: ", e);
            return null;
        }
    }
}
