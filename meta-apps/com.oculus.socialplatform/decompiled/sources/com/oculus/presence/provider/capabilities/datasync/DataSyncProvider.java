package com.oculus.presence.provider.capabilities.datasync;

import android.os.IBinder;
import android.os.RemoteException;
import com.google.common.collect.SingletonImmutableSet;
import com.oculus.presence.EventListenerBundle;
import com.oculus.presence.grouping.capabilities.datasync.AppData;
import com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability;
import com.oculus.presence.grouping.capabilities.datasync.IUserUpdateListener;
import java.util.Map;
import java.util.Set;
import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class DataSyncProvider extends IDataSyncCapability.Stub {
    public static final Set<String> ACCESS_ALLOWED_PACKAGES = new SingletonImmutableSet("com.oculus.presence");
    public final DataSyncImplementation mImplementation;
    public final Map<IBinder, EventListenerBundle<IUserUpdateListener>> mUserUpdateListeners = AnonymousClass001.A0p();

    /* renamed from: com.oculus.presence.provider.capabilities.datasync.DataSyncProvider$1, reason: invalid class name */
    public class AnonymousClass1 implements IBinder.DeathRecipient {
        public final /* synthetic */ IBinder val$listenerBinder;

        public AnonymousClass1(IBinder iBinder) {
            this.val$listenerBinder = iBinder;
        }

        @Override // android.os.IBinder.DeathRecipient
        public void binderDied() {
            DataSyncProvider.this.userUpdateListenerDied(this.val$listenerBinder);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void userUpdateListenerDied(IBinder iBinder) {
        this.mUserUpdateListeners.remove(iBinder);
        this.mImplementation.removeUserUpdateListener(iBinder);
    }

    @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
    public synchronized void addUserUpdateListener(IUserUpdateListener iUserUpdateListener) throws RemoteException {
        checkPermission();
        throw null;
    }

    @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
    public synchronized void removeUserUpdateListener(IUserUpdateListener iUserUpdateListener) throws RemoteException {
        checkPermission();
        throw null;
    }

    private void checkPermission() throws RemoteException {
        throw AnonymousClass001.A0O("getContext");
    }

    @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
    public long getServerTimestamp() throws RemoteException {
        throw AnonymousClass001.A0O("getServerTimestamp");
    }

    public DataSyncProvider(DataSyncImplementation dataSyncImplementation) {
        this.mImplementation = dataSyncImplementation;
    }

    @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
    public void broadcastData(AppData[] appDataArr) throws RemoteException {
        checkPermission();
        throw null;
    }

    @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
    public AppData[] getUserAppData(long j) throws RemoteException {
        checkPermission();
        throw null;
    }
}
