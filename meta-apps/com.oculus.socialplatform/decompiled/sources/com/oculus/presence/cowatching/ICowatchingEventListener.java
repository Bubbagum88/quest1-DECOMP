package com.oculus.presence.cowatching;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes3.dex */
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

    public static abstract class Stub extends Binder implements ICowatchingEventListener {
        public static final int TRANSACTION_onApiNotReady = 7;
        public static final int TRANSACTION_onApiReady = 6;
        public static final int TRANSACTION_onInSessionChanged = 5;
        public static final int TRANSACTION_onPresenterDataChanged = 2;
        public static final int TRANSACTION_onSessionDataChanged = 1;
        public static final int TRANSACTION_onSessionInterrupted = 8;
        public static final int TRANSACTION_onViewerIdsChanged = 4;
        public static final int TRANSACTION_onViewersDataChanged = 3;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(ICowatchingEventListener.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            onSessionDataChanged((SessionData) C1Gc.A0n(parcel, SessionData.CREATOR));
                            return true;
                        case 2:
                            onPresenterDataChanged((PresenterData) C1Gc.A0n(parcel, PresenterData.CREATOR));
                            return true;
                        case 3:
                            onViewersDataChanged(parcel.readLong(), (ViewerDataPair[]) parcel.createTypedArray(ViewerDataPair.CREATOR));
                            return true;
                        case 4:
                            onViewerIdsChanged(parcel.createLongArray());
                            return true;
                        case 5:
                            onInSessionChanged(AnonymousClass001.A1O(parcel.readInt()));
                            return true;
                        case 6:
                            onApiReady();
                            return true;
                        case 7:
                            onApiNotReady();
                            return true;
                        case 8:
                            onSessionInterrupted();
                            return true;
                    }
                }
                if (i == 1598968902) {
                    parcel2.writeString(ICowatchingEventListener.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements ICowatchingEventListener {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ICowatchingEventListener.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public void onApiNotReady() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    C1Gc.A1E(this.mRemote, obtain, 7);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public void onApiReady() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    C1Gc.A1E(this.mRemote, obtain, 6);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public void onInSessionChanged(boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    obtain.writeInt(AnonymousClass001.A1O(z ? 1 : 0) ? 1 : 0);
                    this.mRemote.transact(5, obtain, null, 1);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public void onPresenterDataChanged(PresenterData presenterData) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    C1Gc.A1H(obtain, presenterData, 0);
                    C1Gc.A1E(this.mRemote, obtain, 2);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public void onSessionDataChanged(SessionData sessionData) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    C1Gc.A1H(obtain, sessionData, 0);
                    C1Gd.A17(this.mRemote, obtain);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public void onSessionInterrupted() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    C1Gc.A1E(this.mRemote, obtain, 8);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public void onViewerIdsChanged(long[] jArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    obtain.writeLongArray(jArr);
                    C1Gc.A1E(this.mRemote, obtain, 4);
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public void onViewersDataChanged(long j, ViewerDataPair[] viewerDataPairArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    obtain.writeLong(j);
                    obtain.writeTypedArray(viewerDataPairArr, 0);
                    C1Gc.A1E(this.mRemote, obtain, 3);
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static ICowatchingEventListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICowatchingEventListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof ICowatchingEventListener)) ? new Proxy(iBinder) : (ICowatchingEventListener) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, ICowatchingEventListener.DESCRIPTOR);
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

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
