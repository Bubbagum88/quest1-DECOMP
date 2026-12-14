package com.oculus.presence.sdk.copresence;

import android.content.Context;
import android.os.RemoteException;
import com.oculus.presence.ALog;
import com.oculus.presence.sdk.IServiceApiListener;
import com.oculus.presence.sdk.ServiceApiManager;
import com.oculus.presence.stable.IPresenceServiceApi;
import com.oculus.presence.stable.User;

/* loaded from: classes2.dex */
public class ServicePresenceClient extends PresenceClient {
    public ServiceApiManager mServiceApiManager;

    public ServicePresenceClient(Context context) {
        super(context);
        this.mServiceApiManager = null;
        ServiceApiManager serviceApiManager = new ServiceApiManager(context, new IServiceApiListener() { // from class: com.oculus.presence.sdk.copresence.ServicePresenceClient.1
            @Override // com.oculus.presence.sdk.IServiceApiListener
            public void onApiAvailable(IPresenceServiceApi iPresenceServiceApi) {
                try {
                    User currentUser = iPresenceServiceApi.getCurrentUser();
                    ServicePresenceClient.this.onServiceUp(iPresenceServiceApi.getGroupClientManager(), iPresenceServiceApi.getTravelManager(), currentUser == null ? null : Long.valueOf(currentUser.id));
                } catch (RemoteException e) {
                    ALog.e(ServicePresenceClient.class, e, "calling onServiceDown because of exception.", new Object[0]);
                    ServicePresenceClient.this.onServiceDown();
                }
            }

            @Override // com.oculus.presence.sdk.IServiceApiListener
            public void onApiUnavailable() {
                ServicePresenceClient.this.onServiceDown();
            }
        });
        this.mServiceApiManager = serviceApiManager;
        serviceApiManager.m971lambda$bind$0$comoculuspresencesdkServiceApiManager();
    }

    @Override // com.oculus.presence.sdk.copresence.PresenceClient, java.lang.AutoCloseable
    public void close() {
        super.close();
        ServiceApiManager serviceApiManager = this.mServiceApiManager;
        if (serviceApiManager != null) {
            serviceApiManager.unbind();
            this.mServiceApiManager = null;
        }
    }
}
