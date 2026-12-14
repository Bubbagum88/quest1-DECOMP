package com.oculus.presence.cowatching;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.presence.cowatching.ICowatchingEventListener;
import com.oculus.presence.stable.grouping.IGroup;

/* loaded from: classes2.dex */
public interface ICowatchingManager extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.cowatching.ICowatchingManager";

    public class Default implements ICowatchingManager {
        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public final void A12(ICowatchingEventListener iCowatchingEventListener) {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public final IGroup A2N() {
            return null;
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public final boolean A2V() {
            return false;
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public final PresenterData A2q() {
            return null;
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public final SessionData A34() {
            return null;
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public final ViewerData A3J(long j) {
            return null;
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public final long[] A3K() {
            return null;
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public final ViewerDataPair[] A3L() {
            return null;
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public final void A3h() {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public final void A3m() {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public final void A5H(ICowatchingEventListener iCowatchingEventListener) {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public final void A5W() {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public final void A5Y() {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public final void A68(PresenterData presenterData) {
        }

        @Override // com.oculus.presence.cowatching.ICowatchingManager
        public final void A6E(ViewerData viewerData) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements ICowatchingManager {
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

        public class Proxy implements ICowatchingManager {
            public static ICowatchingManager sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final void A12(ICowatchingEventListener iCowatchingEventListener) {
                ICowatchingManager iCowatchingManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iCowatchingEventListener != null ? iCowatchingEventListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 1) || (iCowatchingManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iCowatchingManager.A12(iCowatchingEventListener);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final IGroup A2N() {
                ICowatchingManager iCowatchingManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    return (C02000zV.A1Q(this.mRemote, obtain, obtain2, 15) || (iCowatchingManager = sDefaultImpl) == null) ? IGroup.Stub.asInterface(C02000zV.A0K(obtain2)) : iCowatchingManager.A2N();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final boolean A2V() {
                ICowatchingManager iCowatchingManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (this.mRemote.transact(12, obtain, obtain2, 0) || (iCowatchingManager = sDefaultImpl) == null) {
                        return C02000zV.A04(obtain2) != 0;
                    }
                    return iCowatchingManager.A2V();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final PresenterData A2q() {
                ICowatchingManager iCowatchingManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    return (C02000zV.A1Q(this.mRemote, obtain, obtain2, 4) || (iCowatchingManager = sDefaultImpl) == null) ? C02000zV.A04(obtain2) != 0 ? (PresenterData) PresenterData.CREATOR.createFromParcel(obtain2) : null : iCowatchingManager.A2q();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final SessionData A34() {
                ICowatchingManager iCowatchingManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    return (C02000zV.A1Q(this.mRemote, obtain, obtain2, 10) || (iCowatchingManager = sDefaultImpl) == null) ? C02000zV.A04(obtain2) != 0 ? (SessionData) SessionData.CREATOR.createFromParcel(obtain2) : null : iCowatchingManager.A34();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final ViewerData A3J(long j) {
                ICowatchingManager iCowatchingManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    obtain.writeLong(j);
                    return (C02000zV.A1Q(this.mRemote, obtain, obtain2, 7) || (iCowatchingManager = sDefaultImpl) == null) ? C02000zV.A04(obtain2) != 0 ? (ViewerData) ViewerData.CREATOR.createFromParcel(obtain2) : null : iCowatchingManager.A3J(j);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final long[] A3K() {
                long[] createLongArray;
                ICowatchingManager iCowatchingManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 11) || (iCowatchingManager = sDefaultImpl) == null) {
                        obtain2.readException();
                        createLongArray = obtain2.createLongArray();
                    } else {
                        createLongArray = iCowatchingManager.A3K();
                    }
                    return createLongArray;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final ViewerDataPair[] A3L() {
                ViewerDataPair[] viewerDataPairArr;
                ICowatchingManager iCowatchingManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 6) || (iCowatchingManager = sDefaultImpl) == null) {
                        obtain2.readException();
                        viewerDataPairArr = (ViewerDataPair[]) obtain2.createTypedArray(ViewerDataPair.CREATOR);
                    } else {
                        viewerDataPairArr = iCowatchingManager.A3L();
                    }
                    return viewerDataPairArr;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final void A3h() {
                ICowatchingManager iCowatchingManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 13) || (iCowatchingManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iCowatchingManager.A3h();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final void A3m() {
                ICowatchingManager iCowatchingManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 14) || (iCowatchingManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iCowatchingManager.A3m();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final void A5H(ICowatchingEventListener iCowatchingEventListener) {
                ICowatchingManager iCowatchingManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iCowatchingEventListener != null ? iCowatchingEventListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 2) || (iCowatchingManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iCowatchingManager.A5H(iCowatchingEventListener);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final void A5W() {
                ICowatchingManager iCowatchingManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 8) || (iCowatchingManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iCowatchingManager.A5W();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final void A5Y() {
                ICowatchingManager iCowatchingManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 9) || (iCowatchingManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iCowatchingManager.A5Y();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final void A68(PresenterData presenterData) {
                ICowatchingManager iCowatchingManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (presenterData != null) {
                        obtain.writeInt(1);
                        presenterData.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.mRemote.transact(3, obtain, obtain2, 0) || (iCowatchingManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iCowatchingManager.A68(presenterData);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.cowatching.ICowatchingManager
            public final void A6E(ViewerData viewerData) {
                ICowatchingManager iCowatchingManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingManager.DESCRIPTOR);
                    if (viewerData != null) {
                        obtain.writeInt(1);
                        viewerData.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.mRemote.transact(5, obtain, obtain2, 0) || (iCowatchingManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iCowatchingManager.A6E(viewerData);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        /* JADX WARN: Multi-variable type inference failed */
        /* JADX WARN: Type inference failed for: r3v0 */
        /* JADX WARN: Type inference failed for: r3v2, types: [int] */
        /* JADX WARN: Type inference failed for: r3v3 */
        /* JADX WARN: Type inference failed for: r3v4 */
        /* JADX WARN: Type inference failed for: r3v5 */
        /* JADX WARN: Type inference failed for: r7v0, types: [android.os.Parcel] */
        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString(ICowatchingManager.DESCRIPTOR);
                return true;
            }
            ?? r3 = 0;
            r3 = 0;
            r3 = 0;
            switch (i) {
                case 1:
                    A12(ICowatchingEventListener.Stub.asInterface(C02000zV.A0L(parcel, ICowatchingManager.DESCRIPTOR)));
                    parcel2.writeNoException();
                    return true;
                case 2:
                    A5H(ICowatchingEventListener.Stub.asInterface(C02000zV.A0L(parcel, ICowatchingManager.DESCRIPTOR)));
                    parcel2.writeNoException();
                    return true;
                case 3:
                    A68(AnonymousClass001.A02(parcel, ICowatchingManager.DESCRIPTOR) != 0 ? (PresenterData) PresenterData.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    PresenterData A2q = A2q();
                    parcel2.writeNoException();
                    if (A2q != null) {
                        parcel2.writeInt(1);
                        A2q.writeToParcel(parcel2, 1);
                        return true;
                    }
                    parcel2.writeInt(r3);
                    return true;
                case 5:
                    A6E(AnonymousClass001.A02(parcel, ICowatchingManager.DESCRIPTOR) != 0 ? (ViewerData) ViewerData.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    ViewerDataPair[] A3L = A3L();
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(A3L, 1);
                    return true;
                case 7:
                    ViewerData A3J = A3J(C02000zV.A0H(parcel, ICowatchingManager.DESCRIPTOR));
                    parcel2.writeNoException();
                    if (A3J != null) {
                        parcel2.writeInt(1);
                        A3J.writeToParcel(parcel2, 1);
                        return true;
                    }
                    parcel2.writeInt(r3);
                    return true;
                case 8:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    A5W();
                    parcel2.writeNoException();
                    return true;
                case 9:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    A5Y();
                    parcel2.writeNoException();
                    return true;
                case 10:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    SessionData A34 = A34();
                    parcel2.writeNoException();
                    if (A34 != null) {
                        parcel2.writeInt(1);
                        A34.writeToParcel(parcel2, 1);
                        return true;
                    }
                    parcel2.writeInt(r3);
                    return true;
                case 11:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    long[] A3K = A3K();
                    parcel2.writeNoException();
                    parcel2.writeLongArray(A3K);
                    return true;
                case 12:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    boolean A2V = A2V();
                    parcel2.writeNoException();
                    r3 = A2V;
                    parcel2.writeInt(r3);
                    return true;
                case 13:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    A3h();
                    parcel2.writeNoException();
                    return true;
                case 14:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    A3m();
                    parcel2.writeNoException();
                    return true;
                case 15:
                    parcel.enforceInterface(ICowatchingManager.DESCRIPTOR);
                    IGroup A2N = A2N();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(A2N != null ? A2N.asBinder() : null);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        public static ICowatchingManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICowatchingManager.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof ICowatchingManager)) ? new Proxy(iBinder) : (ICowatchingManager) queryLocalInterface;
        }

        public static ICowatchingManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(ICowatchingManager iCowatchingManager) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iCowatchingManager == null) {
                return false;
            }
            Proxy.sDefaultImpl = iCowatchingManager;
            return true;
        }

        public Stub() {
            attachInterface(this, ICowatchingManager.DESCRIPTOR);
        }
    }

    void A12(ICowatchingEventListener iCowatchingEventListener);

    IGroup A2N();

    boolean A2V();

    PresenterData A2q();

    SessionData A34();

    ViewerData A3J(long j);

    long[] A3K();

    ViewerDataPair[] A3L();

    void A3h();

    void A3m();

    void A5H(ICowatchingEventListener iCowatchingEventListener);

    void A5W();

    void A5Y();

    void A68(PresenterData presenterData);

    void A6E(ViewerData viewerData);
}
