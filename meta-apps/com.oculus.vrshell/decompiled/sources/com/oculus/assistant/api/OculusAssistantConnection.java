package com.oculus.assistant.api;

import android.content.ComponentName;
import android.content.ServiceConnection;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.assistant.api.IOculusAssistantService;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import java.util.UUID;

/* loaded from: classes.dex */
public class OculusAssistantConnection implements ServiceConnection {
    private IOculusAssistantService mOculusAssistantService = null;
    private final Map<String, OculusAssistantSubscription> mActiveSubscriptions = Collections.synchronizedMap(new HashMap());

    protected void onAssistantConnected() {
    }

    protected void onAssistantDisconnected() {
    }

    private boolean isConnectedToAssistant() {
        return this.mOculusAssistantService != null;
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        this.mOculusAssistantService = null;
        onAssistantDisconnected();
    }

    public final void post(String str, Bundle bundle) {
        IOculusAssistantService iOculusAssistantService = this.mOculusAssistantService;
        if (iOculusAssistantService == null) {
            return;
        }
        try {
            iOculusAssistantService.post(str, bundle);
        } catch (RemoteException e) {
            Log.e("OAConnection", "Failed to post message to Assistant: ", e);
        }
    }

    public final void subscribe(OculusAssistantSubscription oculusAssistantSubscription) {
        String string = UUID.randomUUID().toString();
        if (isConnectedToAssistant()) {
            String strSubscribe = subscribe(oculusAssistantSubscription.mMessageType, oculusAssistantSubscription.mSubscriber);
            if (strSubscribe != null) {
                oculusAssistantSubscription.mSubscriberKey = strSubscribe;
                this.mActiveSubscriptions.put(strSubscribe, oculusAssistantSubscription);
                return;
            }
            return;
        }
        oculusAssistantSubscription.mSubscriberKey = string;
        this.mActiveSubscriptions.put(string, oculusAssistantSubscription);
    }

    public final void unsubscribe(OculusAssistantSubscription oculusAssistantSubscription) {
        this.mActiveSubscriptions.remove(oculusAssistantSubscription.mSubscriberKey);
        if (isConnectedToAssistant()) {
            try {
                this.mOculusAssistantService.unsubscribe(oculusAssistantSubscription.mMessageType, oculusAssistantSubscription.mSubscriberKey);
            } catch (RemoteException e) {
                Log.e("OAConnection", "Failed to unsubscribe to Assistant: ", e);
            }
        }
    }

    private String subscribe(String str, IOculusAssistantSubscriber iOculusAssistantSubscriber) {
        try {
            return this.mOculusAssistantService.subscribe(str, iOculusAssistantSubscriber);
        } catch (RemoteException e) {
            Log.e("OAConnection", "Failed to subscribe to Assistant: ", e);
            return null;
        }
    }

    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        IOculusAssistantService proxy;
        if (iBinder == null) {
            proxy = null;
        } else {
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.assistant.api.IOculusAssistantService");
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IOculusAssistantService)) {
                proxy = (IOculusAssistantService) iInterfaceQueryLocalInterface;
            } else {
                proxy = new IOculusAssistantService.Stub.Proxy(iBinder);
            }
        }
        this.mOculusAssistantService = proxy;
        ArrayList<OculusAssistantSubscription> arrayList = new ArrayList();
        for (Map.Entry<String, OculusAssistantSubscription> entry : this.mActiveSubscriptions.entrySet()) {
            entry.getValue().mSubscriberKey = subscribe(entry.getValue().mMessageType, entry.getValue().mSubscriber);
            arrayList.add(entry.getValue());
        }
        this.mActiveSubscriptions.clear();
        for (OculusAssistantSubscription oculusAssistantSubscription : arrayList) {
            this.mActiveSubscriptions.put(oculusAssistantSubscription.mSubscriberKey, oculusAssistantSubscription);
        }
        onAssistantConnected();
    }
}
