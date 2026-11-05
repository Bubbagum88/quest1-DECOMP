package com.oculus.presence.cowatching;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ICowatchingEventListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.cowatching.ICowatchingEventListener";

    public static class Default implements ICowatchingEventListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.cowatching.ICowatchingEventListener
        public void onApiNotReady() throws RemoteException {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingEventListener
        public void onApiReady() throws RemoteException {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingEventListener
        public void onInSessionChanged(boolean z) throws RemoteException {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingEventListener
        public void onPresenterDataChanged(PresenterData presenterData) throws RemoteException {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingEventListener
        public void onSessionDataChanged(SessionData sessionData) throws RemoteException {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingEventListener
        public void onSessionInterrupted() throws RemoteException {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingEventListener
        public void onViewerIdsChanged(long[] jArr) throws RemoteException {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingEventListener
        public void onViewersDataChanged(long j, ViewerDataPair[] viewerDataPairArr) throws RemoteException {
        }
    }

    void onApiNotReady() throws RemoteException;

    void onApiReady() throws RemoteException;

    void onInSessionChanged(boolean z) throws RemoteException;

    void onPresenterDataChanged(PresenterData presenterData) throws RemoteException;

    void onSessionDataChanged(SessionData sessionData) throws RemoteException;

    void onSessionInterrupted() throws RemoteException;

    void onViewerIdsChanged(long[] jArr) throws RemoteException;

    void onViewersDataChanged(long j, ViewerDataPair[] viewerDataPairArr) throws RemoteException;

    public static abstract class Stub extends Binder implements ICowatchingEventListener {
        static final int TRANSACTION_onApiNotReady = 7;
        static final int TRANSACTION_onApiReady = 6;
        static final int TRANSACTION_onInSessionChanged = 5;
        static final int TRANSACTION_onPresenterDataChanged = 2;
        static final int TRANSACTION_onSessionDataChanged = 1;
        static final int TRANSACTION_onSessionInterrupted = 8;
        static final int TRANSACTION_onViewerIdsChanged = 4;
        static final int TRANSACTION_onViewersDataChanged = 3;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, ICowatchingEventListener.DESCRIPTOR);
        }

        public static ICowatchingEventListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ICowatchingEventListener.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof ICowatchingEventListener)) {
                return (ICowatchingEventListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(ICowatchingEventListener.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(ICowatchingEventListener.DESCRIPTOR);
                    onSessionDataChanged(parcel.readInt() != 0 ? SessionData.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 2:
                    parcel.enforceInterface(ICowatchingEventListener.DESCRIPTOR);
                    onPresenterDataChanged(parcel.readInt() != 0 ? PresenterData.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 3:
                    parcel.enforceInterface(ICowatchingEventListener.DESCRIPTOR);
                    onViewersDataChanged(parcel.readLong(), (ViewerDataPair[]) parcel.createTypedArray(ViewerDataPair.CREATOR));
                    return true;
                case 4:
                    parcel.enforceInterface(ICowatchingEventListener.DESCRIPTOR);
                    onViewerIdsChanged(parcel.createLongArray());
                    return true;
                case 5:
                    parcel.enforceInterface(ICowatchingEventListener.DESCRIPTOR);
                    onInSessionChanged(parcel.readInt() != 0);
                    return true;
                case 6:
                    parcel.enforceInterface(ICowatchingEventListener.DESCRIPTOR);
                    onApiReady();
                    return true;
                case 7:
                    parcel.enforceInterface(ICowatchingEventListener.DESCRIPTOR);
                    onApiNotReady();
                    return true;
                case 8:
                    parcel.enforceInterface(ICowatchingEventListener.DESCRIPTOR);
                    onSessionInterrupted();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements ICowatchingEventListener {
            public static ICowatchingEventListener sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ICowatchingEventListener.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public void onSessionDataChanged(SessionData sessionData) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    if (sessionData != null) {
                        parcelObtain.writeInt(1);
                        sessionData.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onSessionDataChanged(sessionData);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public void onPresenterDataChanged(PresenterData presenterData) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    if (presenterData != null) {
                        parcelObtain.writeInt(1);
                        presenterData.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.mRemote.transact(2, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onPresenterDataChanged(presenterData);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public void onViewersDataChanged(long j, ViewerDataPair[] viewerDataPairArr) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    parcelObtain.writeLong(j);
                    parcelObtain.writeTypedArray(viewerDataPairArr, 0);
                    if (this.mRemote.transact(3, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onViewersDataChanged(j, viewerDataPairArr);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public void onViewerIdsChanged(long[] jArr) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    parcelObtain.writeLongArray(jArr);
                    if (this.mRemote.transact(4, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onViewerIdsChanged(jArr);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public void onInSessionChanged(boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    parcelObtain.writeInt(z ? 1 : 0);
                    if (this.mRemote.transact(5, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onInSessionChanged(z);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public void onApiReady() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    if (this.mRemote.transact(6, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onApiReady();
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public void onApiNotReady() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    if (this.mRemote.transact(7, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onApiNotReady();
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public void onSessionInterrupted() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    if (this.mRemote.transact(8, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().onSessionInterrupted();
                } finally {
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICowatchingEventListener iCowatchingEventListener) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iCowatchingEventListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iCowatchingEventListener;
            return true;
        }

        public static ICowatchingEventListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
