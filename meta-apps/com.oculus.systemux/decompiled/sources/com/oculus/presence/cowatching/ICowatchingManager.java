package com.oculus.presence.cowatching;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.presence.cowatching.ICowatchingEventListener;
import com.oculus.presence.stable.grouping.IGroup;

/* loaded from: classes.dex */
public interface ICowatchingManager extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.cowatching.ICowatchingManager";

    public static class Default implements ICowatchingManager {
        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public void addEventListener(ICowatchingEventListener iCowatchingEventListener) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public IGroup getHomeGroup() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public boolean getInSession() throws RemoteException {
            return false;
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public PresenterData getPresenterData() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public SessionData getSessionData() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public ViewerData getViewerData(long j) throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public long[] getViewerIds() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public ViewerDataPair[] getViewersData() throws RemoteException {
            return null;
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public void joinSession() throws RemoteException {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public void leaveSession() throws RemoteException {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public void removeEventListener(ICowatchingEventListener iCowatchingEventListener) throws RemoteException {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public void requestToPresent() throws RemoteException {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public void resignFromPresenting() throws RemoteException {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public void setPresenterData(PresenterData presenterData) throws RemoteException {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public void setViewerData(ViewerData viewerData) throws RemoteException {
        }
    }

    void addEventListener(ICowatchingEventListener iCowatchingEventListener) throws RemoteException;

    IGroup getHomeGroup() throws RemoteException;

    boolean getInSession() throws RemoteException;

    PresenterData getPresenterData() throws RemoteException;

    SessionData getSessionData() throws RemoteException;

    ViewerData getViewerData(long j) throws RemoteException;

    long[] getViewerIds() throws RemoteException;

    ViewerDataPair[] getViewersData() throws RemoteException;

    void joinSession() throws RemoteException;

    void leaveSession() throws RemoteException;

    void removeEventListener(ICowatchingEventListener iCowatchingEventListener) throws RemoteException;

    void requestToPresent() throws RemoteException;

    void resignFromPresenting() throws RemoteException;

    void setPresenterData(PresenterData presenterData) throws RemoteException;

    void setViewerData(ViewerData viewerData) throws RemoteException;

    public static abstract class Stub extends Binder implements ICowatchingManager {
        static final int TRANSACTION_addEventListener = 1;
        static final int TRANSACTION_getHomeGroup = 15;
        static final int TRANSACTION_getInSession = 12;
        static final int TRANSACTION_getPresenterData = 4;
        static final int TRANSACTION_getSessionData = 10;
        static final int TRANSACTION_getViewerData = 7;
        static final int TRANSACTION_getViewerIds = 11;
        static final int TRANSACTION_getViewersData = 6;
        static final int TRANSACTION_joinSession = 13;
        static final int TRANSACTION_leaveSession = 14;
        static final int TRANSACTION_removeEventListener = 2;
        static final int TRANSACTION_requestToPresent = 8;
        static final int TRANSACTION_resignFromPresenting = 9;
        static final int TRANSACTION_setPresenterData = 3;
        static final int TRANSACTION_setViewerData = 5;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, ICowatchingManager.DESCRIPTOR);
        }

        public static ICowatchingManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ICowatchingManager.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof ICowatchingManager)) {
                return (ICowatchingManager) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(ICowatchingManager.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    addEventListener(ICowatchingEventListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    removeEventListener(ICowatchingEventListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    setPresenterData(parcel.readInt() != 0 ? PresenterData.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    PresenterData presenterData = getPresenterData();
                    parcel2.writeNoException();
                    if (presenterData != null) {
                        parcel2.writeInt(1);
                        presenterData.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 5:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    setViewerData(parcel.readInt() != 0 ? ViewerData.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    ViewerDataPair[] viewersData = getViewersData();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(viewersData, 1);
                    return true;
                case 7:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    ViewerData viewerData = getViewerData(parcel.readLong());
                    parcel2.writeNoException();
                    if (viewerData != null) {
                        parcel2.writeInt(1);
                        viewerData.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 8:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    requestToPresent();
                    parcel2.writeNoException();
                    return true;
                case 9:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    resignFromPresenting();
                    parcel2.writeNoException();
                    return true;
                case 10:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    SessionData sessionData = getSessionData();
                    parcel2.writeNoException();
                    if (sessionData != null) {
                        parcel2.writeInt(1);
                        sessionData.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 11:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    long[] viewerIds = getViewerIds();
                    parcel2.writeNoException();
                    parcel2.writeLongArray(viewerIds);
                    return true;
                case 12:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    boolean inSession = getInSession();
                    parcel2.writeNoException();
                    parcel2.writeInt(inSession ? 1 : 0);
                    return true;
                case 13:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    joinSession();
                    parcel2.writeNoException();
                    return true;
                case 14:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    leaveSession();
                    parcel2.writeNoException();
                    return true;
                case 15:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    IGroup homeGroup = getHomeGroup();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(homeGroup != null ? homeGroup.asBinder() : null);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements ICowatchingManager {
            public static ICowatchingManager sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ICowatchingManager.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public void addEventListener(ICowatchingEventListener iCowatchingEventListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iCowatchingEventListener != null ? iCowatchingEventListener.asBinder() : null);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().addEventListener(iCowatchingEventListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public void removeEventListener(ICowatchingEventListener iCowatchingEventListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iCowatchingEventListener != null ? iCowatchingEventListener.asBinder() : null);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().removeEventListener(iCowatchingEventListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public void setPresenterData(PresenterData presenterData) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (presenterData != null) {
                        parcelObtain.writeInt(1);
                        presenterData.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setPresenterData(presenterData);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public PresenterData getPresenterData() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getPresenterData();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? PresenterData.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public void setViewerData(ViewerData viewerData) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (viewerData != null) {
                        parcelObtain.writeInt(1);
                        viewerData.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setViewerData(viewerData);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public ViewerDataPair[] getViewersData() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getViewersData();
                    }
                    parcelObtain2.readException();
                    return (ViewerDataPair[]) parcelObtain2.createTypedArray(ViewerDataPair.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public ViewerData getViewerData(long j) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    parcelObtain.writeLong(j);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getViewerData(j);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? ViewerData.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public void requestToPresent() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().requestToPresent();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public void resignFromPresenting() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (!this.mRemote.transact(9, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().resignFromPresenting();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public SessionData getSessionData() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (!this.mRemote.transact(10, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSessionData();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? SessionData.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public long[] getViewerIds() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (!this.mRemote.transact(11, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getViewerIds();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.createLongArray();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public boolean getInSession() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (!this.mRemote.transact(12, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getInSession();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public void joinSession() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (!this.mRemote.transact(13, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().joinSession();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public void leaveSession() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (!this.mRemote.transact(14, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().leaveSession();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public IGroup getHomeGroup() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (!this.mRemote.transact(15, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getHomeGroup();
                    }
                    parcelObtain2.readException();
                    return IGroup.Stub.asInterface(parcelObtain2.readStrongBinder());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICowatchingManager iCowatchingManager) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iCowatchingManager == null) {
                return false;
            }
            Proxy.sDefaultImpl = iCowatchingManager;
            return true;
        }

        public static ICowatchingManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
