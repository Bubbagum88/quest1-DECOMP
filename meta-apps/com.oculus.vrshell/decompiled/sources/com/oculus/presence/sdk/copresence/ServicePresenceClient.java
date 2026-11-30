package com.oculus.presence.sdk.copresence;

import android.content.Context;
import android.os.RemoteException;
import com.oculus.presence.ALog;
import com.oculus.presence.sdk.IServiceApiListener;
import com.oculus.presence.sdk.ServiceApiManager;
import com.oculus.presence.stable.IPresenceServiceApi;
import com.oculus.presence.stable.User;
import org.json.JSONException;

/* loaded from: classes.dex */
public class ServicePresenceClient extends PresenceClient {
    private ServiceApiManager mServiceApiManager;

    public ServicePresenceClient(Context context) {
        super(context);
        this.mServiceApiManager = null;
        this.mServiceApiManager = new ServiceApiManager(context, new IServiceApiListener() { // from class: com.oculus.presence.sdk.copresence.ServicePresenceClient.1
            @Override // com.oculus.presence.sdk.IServiceApiListener
            public final void onApiAvailable(IPresenceServiceApi iPresenceServiceApi) throws JSONException {
                try {
                    User currentUser = iPresenceServiceApi.getCurrentUser();
                    Long lValueOf = currentUser == null ? null : Long.valueOf(currentUser.id);
                    ALog.i(ServicePresenceClient.class, "calling onServiceUp", new Object[0]);
                    ServicePresenceClient.this.onServiceUp(iPresenceServiceApi.getGroupClientManager(), iPresenceServiceApi.getTravelManager(), lValueOf);
                } catch (RemoteException e) {
                    ALog.e(ServicePresenceClient.class, e, "calling onServiceDown because of exception.", new Object[0]);
                    ServicePresenceClient.this.onServiceDown();
                }
            }

            @Override // com.oculus.presence.sdk.IServiceApiListener
            public final void onApiUnavailable() {
                ALog.d(ServicePresenceClient.class, "Calling onServiceDown", new Object[0]);
                ServicePresenceClient.this.onServiceDown();
            }
        });
        this.mServiceApiManager.lambda$bind$0$ServiceApiManager();
    }

    @Override // com.oculus.presence.sdk.copresence.PresenceClient, java.lang.AutoCloseable
    public void close() {
        ALog.i(ServicePresenceClient.class, "ServicePresenceClient close", new Object[0]);
        super.close();
        ServiceApiManager serviceApiManager = this.mServiceApiManager;
        if (serviceApiManager != null) {
            serviceApiManager.unbind();
            this.mServiceApiManager = null;
        }
    }
}
