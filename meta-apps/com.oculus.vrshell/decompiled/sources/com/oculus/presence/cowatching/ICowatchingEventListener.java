package com.oculus.presence.cowatching;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ICowatchingEventListener extends IInterface {
    void onApiNotReady() throws RemoteException;

    void onApiReady() throws RemoteException;

    void onInSessionChanged(boolean z) throws RemoteException;

    void onPresenterDataChanged(PresenterData presenterData) throws RemoteException;

    void onSessionDataChanged(SessionData sessionData) throws RemoteException;

    void onSessionInterrupted() throws RemoteException;

    void onViewerIdsChanged(long[] jArr) throws RemoteException;

    void onViewersDataChanged(long j, ViewerDataPair[] viewerDataPairArr) throws RemoteException;

    public static abstract class Stub extends Binder implements ICowatchingEventListener {
        public static ICowatchingEventListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.presence.cowatching.ICowatchingEventListener");
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof ICowatchingEventListener)) {
                return (ICowatchingEventListener) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.presence.cowatching.ICowatchingEventListener");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingEventListener");
                    onSessionDataChanged(parcel.readInt() != 0 ? SessionData.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 2:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingEventListener");
                    onPresenterDataChanged(parcel.readInt() != 0 ? PresenterData.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 3:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingEventListener");
                    onViewersDataChanged(parcel.readLong(), (ViewerDataPair[]) parcel.createTypedArray(ViewerDataPair.CREATOR));
                    return true;
                case 4:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingEventListener");
                    onViewerIdsChanged(parcel.createLongArray());
                    return true;
                case 5:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingEventListener");
                    onInSessionChanged(parcel.readInt() != 0);
                    return true;
                case 6:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingEventListener");
                    onApiReady();
                    return true;
                case 7:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingEventListener");
                    onApiNotReady();
                    return true;
                case 8:
                    parcel.enforceInterface("com.oculus.presence.cowatching.ICowatchingEventListener");
                    onSessionInterrupted();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        static class Proxy implements ICowatchingEventListener {
            public static ICowatchingEventListener sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public final void onSessionDataChanged(SessionData sessionData) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingEventListener");
                    if (sessionData != null) {
                        parcelObtain.writeInt(1);
                        sessionData.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.mRemote.transact(1, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onSessionDataChanged(sessionData);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public final void onPresenterDataChanged(PresenterData presenterData) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingEventListener");
                    if (presenterData != null) {
                        parcelObtain.writeInt(1);
                        presenterData.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.mRemote.transact(2, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onPresenterDataChanged(presenterData);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public final void onViewersDataChanged(long j, ViewerDataPair[] viewerDataPairArr) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingEventListener");
                    parcelObtain.writeLong(j);
                    parcelObtain.writeTypedArray(viewerDataPairArr, 0);
                    if (this.mRemote.transact(3, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onViewersDataChanged(j, viewerDataPairArr);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public final void onViewerIdsChanged(long[] jArr) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingEventListener");
                    parcelObtain.writeLongArray(jArr);
                    if (this.mRemote.transact(4, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onViewerIdsChanged(jArr);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public final void onInSessionChanged(boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingEventListener");
                    parcelObtain.writeInt(z ? 1 : 0);
                    if (this.mRemote.transact(5, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onInSessionChanged(z);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public final void onApiReady() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingEventListener");
                    if (this.mRemote.transact(6, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onApiReady();
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public final void onApiNotReady() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingEventListener");
                    if (this.mRemote.transact(7, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onApiNotReady();
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public final void onSessionInterrupted() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.presence.cowatching.ICowatchingEventListener");
                    if (this.mRemote.transact(8, parcelObtain, null, 1) || sDefaultImpl == null) {
                        return;
                    }
                    sDefaultImpl.onSessionInterrupted();
                } finally {
                    parcelObtain.recycle();
                }
            }
        }
    }
}
