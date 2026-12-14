package com.oculus.assistant.api;

import X.AnonymousClass000;
import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.Bundle;
import android.os.IBinder;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.assistant.api.IOculusAssistantService;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.Map;
import java.util.UUID;

/* loaded from: classes2.dex */
public class OculusAssistantConnection implements ServiceConnection {
    public static final String TAG = "OAConnection";
    public IOculusAssistantService mOculusAssistantService = null;
    public final Map mActiveSubscriptions = Collections.synchronizedMap(AnonymousClass000.A0j());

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
        return AnonymousClass000.A1T(this.mOculusAssistantService);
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
        if (AnonymousClass000.A1T(this.mOculusAssistantService)) {
            try {
                this.mOculusAssistantService.unsubscribe(oculusAssistantSubscription.mMessageType, oculusAssistantSubscription.mSubscriberKey);
            } catch (RemoteException e) {
                Log.e(TAG, "Failed to unsubscribe to Assistant: ", e);
            }
        }
    }

    private void subscribePendingSubscriptions() {
        ArrayList A0i = AnonymousClass000.A0i();
        Iterator A0o = AnonymousClass000.A0o(this.mActiveSubscriptions);
        while (A0o.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(A0o);
            ((OculusAssistantSubscription) A0p.getValue()).mSubscriberKey = subscribe(((OculusAssistantSubscription) A0p.getValue()).mMessageType, ((OculusAssistantSubscription) A0p.getValue()).mSubscriber);
            A0i.add(A0p.getValue());
        }
        this.mActiveSubscriptions.clear();
        Iterator it = A0i.iterator();
        while (it.hasNext()) {
            OculusAssistantSubscription oculusAssistantSubscription = (OculusAssistantSubscription) it.next();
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
        String obj = UUID.randomUUID().toString();
        if (AnonymousClass000.A1T(this.mOculusAssistantService) && (obj = subscribe(oculusAssistantSubscription.mMessageType, oculusAssistantSubscription.mSubscriber)) == null) {
            return;
        }
        oculusAssistantSubscription.mSubscriberKey = obj;
        this.mActiveSubscriptions.put(obj, oculusAssistantSubscription);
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
