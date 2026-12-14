package com.oculus.presence.stable.grouping;

import X.AnonymousClass000;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.presence.grouping.IProviderEventListener;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.IGroup;

/* loaded from: classes2.dex */
public interface IProviderManager extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.grouping.IProviderManager";

    public class Default implements IProviderManager {
        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public final void A13(IProviderEventListener iProviderEventListener) {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public final void A15(IGroup iGroup) {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public final void A19(IGroup iGroup, User user) {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public final void A1S(IGroup iGroup, DeeplinkTarget deeplinkTarget) {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public final void A5I(IProviderEventListener iProviderEventListener) {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public final void A5K(IGroup iGroup) {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public final void A5O(IGroup iGroup, User user) {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public final void A5P(IGroup iGroup, User user, int i) {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public final void A5w(String str, IGroup iGroup) {
        }

        @Override // com.oculus.presence.stable.grouping.IProviderManager
        public final void A5y(IGroup iGroup, User user, boolean z) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IProviderManager {
        public static final int TRANSACTION_addEventListener = 1;
        public static final int TRANSACTION_addGroup = 2;
        public static final int TRANSACTION_addUserToGroup = 4;
        public static final int TRANSACTION_changeDestination = 6;
        public static final int TRANSACTION_removeEventListener = 10;
        public static final int TRANSACTION_removeGroup = 3;
        public static final int TRANSACTION_removeUserFromGroup = 5;
        public static final int TRANSACTION_removeUserFromGroupWithReason = 9;
        public static final int TRANSACTION_setGroupAlias = 7;
        public static final int TRANSACTION_setGroupOwner = 8;

        public class Proxy implements IProviderManager {
            public static IProviderManager sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void A13(IProviderEventListener iProviderEventListener) {
                IProviderManager iProviderManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iProviderEventListener != null ? iProviderEventListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 1) || (iProviderManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iProviderManager.A13(iProviderEventListener);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void A15(IGroup iGroup) {
                IProviderManager iProviderManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 2) || (iProviderManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iProviderManager.A15(iGroup);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void A19(IGroup iGroup, User user) {
                IProviderManager iProviderManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    if (this.mRemote.transact(4, obtain, obtain2, C02000zV.A1R(iGroup != null ? iGroup.asBinder() : null, obtain, user) ? 1 : 0) || (iProviderManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iProviderManager.A19(iGroup, user);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void A1S(IGroup iGroup, DeeplinkTarget deeplinkTarget) {
                IProviderManager iProviderManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (deeplinkTarget != null) {
                        obtain.writeInt(1);
                        deeplinkTarget.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.mRemote.transact(6, obtain, obtain2, 0) || (iProviderManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iProviderManager.A1S(iGroup, deeplinkTarget);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void A5I(IProviderEventListener iProviderEventListener) {
                IProviderManager iProviderManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iProviderEventListener != null ? iProviderEventListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 10) || (iProviderManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iProviderManager.A5I(iProviderEventListener);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void A5K(IGroup iGroup) {
                IProviderManager iProviderManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 3) || (iProviderManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iProviderManager.A5K(iGroup);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void A5O(IGroup iGroup, User user) {
                IProviderManager iProviderManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    if (this.mRemote.transact(5, obtain, obtain2, C02000zV.A1R(iGroup != null ? iGroup.asBinder() : null, obtain, user) ? 1 : 0) || (iProviderManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iProviderManager.A5O(iGroup, user);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void A5P(IGroup iGroup, User user, int i) {
                IProviderManager iProviderManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    boolean A1R = C02000zV.A1R(iGroup != null ? iGroup.asBinder() : null, obtain, user);
                    obtain.writeInt(i);
                    if (this.mRemote.transact(9, obtain, obtain2, A1R ? 1 : 0) || (iProviderManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iProviderManager.A5P(iGroup, user, i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void A5w(String str, IGroup iGroup) {
                IProviderManager iProviderManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 7) || (iProviderManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iProviderManager.A5w(str, iGroup);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.grouping.IProviderManager
            public final void A5y(IGroup iGroup, User user, boolean z) {
                IProviderManager iProviderManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IProviderManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    if (user != null) {
                        obtain.writeInt(1);
                        user.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeInt(z ? 1 : 0);
                    if (this.mRemote.transact(8, obtain, obtain2, 0) || (iProviderManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iProviderManager.A5y(iGroup, user, z);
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
                parcel2.writeString(IProviderManager.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    A13(IProviderEventListener.Stub.asInterface(C02000zV.A0L(parcel, IProviderManager.DESCRIPTOR)));
                    break;
                case 2:
                    A15(C02000zV.A0e(parcel, IProviderManager.DESCRIPTOR));
                    break;
                case 3:
                    A5K(C02000zV.A0e(parcel, IProviderManager.DESCRIPTOR));
                    break;
                case 4:
                    A19(C02000zV.A0e(parcel, IProviderManager.DESCRIPTOR), C02000zV.A0d(parcel));
                    break;
                case 5:
                    A5O(C02000zV.A0e(parcel, IProviderManager.DESCRIPTOR), C02000zV.A0d(parcel));
                    break;
                case 6:
                    A1S(C02000zV.A0e(parcel, IProviderManager.DESCRIPTOR), parcel.readInt() != 0 ? (DeeplinkTarget) DeeplinkTarget.CREATOR.createFromParcel(parcel) : null);
                    break;
                case 7:
                    A5w(C02000zV.A0p(parcel, IProviderManager.DESCRIPTOR), IGroup.Stub.asInterface(parcel.readStrongBinder()));
                    break;
                case 8:
                    A5y(C02000zV.A0e(parcel, IProviderManager.DESCRIPTOR), C02000zV.A0d(parcel), AnonymousClass000.A1S(parcel.readInt()));
                    break;
                case 9:
                    A5P(C02000zV.A0e(parcel, IProviderManager.DESCRIPTOR), C02000zV.A0d(parcel), parcel.readInt());
                    break;
                case 10:
                    A5I(IProviderEventListener.Stub.asInterface(C02000zV.A0L(parcel, IProviderManager.DESCRIPTOR)));
                    break;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel2.writeNoException();
            return true;
        }

        public static IProviderManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IProviderManager.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IProviderManager)) ? new Proxy(iBinder) : (IProviderManager) queryLocalInterface;
        }

        public static IProviderManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IProviderManager iProviderManager) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iProviderManager == null) {
                return false;
            }
            Proxy.sDefaultImpl = iProviderManager;
            return true;
        }

        public Stub() {
            attachInterface(this, IProviderManager.DESCRIPTOR);
        }
    }

    void A13(IProviderEventListener iProviderEventListener);

    void A15(IGroup iGroup);

    void A19(IGroup iGroup, User user);

    void A1S(IGroup iGroup, DeeplinkTarget deeplinkTarget);

    void A5I(IProviderEventListener iProviderEventListener);

    void A5K(IGroup iGroup);

    void A5O(IGroup iGroup, User user);

    void A5P(IGroup iGroup, User user, int i);

    void A5w(String str, IGroup iGroup);

    void A5y(IGroup iGroup, User user, boolean z);
}
