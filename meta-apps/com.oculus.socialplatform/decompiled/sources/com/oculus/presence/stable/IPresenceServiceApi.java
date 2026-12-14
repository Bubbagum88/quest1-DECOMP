package com.oculus.presence.stable;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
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
import kotlin.C1Gc;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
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

    public static abstract class Stub extends Binder implements IPresenceServiceApi {
        public static final int TRANSACTION_getCowatchingManager = 12;
        public static final int TRANSACTION_getCurrentUser = 8;
        public static final int TRANSACTION_getDataSyncManager = 16;
        public static final int TRANSACTION_getGroupClientManager = 6;
        public static final int TRANSACTION_getGroupProviderManager = 7;
        public static final int TRANSACTION_getHomeProvider = 9;
        public static final int TRANSACTION_getIdAnonymizer = 13;
        public static final int TRANSACTION_getPartyManager = 17;
        public static final int TRANSACTION_getRequestStreamService = 15;
        public static final int TRANSACTION_getRichPresenceManager = 14;
        public static final int TRANSACTION_getSyncEngineManager = 18;
        public static final int TRANSACTION_getTravelManager = 10;
        public static final int TRANSACTION_setApiStatusListener = 11;

        public static class Proxy implements IPresenceServiceApi {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IPresenceServiceApi.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public ICowatchingManager getCowatchingManager() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gc.A1F(C1Gf.A08(obtain, this), obtain, obtain2, 12);
                    return ICowatchingManager.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public User getCurrentUser() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gc.A1F(C1Gf.A08(obtain, this), obtain, obtain2, 8);
                    return (User) C1Gc.A0n(obtain2, User.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public IDataSyncManager getDataSyncManager() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gc.A1F(C1Gf.A08(obtain, this), obtain, obtain2, 16);
                    return IDataSyncManager.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public IClientManager getGroupClientManager() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gc.A1F(C1Gf.A08(obtain, this), obtain, obtain2, 6);
                    return IClientManager.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public IProviderManager getGroupProviderManager() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gc.A1F(C1Gf.A08(obtain, this), obtain, obtain2, 7);
                    return IProviderManager.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public IHomeProvider getHomeProvider() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gc.A1F(C1Gf.A08(obtain, this), obtain, obtain2, 9);
                    return IHomeProvider.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public IIdAnonymizer getIdAnonymizer() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gc.A1F(C1Gf.A08(obtain, this), obtain, obtain2, 13);
                    return IIdAnonymizer.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public IPartyManager getPartyManager() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gc.A1F(C1Gf.A08(obtain, this), obtain, obtain2, 17);
                    return IPartyManager.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public IRequestStreamService getRequestStreamService() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gc.A1F(C1Gf.A08(obtain, this), obtain, obtain2, 15);
                    return IRequestStreamService.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public IRichPresenceManager getRichPresenceManager() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gc.A1F(C1Gf.A08(obtain, this), obtain, obtain2, 14);
                    return IRichPresenceManager.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public IMediaSessionSyncEngine getSyncEngineManager() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gc.A1F(C1Gf.A08(obtain, this), obtain, obtain2, 18);
                    return IMediaSessionSyncEngine.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public ITravelManager getTravelManager() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gc.A1F(C1Gf.A08(obtain, this), obtain, obtain2, 10);
                    return ITravelManager.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public void setApiStatusListener(IApiStatusListener iApiStatusListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPresenceServiceApi.DESCRIPTOR);
                    obtain.writeStrongInterface(iApiStatusListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 11);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    switch (i) {
                        case 6:
                            IClientManager groupClientManager = getGroupClientManager();
                            parcel2.writeNoException();
                            parcel2.writeStrongInterface(groupClientManager);
                            return true;
                        case 7:
                            IProviderManager groupProviderManager = getGroupProviderManager();
                            parcel2.writeNoException();
                            parcel2.writeStrongInterface(groupProviderManager);
                            return true;
                        case 8:
                            User currentUser = getCurrentUser();
                            parcel2.writeNoException();
                            C1Gc.A1H(parcel2, currentUser, 1);
                            return true;
                        case 9:
                            IHomeProvider homeProvider = getHomeProvider();
                            parcel2.writeNoException();
                            parcel2.writeStrongInterface(homeProvider);
                            return true;
                        case 10:
                            ITravelManager travelManager = getTravelManager();
                            parcel2.writeNoException();
                            parcel2.writeStrongInterface(travelManager);
                            return true;
                        case 11:
                            setApiStatusListener(IApiStatusListener.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            return true;
                        case 12:
                            ICowatchingManager cowatchingManager = getCowatchingManager();
                            parcel2.writeNoException();
                            parcel2.writeStrongInterface(cowatchingManager);
                            return true;
                        case 13:
                            IIdAnonymizer idAnonymizer = getIdAnonymizer();
                            parcel2.writeNoException();
                            parcel2.writeStrongInterface(idAnonymizer);
                            return true;
                        case 14:
                            IRichPresenceManager richPresenceManager = getRichPresenceManager();
                            parcel2.writeNoException();
                            parcel2.writeStrongInterface(richPresenceManager);
                            return true;
                        case 15:
                            IRequestStreamService requestStreamService = getRequestStreamService();
                            parcel2.writeNoException();
                            parcel2.writeStrongInterface(requestStreamService);
                            return true;
                        case 16:
                            IDataSyncManager dataSyncManager = getDataSyncManager();
                            parcel2.writeNoException();
                            parcel2.writeStrongInterface(dataSyncManager);
                            return true;
                        case 17:
                            IPartyManager partyManager = getPartyManager();
                            parcel2.writeNoException();
                            parcel2.writeStrongInterface(partyManager);
                            return true;
                        case 18:
                            IMediaSessionSyncEngine syncEngineManager = getSyncEngineManager();
                            parcel2.writeNoException();
                            parcel2.writeStrongInterface(syncEngineManager);
                            return true;
                    }
                }
                if (i == 1598968902) {
                    parcel2.writeString(IPresenceServiceApi.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IPresenceServiceApi asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IPresenceServiceApi.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IPresenceServiceApi)) ? new Proxy(iBinder) : (IPresenceServiceApi) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IPresenceServiceApi.DESCRIPTOR);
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

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
