package com.oculus.presence.sdk.copresence;

import android.content.Context;
import android.os.RemoteException;
import com.oculus.presence.stable.grouping.IClientManager;

/* loaded from: classes2.dex */
public class LocalPresenceClient extends PresenceClient {
    public LocalPresenceClient(Context context, IClientManager iClientManager) {
        super(context);
        synchronized (this.mLock) {
            this.mCurrentUserId = null;
            try {
                GroupManager groupManager = this.mGroupManager;
                synchronized (groupManager.mLock) {
                    groupManager.mClientManager = iClientManager;
                    iClientManager.A14(groupManager);
                }
            } catch (RemoteException unused) {
                this.mGroupManager.A05();
            }
            try {
                this.mTravelManager = null;
            } catch (RemoteException unused2) {
                this.mTravelManager = null;
            }
        }
    }

    @Override // com.oculus.presence.sdk.copresence.PresenceClient, java.lang.AutoCloseable
    public final void close() {
        super.close();
        synchronized (this.mLock) {
            this.mGroupManager.A05();
            this.mTravelManager = null;
        }
    }
}
