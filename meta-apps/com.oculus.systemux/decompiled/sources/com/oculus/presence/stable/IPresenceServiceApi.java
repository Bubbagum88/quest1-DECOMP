package com.oculus.presence.stable;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.IApiStatusListener;
import com.oculus.presence.IHomeProvider;
import com.oculus.presence.IIdAnonymizer;
import com.oculus.presence.ITravelManager;
import com.oculus.presence.cowatching.ICowatchingManager;
import com.oculus.presence.datasync.IDataSyncManager;
import com.oculus.presence.presencestate.IRichPresenceManager;
import com.oculus.presence.realtimeinfra.IRequestStreamService;
import com.oculus.presence.stable.grouping.IClientManager;
import com.oculus.presence.stable.grouping.IProviderManager;
import com.oculus.presence.stable.party.IPartyManager;
import com.oculus.presence.syncengine.IMediaSessionSyncEngine;

/* loaded from: classes.dex */
public interface IPresenceServiceApi extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.IPresenceServiceApi";

    public static class Default implements IPresenceServiceApi {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public ICowatchingManager getCowatchingManager() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public User getCurrentUser() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public IDataSyncManager getDataSyncManager() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public IClientManager getGroupClientManager() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public IProviderManager getGroupProviderManager() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public IHomeProvider getHomeProvider() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public IIdAnonymizer getIdAnonymizer() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public IPartyManager getPartyManager() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public IRequestStreamService getRequestStreamService() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public IRichPresenceManager getRichPresenceManager() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public IMediaSessionSyncEngine getSyncEngineManager() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public ITravelManager getTravelManager() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public void setApiStatusListener(IApiStatusListener iApiStatusListener) throws RemoteException {
        }
    }

    ICowatchingManager getCowatchingManager() throws RemoteException;

    User getCurrentUser() throws RemoteException;

    IDataSyncManager getDataSyncManager() throws RemoteException;

    IClientManager getGroupClientManager() throws RemoteException;

    IProviderManager getGroupProviderManager() throws RemoteException;

    IHomeProvider getHomeProvider() throws RemoteException;

    IIdAnonymizer getIdAnonymizer() throws RemoteException;

    IPartyManager getPartyManager() throws RemoteException;

    IRequestStreamService getRequestStreamService() throws RemoteException;

    IRichPresenceManager getRichPresenceManager() throws RemoteException;

    IMediaSessionSyncEngine getSyncEngineManager() throws RemoteException;

    ITravelManager getTravelManager() throws RemoteException;

    void setApiStatusListener(IApiStatusListener iApiStatusListener) throws RemoteException;

    public static abstract class Stub extends Binder implements IPresenceServiceApi {
        static final int TRANSACTION_getCowatchingManager = 12;
        static final int TRANSACTION_getCurrentUser = 8;
        static final int TRANSACTION_getDataSyncManager = 16;
        static final int TRANSACTION_getGroupClientManager = 6;
        static final int TRANSACTION_getGroupProviderManager = 7;
        static final int TRANSACTION_getHomeProvider = 9;
        static final int TRANSACTION_getIdAnonymizer = 13;
        static final int TRANSACTION_getPartyManager = 17;
        static final int TRANSACTION_getRequestStreamService = 15;
        static final int TRANSACTION_getRichPresenceManager = 14;
        static final int TRANSACTION_getSyncEngineManager = 18;
        static final int TRANSACTION_getTravelManager = 10;
        static final int TRANSACTION_setApiStatusListener = 11;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IPresenceServiceApi.DESCRIPTOR);
        }

        public static IPresenceServiceApi asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IPresenceServiceApi.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IPresenceServiceApi)) {
                return (IPresenceServiceApi) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IPresenceServiceApi.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 6:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    IClientManager groupClientManager = getGroupClientManager();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(groupClientManager != null ? groupClientManager.asBinder() : null);
                    return true;
                case 7:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    IProviderManager groupProviderManager = getGroupProviderManager();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(groupProviderManager != null ? groupProviderManager.asBinder() : null);
                    return true;
                case 8:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    User currentUser = getCurrentUser();
                    parcel2.writeNoException();
                    if (currentUser != null) {
                        parcel2.writeInt(1);
                        currentUser.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 9:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    IHomeProvider homeProvider = getHomeProvider();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(homeProvider != null ? homeProvider.asBinder() : null);
                    return true;
                case 10:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    ITravelManager travelManager = getTravelManager();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(travelManager != null ? travelManager.asBinder() : null);
                    return true;
                case 11:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    setApiStatusListener(IApiStatusListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 12:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    ICowatchingManager cowatchingManager = getCowatchingManager();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(cowatchingManager != null ? cowatchingManager.asBinder() : null);
                    return true;
                case 13:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    IIdAnonymizer idAnonymizer = getIdAnonymizer();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(idAnonymizer != null ? idAnonymizer.asBinder() : null);
                    return true;
                case 14:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    IRichPresenceManager richPresenceManager = getRichPresenceManager();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(richPresenceManager != null ? richPresenceManager.asBinder() : null);
                    return true;
                case 15:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    IRequestStreamService requestStreamService = getRequestStreamService();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(requestStreamService != null ? requestStreamService.asBinder() : null);
                    return true;
                case 16:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    IDataSyncManager dataSyncManager = getDataSyncManager();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(dataSyncManager != null ? dataSyncManager.asBinder() : null);
                    return true;
                case 17:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    IPartyManager partyManager = getPartyManager();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(partyManager != null ? partyManager.asBinder() : null);
                    return true;
                case 18:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    IMediaSessionSyncEngine syncEngineManager = getSyncEngineManager();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(syncEngineManager != null ? syncEngineManager.asBinder() : null);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IPresenceServiceApi {
            public static IPresenceServiceApi sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IPresenceServiceApi.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public IClientManager getGroupClientManager() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPresenceServiceApi.DESCRIPTOR);
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getGroupClientManager();
                    }
                    parcelObtain2.readException();
                    return IClientManager.Stub.asInterface(parcelObtain2.readStrongBinder());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public IProviderManager getGroupProviderManager() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPresenceServiceApi.DESCRIPTOR);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getGroupProviderManager();
                    }
                    parcelObtain2.readException();
                    return IProviderManager.Stub.asInterface(parcelObtain2.readStrongBinder());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public User getCurrentUser() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPresenceServiceApi.DESCRIPTOR);
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCurrentUser();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? User.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public IHomeProvider getHomeProvider() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPresenceServiceApi.DESCRIPTOR);
                    if (!this.mRemote.transact(9, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getHomeProvider();
                    }
                    parcelObtain2.readException();
                    return IHomeProvider.Stub.asInterface(parcelObtain2.readStrongBinder());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public ITravelManager getTravelManager() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPresenceServiceApi.DESCRIPTOR);
                    if (!this.mRemote.transact(10, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getTravelManager();
                    }
                    parcelObtain2.readException();
                    return ITravelManager.Stub.asInterface(parcelObtain2.readStrongBinder());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public void setApiStatusListener(IApiStatusListener iApiStatusListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPresenceServiceApi.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iApiStatusListener != null ? iApiStatusListener.asBinder() : null);
                    if (!this.mRemote.transact(11, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setApiStatusListener(iApiStatusListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public ICowatchingManager getCowatchingManager() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPresenceServiceApi.DESCRIPTOR);
                    if (!this.mRemote.transact(12, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getCowatchingManager();
                    }
                    parcelObtain2.readException();
                    return ICowatchingManager.Stub.asInterface(parcelObtain2.readStrongBinder());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public IIdAnonymizer getIdAnonymizer() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPresenceServiceApi.DESCRIPTOR);
                    if (!this.mRemote.transact(13, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getIdAnonymizer();
                    }
                    parcelObtain2.readException();
                    return IIdAnonymizer.Stub.asInterface(parcelObtain2.readStrongBinder());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public IRichPresenceManager getRichPresenceManager() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPresenceServiceApi.DESCRIPTOR);
                    if (!this.mRemote.transact(14, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getRichPresenceManager();
                    }
                    parcelObtain2.readException();
                    return IRichPresenceManager.Stub.asInterface(parcelObtain2.readStrongBinder());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public IRequestStreamService getRequestStreamService() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPresenceServiceApi.DESCRIPTOR);
                    if (!this.mRemote.transact(15, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getRequestStreamService();
                    }
                    parcelObtain2.readException();
                    return IRequestStreamService.Stub.asInterface(parcelObtain2.readStrongBinder());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public IDataSyncManager getDataSyncManager() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPresenceServiceApi.DESCRIPTOR);
                    if (!this.mRemote.transact(16, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getDataSyncManager();
                    }
                    parcelObtain2.readException();
                    return IDataSyncManager.Stub.asInterface(parcelObtain2.readStrongBinder());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public IPartyManager getPartyManager() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPresenceServiceApi.DESCRIPTOR);
                    if (!this.mRemote.transact(17, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getPartyManager();
                    }
                    parcelObtain2.readException();
                    return IPartyManager.Stub.asInterface(parcelObtain2.readStrongBinder());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public IMediaSessionSyncEngine getSyncEngineManager() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IPresenceServiceApi.DESCRIPTOR);
                    if (!this.mRemote.transact(18, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSyncEngineManager();
                    }
                    parcelObtain2.readException();
                    return IMediaSessionSyncEngine.Stub.asInterface(parcelObtain2.readStrongBinder());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IPresenceServiceApi iPresenceServiceApi) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iPresenceServiceApi == null) {
                return false;
            }
            Proxy.sDefaultImpl = iPresenceServiceApi;
            return true;
        }

        public static IPresenceServiceApi getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
