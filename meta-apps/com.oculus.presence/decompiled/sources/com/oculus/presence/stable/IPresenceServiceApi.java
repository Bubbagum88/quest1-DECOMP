package com.oculus.presence.stable;

import X.AnonymousClass000;
import X.C02000zV;
import X.C02010zW;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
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

/* loaded from: classes2.dex */
public interface IPresenceServiceApi extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.IPresenceServiceApi";

    public class Default implements IPresenceServiceApi {
        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public final ICowatchingManager A2C() {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public final User A2E() {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public final IDataSyncManager A2G() {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public final IClientManager A2K() {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public final IProviderManager A2M() {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public final IHomeProvider A2O() {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public final IIdAnonymizer A2R() {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public final IPartyManager A2m() {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public final IRequestStreamService A2x() {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public final IRichPresenceManager A2y() {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public final IMediaSessionSyncEngine A38() {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public final ITravelManager A3A() {
            return null;
        }

        @Override // com.oculus.presence.stable.IPresenceServiceApi
        public final void A5o(IApiStatusListener iApiStatusListener) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IPresenceServiceApi {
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

        public class Proxy implements IPresenceServiceApi {
            public static IPresenceServiceApi sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final ICowatchingManager A2C() {
                IPresenceServiceApi iPresenceServiceApi;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (C02000zV.A1Q(C02010zW.A02(obtain, this), obtain, obtain2, 12) || (iPresenceServiceApi = sDefaultImpl) == null) ? ICowatchingManager.Stub.asInterface(C02000zV.A0K(obtain2)) : iPresenceServiceApi.A2C();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final User A2E() {
                IPresenceServiceApi iPresenceServiceApi;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (C02000zV.A1Q(C02010zW.A02(obtain, this), obtain, obtain2, 8) || (iPresenceServiceApi = sDefaultImpl) == null) ? C02000zV.A04(obtain2) != 0 ? C02010zW.A06(obtain2) : null : iPresenceServiceApi.A2E();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final IDataSyncManager A2G() {
                IPresenceServiceApi iPresenceServiceApi;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (C02000zV.A1Q(C02010zW.A02(obtain, this), obtain, obtain2, 16) || (iPresenceServiceApi = sDefaultImpl) == null) ? IDataSyncManager.Stub.asInterface(C02000zV.A0K(obtain2)) : iPresenceServiceApi.A2G();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final IClientManager A2K() {
                IPresenceServiceApi iPresenceServiceApi;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (C02000zV.A1Q(C02010zW.A02(obtain, this), obtain, obtain2, 6) || (iPresenceServiceApi = sDefaultImpl) == null) ? IClientManager.Stub.asInterface(C02000zV.A0K(obtain2)) : iPresenceServiceApi.A2K();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final IProviderManager A2M() {
                IPresenceServiceApi iPresenceServiceApi;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (C02000zV.A1Q(C02010zW.A02(obtain, this), obtain, obtain2, 7) || (iPresenceServiceApi = sDefaultImpl) == null) ? IProviderManager.Stub.asInterface(C02000zV.A0K(obtain2)) : iPresenceServiceApi.A2M();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final IHomeProvider A2O() {
                IPresenceServiceApi iPresenceServiceApi;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (C02000zV.A1Q(C02010zW.A02(obtain, this), obtain, obtain2, 9) || (iPresenceServiceApi = sDefaultImpl) == null) ? IHomeProvider.Stub.asInterface(C02000zV.A0K(obtain2)) : iPresenceServiceApi.A2O();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final IIdAnonymizer A2R() {
                IPresenceServiceApi iPresenceServiceApi;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (C02000zV.A1Q(C02010zW.A02(obtain, this), obtain, obtain2, 13) || (iPresenceServiceApi = sDefaultImpl) == null) ? IIdAnonymizer.Stub.asInterface(C02000zV.A0K(obtain2)) : iPresenceServiceApi.A2R();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final IPartyManager A2m() {
                IPresenceServiceApi iPresenceServiceApi;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (C02000zV.A1Q(C02010zW.A02(obtain, this), obtain, obtain2, 17) || (iPresenceServiceApi = sDefaultImpl) == null) ? IPartyManager.Stub.asInterface(C02000zV.A0K(obtain2)) : iPresenceServiceApi.A2m();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final IRequestStreamService A2x() {
                IPresenceServiceApi iPresenceServiceApi;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (C02000zV.A1Q(C02010zW.A02(obtain, this), obtain, obtain2, 15) || (iPresenceServiceApi = sDefaultImpl) == null) ? IRequestStreamService.Stub.asInterface(C02000zV.A0K(obtain2)) : iPresenceServiceApi.A2x();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final IRichPresenceManager A2y() {
                IPresenceServiceApi iPresenceServiceApi;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (C02000zV.A1Q(C02010zW.A02(obtain, this), obtain, obtain2, 14) || (iPresenceServiceApi = sDefaultImpl) == null) ? IRichPresenceManager.Stub.asInterface(C02000zV.A0K(obtain2)) : iPresenceServiceApi.A2y();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final IMediaSessionSyncEngine A38() {
                IPresenceServiceApi iPresenceServiceApi;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (C02000zV.A1Q(C02010zW.A02(obtain, this), obtain, obtain2, 18) || (iPresenceServiceApi = sDefaultImpl) == null) ? IMediaSessionSyncEngine.Stub.asInterface(C02000zV.A0K(obtain2)) : iPresenceServiceApi.A38();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final ITravelManager A3A() {
                IPresenceServiceApi iPresenceServiceApi;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    return (C02000zV.A1Q(C02010zW.A02(obtain, this), obtain, obtain2, 10) || (iPresenceServiceApi = sDefaultImpl) == null) ? ITravelManager.Stub.asInterface(C02000zV.A0K(obtain2)) : iPresenceServiceApi.A3A();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.IPresenceServiceApi
            public final void A5o(IApiStatusListener iApiStatusListener) {
                IPresenceServiceApi iPresenceServiceApi;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPresenceServiceApi.DESCRIPTOR);
                    obtain.writeStrongBinder(iApiStatusListener != null ? iApiStatusListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 11) || (iPresenceServiceApi = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iPresenceServiceApi.A5o(iApiStatusListener);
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

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString(IPresenceServiceApi.DESCRIPTOR);
                return true;
            }
            IBinder iBinder = null;
            switch (i) {
                case 6:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    IClientManager A2K = A2K();
                    parcel2.writeNoException();
                    if (A2K != null) {
                        iBinder = A2K.asBinder();
                        break;
                    }
                    break;
                case 7:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    IProviderManager A2M = A2M();
                    parcel2.writeNoException();
                    if (A2M != null) {
                        iBinder = A2M.asBinder();
                        break;
                    }
                    break;
                case 8:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    User A2E = A2E();
                    parcel2.writeNoException();
                    if (A2E == null) {
                        parcel2.writeInt(0);
                        return true;
                    }
                    parcel2.writeInt(1);
                    A2E.writeToParcel(parcel2, 1);
                    return true;
                case 9:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    IHomeProvider A2O = A2O();
                    parcel2.writeNoException();
                    if (A2O != null) {
                        iBinder = A2O.asBinder();
                        break;
                    }
                    break;
                case 10:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    ITravelManager A3A = A3A();
                    parcel2.writeNoException();
                    if (A3A != null) {
                        iBinder = A3A.asBinder();
                        break;
                    }
                    break;
                case 11:
                    A5o(IApiStatusListener.Stub.asInterface(C02000zV.A0L(parcel, IPresenceServiceApi.DESCRIPTOR)));
                    parcel2.writeNoException();
                    return true;
                case 12:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    ICowatchingManager A2C = A2C();
                    parcel2.writeNoException();
                    if (A2C != null) {
                        iBinder = A2C.asBinder();
                        break;
                    }
                    break;
                case 13:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    IIdAnonymizer A2R = A2R();
                    parcel2.writeNoException();
                    if (A2R != null) {
                        iBinder = A2R.asBinder();
                        break;
                    }
                    break;
                case 14:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    IRichPresenceManager A2y = A2y();
                    parcel2.writeNoException();
                    if (A2y != null) {
                        iBinder = A2y.asBinder();
                        break;
                    }
                    break;
                case 15:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    IRequestStreamService A2x = A2x();
                    parcel2.writeNoException();
                    if (A2x != null) {
                        iBinder = A2x.asBinder();
                        break;
                    }
                    break;
                case 16:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    IDataSyncManager A2G = A2G();
                    parcel2.writeNoException();
                    if (A2G != null) {
                        iBinder = A2G.asBinder();
                        break;
                    }
                    break;
                case 17:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    IPartyManager A2m = A2m();
                    parcel2.writeNoException();
                    if (A2m != null) {
                        iBinder = A2m.asBinder();
                        break;
                    }
                    break;
                case 18:
                    parcel.enforceInterface(IPresenceServiceApi.DESCRIPTOR);
                    IMediaSessionSyncEngine A38 = A38();
                    parcel2.writeNoException();
                    if (A38 != null) {
                        iBinder = A38.asBinder();
                        break;
                    }
                    break;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel2.writeStrongBinder(iBinder);
            return true;
        }

        public static IPresenceServiceApi asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IPresenceServiceApi.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IPresenceServiceApi)) ? new Proxy(iBinder) : (IPresenceServiceApi) queryLocalInterface;
        }

        public static IPresenceServiceApi getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IPresenceServiceApi iPresenceServiceApi) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iPresenceServiceApi == null) {
                return false;
            }
            Proxy.sDefaultImpl = iPresenceServiceApi;
            return true;
        }

        public Stub() {
            attachInterface(this, IPresenceServiceApi.DESCRIPTOR);
        }
    }

    ICowatchingManager A2C();

    User A2E();

    IDataSyncManager A2G();

    IClientManager A2K();

    IProviderManager A2M();

    IHomeProvider A2O();

    IIdAnonymizer A2R();

    IPartyManager A2m();

    IRequestStreamService A2x();

    IRichPresenceManager A2y();

    IMediaSessionSyncEngine A38();

    ITravelManager A3A();

    void A5o(IApiStatusListener iApiStatusListener);
}
