package com.oculus.presence.stable.grouping;

import X.AnonymousClass000;
import X.C02000zV;
import X.C02010zW;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.IClientEventListener;

/* loaded from: classes2.dex */
public interface IClientManager extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.grouping.IClientManager";

    public class Default implements IClientManager {
        @Override // com.oculus.presence.stable.grouping.IClientManager
        public final void A14(IClientEventListener iClientEventListener) {
        }

        @Override // com.oculus.presence.stable.grouping.IClientManager
        public final void A3k(IGroup iGroup, User user) {
        }

        @Override // com.oculus.presence.stable.grouping.IClientManager
        public final void A5J(IClientEventListener iClientEventListener) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IClientManager {
        public static final int TRANSACTION_addEventListener = 1;
        public static final int TRANSACTION_kickUser = 2;
        public static final int TRANSACTION_removeEventListener = 3;

        public class Proxy implements IClientManager {
            public static IClientManager sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.stable.grouping.IClientManager
            public final void A14(IClientEventListener iClientEventListener) {
                IClientManager iClientManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iClientEventListener != null ? iClientEventListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 1) || (iClientManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iClientManager.A14(iClientEventListener);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientManager
            public final void A3k(IGroup iGroup, User user) {
                IClientManager iClientManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientManager.DESCRIPTOR);
                    if (this.mRemote.transact(2, obtain, obtain2, C02000zV.A1R(iGroup != null ? iGroup.asBinder() : null, obtain, user) ? 1 : 0) || (iClientManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iClientManager.A3k(iGroup, user);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IClientManager
            public final void A5J(IClientEventListener iClientEventListener) {
                IClientManager iClientManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IClientManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iClientEventListener != null ? iClientEventListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 3) || (iClientManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iClientManager.A5J(iClientEventListener);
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
                parcel2.writeString(IClientManager.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                A14(IClientEventListener.Stub.asInterface(C02000zV.A0L(parcel, IClientManager.DESCRIPTOR)));
            } else if (i == 2) {
                A3k(C02000zV.A0e(parcel, IClientManager.DESCRIPTOR), parcel.readInt() != 0 ? C02010zW.A06(parcel) : null);
            } else {
                if (i != 3) {
                    return super.onTransact(i, parcel, parcel2, i2);
                }
                A5J(IClientEventListener.Stub.asInterface(C02000zV.A0L(parcel, IClientManager.DESCRIPTOR)));
            }
            parcel2.writeNoException();
            return true;
        }

        public static IClientManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IClientManager.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IClientManager)) ? new Proxy(iBinder) : (IClientManager) queryLocalInterface;
        }

        public static IClientManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IClientManager iClientManager) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iClientManager == null) {
                return false;
            }
            Proxy.sDefaultImpl = iClientManager;
            return true;
        }

        public Stub() {
            attachInterface(this, IClientManager.DESCRIPTOR);
        }
    }

    void A14(IClientEventListener iClientEventListener);

    void A3k(IGroup iGroup, User user);

    void A5J(IClientEventListener iClientEventListener);
}
