package com.oculus.presence.provider.capabilities.datasync;

import android.content.Context;
import android.os.IBinder;
import android.os.RemoteException;
import com.oculus.presence.grouping.capabilities.datasync.AppData;
import com.oculus.presence.grouping.capabilities.datasync.IUserUpdateListener;
import com.oculus.presence.provider.capabilities.ICapabilityImplementation;
import java.util.Map;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public abstract class DataSyncImplementation implements ICapabilityImplementation {
    public final Map<IBinder, IUserUpdateListener> mUserUpdateListeners = AnonymousClass001.A0p();

    public synchronized void addUserUpdateListener(IUserUpdateListener iUserUpdateListener) throws RemoteException {
        if (!this.mUserUpdateListeners.containsKey(iUserUpdateListener.asBinder())) {
            throw AnonymousClass001.A0O("notifyAllUsersData");
        }
    }

    public abstract void broadcastData(AppData[] appDataArr) throws RemoteException;

    public abstract Context getContext();

    public abstract long getServerTimestamp();

    @Override // com.oculus.presence.provider.capabilities.ICapabilityImplementation
    public final int getType() {
        return 2;
    }

    public abstract AppData[] getUserAppData(long j);

    public abstract void notifyAllUsersData(IUserUpdateListener iUserUpdateListener) throws RemoteException;

    public synchronized void removeUserUpdateListener(IBinder iBinder) {
        this.mUserUpdateListeners.remove(iBinder);
    }
}
