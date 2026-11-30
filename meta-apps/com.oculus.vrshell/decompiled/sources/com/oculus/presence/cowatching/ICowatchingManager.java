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
        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.cowatching.ICowatchingManager");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    addEventListener(ICowatchingEventListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    removeEventListener(ICowatchingEventListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    setPresenterData(parcel.readInt() != 0 ? PresenterData.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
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
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    setViewerData(parcel.readInt() != 0 ? ViewerData.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    ViewerDataPair[] viewersData = getViewersData();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(viewersData, 1);
                    return true;
                case 7:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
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
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    requestToPresent();
                    parcel2.writeNoException();
                    return true;
                case 9:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    resignFromPresenting();
                    parcel2.writeNoException();
                    return true;
                case 10:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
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
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    long[] viewerIds = getViewerIds();
                    parcel2.writeNoException();
                    parcel2.writeLongArray(viewerIds);
                    return true;
                case 12:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    boolean inSession = getInSession();
                    parcel2.writeNoException();
                    parcel2.writeInt(inSession ? 1 : 0);
                    return true;
                case 13:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    joinSession();
                    parcel2.writeNoException();
                    return true;
                case 14:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    leaveSession();
                    parcel2.writeNoException();
                    return true;
                case 15:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingManager");
                    IGroup homeGroup = getHomeGroup();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(homeGroup != null ? homeGroup.asBinder() : null);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        public static class Proxy implements ICowatchingManager {
            public static ICowatchingManager sDefaultImpl;
            private IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final void addEventListener(ICowatchingEventListener iCowatchingEventListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    parcelObtain.writeStrongBinder(iCowatchingEventListener != null ? iCowatchingEventListener.asBinder() : null);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.addEventListener(iCowatchingEventListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final void removeEventListener(ICowatchingEventListener iCowatchingEventListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    parcelObtain.writeStrongBinder(iCowatchingEventListener != null ? iCowatchingEventListener.asBinder() : null);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.removeEventListener(iCowatchingEventListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final void setPresenterData(PresenterData presenterData) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (presenterData != null) {
                        parcelObtain.writeInt(1);
                        presenterData.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.setPresenterData(presenterData);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final PresenterData getPresenterData() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getPresenterData();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? PresenterData.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final void setViewerData(ViewerData viewerData) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (viewerData != null) {
                        parcelObtain.writeInt(1);
                        viewerData.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.setViewerData(viewerData);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final ViewerDataPair[] getViewersData() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getViewersData();
                    }
                    parcelObtain2.readException();
                    return (ViewerDataPair[]) parcelObtain2.createTypedArray(ViewerDataPair.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final ViewerData getViewerData(long j) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    parcelObtain.writeLong(j);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getViewerData(j);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? ViewerData.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final void requestToPresent() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.requestToPresent();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final void resignFromPresenting() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (!this.mRemote.transact(9, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.resignFromPresenting();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final SessionData getSessionData() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (!this.mRemote.transact(10, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getSessionData();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? SessionData.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final long[] getViewerIds() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (!this.mRemote.transact(11, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getViewerIds();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.createLongArray();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final boolean getInSession() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (!this.mRemote.transact(12, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getInSession();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final void joinSession() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (!this.mRemote.transact(13, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.joinSession();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final void leaveSession() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (!this.mRemote.transact(14, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.leaveSession();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final IGroup getHomeGroup() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingManager");
                    if (!this.mRemote.transact(15, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getHomeGroup();
                    }
                    parcelObtain2.readException();
                    return IGroup.Stub.asInterface(parcelObtain2.readStrongBinder());
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }
    }
}
