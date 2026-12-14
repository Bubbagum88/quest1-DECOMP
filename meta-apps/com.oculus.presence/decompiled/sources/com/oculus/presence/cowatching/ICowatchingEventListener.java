package com.oculus.presence.cowatching;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface ICowatchingEventListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.cowatching.ICowatchingEventListener";

    public class Default implements ICowatchingEventListener {
        @Override // com.oculus.presence.cowatching.ICowatchingEventListener
        public final void A3r() {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingEventListener
        public final void A3s() {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingEventListener
        public final void A4E(boolean z) {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingEventListener
        public final void A4N(PresenterData presenterData) {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingEventListener
        public final void A4W(SessionData sessionData) {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingEventListener
        public final void A4Y() {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingEventListener
        public final void A4m(long[] jArr) {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingEventListener
        public final void A4n(long j, ViewerDataPair[] viewerDataPairArr) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements ICowatchingEventListener {
        public static final int TRANSACTION_onApiNotReady = 7;
        public static final int TRANSACTION_onApiReady = 6;
        public static final int TRANSACTION_onInSessionChanged = 5;
        public static final int TRANSACTION_onPresenterDataChanged = 2;
        public static final int TRANSACTION_onSessionDataChanged = 1;
        public static final int TRANSACTION_onSessionInterrupted = 8;
        public static final int TRANSACTION_onViewerIdsChanged = 4;
        public static final int TRANSACTION_onViewersDataChanged = 3;

        public class Proxy implements ICowatchingEventListener {
            public static ICowatchingEventListener sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public final void A3r() {
                ICowatchingEventListener iCowatchingEventListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    if (!AnonymousClass003.A0w(this.mRemote, obtain, 7) && (iCowatchingEventListener = sDefaultImpl) != null) {
                        iCowatchingEventListener.A3r();
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public final void A3s() {
                ICowatchingEventListener iCowatchingEventListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    if (!AnonymousClass003.A0w(this.mRemote, obtain, 6) && (iCowatchingEventListener = sDefaultImpl) != null) {
                        iCowatchingEventListener.A3s();
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public final void A4E(boolean z) {
                ICowatchingEventListener iCowatchingEventListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    obtain.writeInt(AnonymousClass000.A1S(z ? 1 : 0) ? 1 : 0);
                    if (!this.mRemote.transact(5, obtain, null, 1) && (iCowatchingEventListener = sDefaultImpl) != null) {
                        iCowatchingEventListener.A4E(z);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public final void A4N(PresenterData presenterData) {
                ICowatchingEventListener iCowatchingEventListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    if (presenterData != null) {
                        obtain.writeInt(1);
                        presenterData.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(2, obtain, null, 1) && (iCowatchingEventListener = sDefaultImpl) != null) {
                        iCowatchingEventListener.A4N(presenterData);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public final void A4W(SessionData sessionData) {
                ICowatchingEventListener iCowatchingEventListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    if (sessionData != null) {
                        obtain.writeInt(1);
                        sessionData.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, null, 1) && (iCowatchingEventListener = sDefaultImpl) != null) {
                        iCowatchingEventListener.A4W(sessionData);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public final void A4Y() {
                ICowatchingEventListener iCowatchingEventListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    if (!AnonymousClass003.A0w(this.mRemote, obtain, 8) && (iCowatchingEventListener = sDefaultImpl) != null) {
                        iCowatchingEventListener.A4Y();
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public final void A4m(long[] jArr) {
                ICowatchingEventListener iCowatchingEventListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    obtain.writeLongArray(jArr);
                    if (!AnonymousClass003.A0w(this.mRemote, obtain, 4) && (iCowatchingEventListener = sDefaultImpl) != null) {
                        iCowatchingEventListener.A4m(jArr);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingEventListener
            public final void A4n(long j, ViewerDataPair[] viewerDataPairArr) {
                ICowatchingEventListener iCowatchingEventListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    obtain.writeLong(j);
                    obtain.writeTypedArray(viewerDataPairArr, 0);
                    if (!AnonymousClass003.A0w(this.mRemote, obtain, 3) && (iCowatchingEventListener = sDefaultImpl) != null) {
                        iCowatchingEventListener.A4n(j, viewerDataPairArr);
                    }
                } finally {
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString(ICowatchingEventListener.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    A4W(AnonymousClass001.A02(parcel, ICowatchingEventListener.DESCRIPTOR) != 0 ? (SessionData) SessionData.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 2:
                    A4N(AnonymousClass001.A02(parcel, ICowatchingEventListener.DESCRIPTOR) != 0 ? (PresenterData) PresenterData.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 3:
                    A4n(C02000zV.A0H(parcel, ICowatchingEventListener.DESCRIPTOR), (ViewerDataPair[]) parcel.createTypedArray(ViewerDataPair.CREATOR));
                    return true;
                case 4:
                    parcel.enforceInterface(ICowatchingEventListener.DESCRIPTOR);
                    A4m(parcel.createLongArray());
                    return true;
                case 5:
                    A4E(AnonymousClass000.A1S(AnonymousClass001.A02(parcel, ICowatchingEventListener.DESCRIPTOR)));
                    return true;
                case 6:
                    parcel.enforceInterface(ICowatchingEventListener.DESCRIPTOR);
                    A3s();
                    return true;
                case 7:
                    parcel.enforceInterface(ICowatchingEventListener.DESCRIPTOR);
                    A3r();
                    return true;
                case 8:
                    parcel.enforceInterface(ICowatchingEventListener.DESCRIPTOR);
                    A4Y();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        public static ICowatchingEventListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICowatchingEventListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof ICowatchingEventListener)) ? new Proxy(iBinder) : (ICowatchingEventListener) queryLocalInterface;
        }

        public static ICowatchingEventListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(ICowatchingEventListener iCowatchingEventListener) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iCowatchingEventListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iCowatchingEventListener;
            return true;
        }

        public Stub() {
            attachInterface(this, ICowatchingEventListener.DESCRIPTOR);
        }
    }

    void A3r();

    void A3s();

    void A4E(boolean z);

    void A4N(PresenterData presenterData);

    void A4W(SessionData sessionData);

    void A4Y();

    void A4m(long[] jArr);

    void A4n(long j, ViewerDataPair[] viewerDataPairArr);
}
