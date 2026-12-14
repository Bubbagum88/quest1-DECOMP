package com.oculus.presence.cowatching;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import com.oculus.presence.cowatching.ICowatchingEventListener;
import com.oculus.presence.stable.grouping.IGroup;
import kotlin.C1Gc;

/* loaded from: classes3.dex */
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

    public static abstract class Stub extends Binder implements ICowatchingManager {
        public static final int TRANSACTION_addEventListener = 1;
        public static final int TRANSACTION_getHomeGroup = 15;
        public static final int TRANSACTION_getInSession = 12;
        public static final int TRANSACTION_getPresenterData = 4;
        public static final int TRANSACTION_getSessionData = 10;
        public static final int TRANSACTION_getViewerData = 7;
        public static final int TRANSACTION_getViewerIds = 11;
        public static final int TRANSACTION_getViewersData = 6;
        public static final int TRANSACTION_joinSession = 13;
        public static final int TRANSACTION_leaveSession = 14;
        public static final int TRANSACTION_removeEventListener = 2;
        public static final int TRANSACTION_requestToPresent = 8;
        public static final int TRANSACTION_resignFromPresenting = 9;
        public static final int TRANSACTION_setPresenterData = 3;
        public static final int TRANSACTION_setViewerData = 5;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            addEventListener(ICowatchingEventListener.Stub.asInterface(parcel.readStrongBinder()));
                            break;
                        case 2:
                            removeEventListener(ICowatchingEventListener.Stub.asInterface(parcel.readStrongBinder()));
                            break;
                        case 3:
                            setPresenterData((PresenterData) C1Gc.A0n(parcel, PresenterData.CREATOR));
                            break;
                        case 4:
                            PresenterData presenterData = getPresenterData();
                            parcel2.writeNoException();
                            C1Gc.A1H(parcel2, presenterData, 1);
                            return true;
                        case 5:
                            setViewerData((ViewerData) C1Gc.A0n(parcel, ViewerData.CREATOR));
                            break;
                        case 6:
                            ViewerDataPair[] viewersData = getViewersData();
                            parcel2.writeNoException();
                            parcel2.writeTypedArray(viewersData, 1);
                            return true;
                        case 7:
                            ViewerData viewerData = getViewerData(parcel.readLong());
                            parcel2.writeNoException();
                            C1Gc.A1H(parcel2, viewerData, 1);
                            return true;
                        case 8:
                            requestToPresent();
                            break;
                        case 9:
                            resignFromPresenting();
                            break;
                        case 10:
                            SessionData sessionData = getSessionData();
                            parcel2.writeNoException();
                            C1Gc.A1H(parcel2, sessionData, 1);
                            return true;
                        case 11:
                            long[] viewerIds = getViewerIds();
                            parcel2.writeNoException();
                            parcel2.writeLongArray(viewerIds);
                            return true;
                        case 12:
                            boolean inSession = getInSession();
                            parcel2.writeNoException();
                            parcel2.writeInt(inSession ? 1 : 0);
                            return true;
                        case 13:
                            joinSession();
                            break;
                        case 14:
                            leaveSession();
                            break;
                        case 15:
                            IGroup homeGroup = getHomeGroup();
                            parcel2.writeNoException();
                            parcel2.writeStrongInterface(homeGroup);
                            return true;
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(ICowatchingManager.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements ICowatchingManager {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ICowatchingManager.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public void addEventListener(ICowatchingEventListener iCowatchingEventListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    obtain.writeStrongInterface(iCowatchingEventListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 1);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public IGroup getHomeGroup() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 15);
                    return IGroup.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public boolean getInSession() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    this.mRemote.transact(12, obtain, obtain2, 0);
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public PresenterData getPresenterData() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 4);
                    return (PresenterData) C1Gc.A0n(obtain2, PresenterData.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public SessionData getSessionData() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 10);
                    return (SessionData) C1Gc.A0n(obtain2, SessionData.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public ViewerData getViewerData(long j) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    obtain.writeLong(j);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 7);
                    return (ViewerData) C1Gc.A0n(obtain2, ViewerData.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public long[] getViewerIds() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 11);
                    return obtain2.createLongArray();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public ViewerDataPair[] getViewersData() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 6);
                    return (ViewerDataPair[]) obtain2.createTypedArray(ViewerDataPair.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public void joinSession() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 13);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public void leaveSession() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 14);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public void removeEventListener(ICowatchingEventListener iCowatchingEventListener) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    obtain.writeStrongInterface(iCowatchingEventListener);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public void requestToPresent() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 8);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public void resignFromPresenting() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 9);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public void setPresenterData(PresenterData presenterData) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    C1Gc.A1H(obtain, presenterData, 0);
                    this.mRemote.transact(3, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public void setViewerData(ViewerData viewerData) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    C1Gc.A1H(obtain, viewerData, 0);
                    this.mRemote.transact(5, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static ICowatchingManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICowatchingManager.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof ICowatchingManager)) ? new Proxy(iBinder) : (ICowatchingManager) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, ICowatchingManager.DESCRIPTOR);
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

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
