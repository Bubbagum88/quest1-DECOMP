package com.oculus.presence.provider;

import android.content.Context;
import android.os.RemoteException;
import com.oculus.presence.ALog;
import com.oculus.presence.sdk.IServiceApiListener;
import com.oculus.presence.sdk.ServiceApiManager;
import com.oculus.presence.stable.IPresenceServiceApi;
import com.oculus.qplclient.QplClient;

/* loaded from: classes2.dex */
public class ServiceGroupProvider extends GroupProvider {
    public ServiceApiManager mServiceApiManager;

    public ServiceGroupProvider(Context context) throws Exception {
        super(context);
        this.mServiceApiManager = null;
        ServiceApiManager serviceApiManager = new ServiceApiManager(context, new IServiceApiListener() { // from class: com.oculus.presence.provider.ServiceGroupProvider.1
            @Override // com.oculus.presence.sdk.IServiceApiListener
            public void onApiAvailable(IPresenceServiceApi iPresenceServiceApi) {
                try {
                    QplClient.getInstance().markerPoint(217387666, "API became available");
                    ServiceGroupProvider.this.onConnected(iPresenceServiceApi.getGroupProviderManager());
                } catch (RemoteException e) {
                    ALog.e(ServiceGroupProvider.class, e, "onDisconnected exception", new Object[0]);
                    ServiceGroupProvider.this.onDisconnected();
                }
            }

            @Override // com.oculus.presence.sdk.IServiceApiListener
            public void onApiUnavailable() {
                ServiceGroupProvider.this.onDisconnected();
            }
        });
        this.mServiceApiManager = serviceApiManager;
        serviceApiManager.m971lambda$bind$0$comoculuspresencesdkServiceApiManager();
    }

    @Override // com.oculus.presence.provider.GroupProvider, java.lang.AutoCloseable
    public void close() throws Exception {
        super.close();
        ServiceApiManager serviceApiManager = this.mServiceApiManager;
        if (serviceApiManager != null) {
            serviceApiManager.unbind();
            this.mServiceApiManager = null;
        }
    }
}
