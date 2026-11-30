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
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.stable.IPresenceServiceApi");
                return true;
            }
            IApiStatusListener proxy = null;
            switch (i) {
                case 6:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    IClientManager groupClientManager = getGroupClientManager();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(groupClientManager != null ? groupClientManager.asBinder() : null);
                    return true;
                case 7:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    IProviderManager groupProviderManager = getGroupProviderManager();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(groupProviderManager != null ? groupProviderManager.asBinder() : null);
                    return true;
                case 8:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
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
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    IHomeProvider homeProvider = getHomeProvider();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(homeProvider != null ? homeProvider.asBinder() : null);
                    return true;
                case 10:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    ITravelManager travelManager = getTravelManager();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(travelManager != null ? travelManager.asBinder() : null);
                    return true;
                case 11:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    IBinder strongBinder = parcel.readStrongBinder();
                    if (strongBinder != null) {
                        IInterface iInterfaceQueryLocalInterface = strongBinder.queryLocalInterface("com.oculus.presence.IApiStatusListener");
                        if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IApiStatusListener)) {
                            proxy = (IApiStatusListener) iInterfaceQueryLocalInterface;
                        } else {
                            proxy = new IApiStatusListener.Stub.Proxy(strongBinder);
                        }
                    }
                    setApiStatusListener(proxy);
                    parcel2.writeNoException();
                    return true;
                case 12:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    ICowatchingManager cowatchingManager = getCowatchingManager();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(cowatchingManager != null ? cowatchingManager.asBinder() : null);
                    return true;
                case 13:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    IIdAnonymizer idAnonymizer = getIdAnonymizer();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(idAnonymizer != null ? idAnonymizer.asBinder() : null);
                    return true;
                case 14:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    IRichPresenceManager richPresenceManager = getRichPresenceManager();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(richPresenceManager != null ? richPresenceManager.asBinder() : null);
                    return true;
                case 15:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    IRequestStreamService requestStreamService = getRequestStreamService();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(requestStreamService != null ? requestStreamService.asBinder() : null);
                    return true;
                case 16:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    IDataSyncManager dataSyncManager = getDataSyncManager();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(dataSyncManager != null ? dataSyncManager.asBinder() : null);
                    return true;
                case 17:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    IPartyManager partyManager = getPartyManager();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(partyManager != null ? partyManager.asBinder() : null);
                    return true;
                case 18:
                    parcel.enforceInterface("com.oculus.presence.stable.IPresenceServiceApi");
                    IMediaSessionSyncEngine syncEngineManager = getSyncEngineManager();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(syncEngineManager != null ? syncEngineManager.asBinder() : null);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        public static class Proxy implements IPresenceServiceApi {
            public static IPresenceServiceApi sDefaultImpl;
            private IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final IClientManager getGroupClientManager() throws RemoteException {
                IClientManager proxy;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getGroupClientManager();
                    }
                    parcelObtain2.readException();
                    IBinder strongBinder = parcelObtain2.readStrongBinder();
                    if (strongBinder == null) {
                        proxy = null;
                    } else {
                        IInterface iInterfaceQueryLocalInterface = strongBinder.queryLocalInterface("com.oculus.presence.stable.grouping.IClientManager");
                        if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IClientManager)) {
                            proxy = (IClientManager) iInterfaceQueryLocalInterface;
                        } else {
                            proxy = new IClientManager.Stub.Proxy(strongBinder);
                        }
                    }
                    return proxy;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final IProviderManager getGroupProviderManager() throws RemoteException {
                IProviderManager proxy;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getGroupProviderManager();
                    }
                    parcelObtain2.readException();
                    IBinder strongBinder = parcelObtain2.readStrongBinder();
                    if (strongBinder == null) {
                        proxy = null;
                    } else {
                        IInterface iInterfaceQueryLocalInterface = strongBinder.queryLocalInterface("com.oculus.presence.stable.grouping.IProviderManager");
                        if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IProviderManager)) {
                            proxy = (IProviderManager) iInterfaceQueryLocalInterface;
                        } else {
                            proxy = new IProviderManager.Stub.Proxy(strongBinder);
                        }
                    }
                    return proxy;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final User getCurrentUser() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getCurrentUser();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? User.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final IHomeProvider getHomeProvider() throws RemoteException {
                IHomeProvider proxy;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.mRemote.transact(9, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getHomeProvider();
                    }
                    parcelObtain2.readException();
                    IBinder strongBinder = parcelObtain2.readStrongBinder();
                    if (strongBinder == null) {
                        proxy = null;
                    } else {
                        IInterface iInterfaceQueryLocalInterface = strongBinder.queryLocalInterface("com.oculus.presence.IHomeProvider");
                        if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IHomeProvider)) {
                            proxy = (IHomeProvider) iInterfaceQueryLocalInterface;
                        } else {
                            proxy = new IHomeProvider.Stub.Proxy(strongBinder);
                        }
                    }
                    return proxy;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final ITravelManager getTravelManager() throws RemoteException {
                ITravelManager proxy;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.mRemote.transact(10, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getTravelManager();
                    }
                    parcelObtain2.readException();
                    IBinder strongBinder = parcelObtain2.readStrongBinder();
                    if (strongBinder == null) {
                        proxy = null;
                    } else {
                        IInterface iInterfaceQueryLocalInterface = strongBinder.queryLocalInterface("com.oculus.presence.ITravelManager");
                        if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof ITravelManager)) {
                            proxy = (ITravelManager) iInterfaceQueryLocalInterface;
                        } else {
                            proxy = new ITravelManager.Stub.Proxy(strongBinder);
                        }
                    }
                    return proxy;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final void setApiStatusListener(IApiStatusListener iApiStatusListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    parcelObtain.writeStrongBinder(iApiStatusListener != null ? iApiStatusListener.asBinder() : null);
                    if (!this.mRemote.transact(11, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.setApiStatusListener(iApiStatusListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final ICowatchingManager getCowatchingManager() throws RemoteException {
                ICowatchingManager proxy;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.mRemote.transact(12, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getCowatchingManager();
                    }
                    parcelObtain2.readException();
                    IBinder strongBinder = parcelObtain2.readStrongBinder();
                    if (strongBinder == null) {
                        proxy = null;
                    } else {
                        IInterface iInterfaceQueryLocalInterface = strongBinder.queryLocalInterface("com.oculus.presence.cowatching.ICowatchingManager");
                        if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof ICowatchingManager)) {
                            proxy = (ICowatchingManager) iInterfaceQueryLocalInterface;
                        } else {
                            proxy = new ICowatchingManager.Stub.Proxy(strongBinder);
                        }
                    }
                    return proxy;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final IIdAnonymizer getIdAnonymizer() throws RemoteException {
                IIdAnonymizer proxy;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.mRemote.transact(13, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getIdAnonymizer();
                    }
                    parcelObtain2.readException();
                    IBinder strongBinder = parcelObtain2.readStrongBinder();
                    if (strongBinder == null) {
                        proxy = null;
                    } else {
                        IInterface iInterfaceQueryLocalInterface = strongBinder.queryLocalInterface("com.oculus.presence.IIdAnonymizer");
                        if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IIdAnonymizer)) {
                            proxy = (IIdAnonymizer) iInterfaceQueryLocalInterface;
                        } else {
                            proxy = new IIdAnonymizer.Stub.Proxy(strongBinder);
                        }
                    }
                    return proxy;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final IRichPresenceManager getRichPresenceManager() throws RemoteException {
                IRichPresenceManager proxy;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.mRemote.transact(14, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getRichPresenceManager();
                    }
                    parcelObtain2.readException();
                    IBinder strongBinder = parcelObtain2.readStrongBinder();
                    if (strongBinder == null) {
                        proxy = null;
                    } else {
                        IInterface iInterfaceQueryLocalInterface = strongBinder.queryLocalInterface("com.oculus.presence.presencestate.IRichPresenceManager");
                        if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IRichPresenceManager)) {
                            proxy = (IRichPresenceManager) iInterfaceQueryLocalInterface;
                        } else {
                            proxy = new IRichPresenceManager.Stub.Proxy(strongBinder);
                        }
                    }
                    return proxy;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final IRequestStreamService getRequestStreamService() throws RemoteException {
                IRequestStreamService proxy;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.mRemote.transact(15, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getRequestStreamService();
                    }
                    parcelObtain2.readException();
                    IBinder strongBinder = parcelObtain2.readStrongBinder();
                    if (strongBinder == null) {
                        proxy = null;
                    } else {
                        IInterface iInterfaceQueryLocalInterface = strongBinder.queryLocalInterface("com.oculus.presence.realtimeinfra.IRequestStreamService");
                        if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IRequestStreamService)) {
                            proxy = (IRequestStreamService) iInterfaceQueryLocalInterface;
                        } else {
                            proxy = new IRequestStreamService.Stub.Proxy(strongBinder);
                        }
                    }
                    return proxy;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final IDataSyncManager getDataSyncManager() throws RemoteException {
                IDataSyncManager proxy;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.mRemote.transact(16, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getDataSyncManager();
                    }
                    parcelObtain2.readException();
                    IBinder strongBinder = parcelObtain2.readStrongBinder();
                    if (strongBinder == null) {
                        proxy = null;
                    } else {
                        IInterface iInterfaceQueryLocalInterface = strongBinder.queryLocalInterface("com.oculus.presence.datasync.IDataSyncManager");
                        if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IDataSyncManager)) {
                            proxy = (IDataSyncManager) iInterfaceQueryLocalInterface;
                        } else {
                            proxy = new IDataSyncManager.Stub.Proxy(strongBinder);
                        }
                    }
                    return proxy;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final IPartyManager getPartyManager() throws RemoteException {
                IPartyManager proxy;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.mRemote.transact(17, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getPartyManager();
                    }
                    parcelObtain2.readException();
                    IBinder strongBinder = parcelObtain2.readStrongBinder();
                    if (strongBinder == null) {
                        proxy = null;
                    } else {
                        IInterface iInterfaceQueryLocalInterface = strongBinder.queryLocalInterface("com.oculus.presence.stable.party.IPartyManager");
                        if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IPartyManager)) {
                            proxy = (IPartyManager) iInterfaceQueryLocalInterface;
                        } else {
                            proxy = new IPartyManager.Stub.Proxy(strongBinder);
                        }
                    }
                    return proxy;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final IMediaSessionSyncEngine getSyncEngineManager() throws RemoteException {
                IMediaSessionSyncEngine proxy;
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.stable.IPresenceServiceApi");
                    if (!this.mRemote.transact(18, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getSyncEngineManager();
                    }
                    parcelObtain2.readException();
                    IBinder strongBinder = parcelObtain2.readStrongBinder();
                    if (strongBinder == null) {
                        proxy = null;
                    } else {
                        IInterface iInterfaceQueryLocalInterface = strongBinder.queryLocalInterface("com.oculus.presence.syncengine.IMediaSessionSyncEngine");
                        if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IMediaSessionSyncEngine)) {
                            proxy = (IMediaSessionSyncEngine) iInterfaceQueryLocalInterface;
                        } else {
                            proxy = new IMediaSessionSyncEngine.Stub.Proxy(strongBinder);
                        }
                    }
                    return proxy;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }
    }
}
