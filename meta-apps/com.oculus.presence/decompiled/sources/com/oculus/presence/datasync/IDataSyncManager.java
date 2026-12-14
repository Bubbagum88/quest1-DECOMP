package com.oculus.presence.datasync;

import X.AnonymousClass000;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.presence.datasync.IDataListener;
import com.oculus.presence.stable.grouping.IGroup;

/* loaded from: classes2.dex */
public interface IDataSyncManager extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.datasync.IDataSyncManager";

    public class Default implements IDataSyncManager {
        @Override // com.oculus.presence.datasync.IDataSyncManager
        public final String A2L(IGroup iGroup, int i) {
            return null;
        }

        @Override // com.oculus.presence.datasync.IDataSyncManager
        public final String A3F(IGroup iGroup, long j, int i) {
            return null;
        }

        @Override // com.oculus.presence.datasync.IDataSyncManager
        public final void A5D(IGroup iGroup, IDataListener iDataListener) {
        }

        @Override // com.oculus.presence.datasync.IDataSyncManager
        public final void A5G(IGroup iGroup, int i) {
        }

        @Override // com.oculus.presence.datasync.IDataSyncManager
        public final void A5s(IGroup iGroup, int i, String str) {
        }

        @Override // com.oculus.presence.datasync.IDataSyncManager
        public final void A5x(IGroup iGroup, int i, String str) {
        }

        @Override // com.oculus.presence.datasync.IDataSyncManager
        public final void A6q(IGroup iGroup, IDataListener iDataListener) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IDataSyncManager {
        public static final int TRANSACTION_getGroupData = 7;
        public static final int TRANSACTION_getUserData = 1;
        public static final int TRANSACTION_registerDataListener = 4;
        public static final int TRANSACTION_removeCurrentUserData = 3;
        public static final int TRANSACTION_setCurrentUserData = 2;
        public static final int TRANSACTION_setGroupData = 6;
        public static final int TRANSACTION_unregisterDataListener = 5;

        public class Proxy implements IDataSyncManager {
            public static IDataSyncManager sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public final String A2L(IGroup iGroup, int i) {
                String readString;
                IDataSyncManager iDataSyncManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataSyncManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    obtain.writeInt(i);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 7) || (iDataSyncManager = sDefaultImpl) == null) {
                        obtain2.readException();
                        readString = obtain2.readString();
                    } else {
                        readString = iDataSyncManager.A2L(iGroup, i);
                    }
                    return readString;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public final String A3F(IGroup iGroup, long j, int i) {
                String readString;
                IDataSyncManager iDataSyncManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataSyncManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    obtain.writeLong(j);
                    obtain.writeInt(i);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 1) || (iDataSyncManager = sDefaultImpl) == null) {
                        obtain2.readException();
                        readString = obtain2.readString();
                    } else {
                        readString = iDataSyncManager.A3F(iGroup, j, i);
                    }
                    return readString;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public final void A5D(IGroup iGroup, IDataListener iDataListener) {
                IDataSyncManager iDataSyncManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataSyncManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    obtain.writeStrongBinder(iDataListener != null ? iDataListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 4) || (iDataSyncManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iDataSyncManager.A5D(iGroup, iDataListener);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public final void A5G(IGroup iGroup, int i) {
                IDataSyncManager iDataSyncManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataSyncManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    obtain.writeInt(i);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 3) || (iDataSyncManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iDataSyncManager.A5G(iGroup, i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public final void A5s(IGroup iGroup, int i, String str) {
                IDataSyncManager iDataSyncManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataSyncManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    obtain.writeInt(i);
                    obtain.writeString(str);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 2) || (iDataSyncManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iDataSyncManager.A5s(iGroup, i, str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public final void A5x(IGroup iGroup, int i, String str) {
                IDataSyncManager iDataSyncManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataSyncManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    obtain.writeInt(i);
                    obtain.writeString(str);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 6) || (iDataSyncManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iDataSyncManager.A5x(iGroup, i, str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataSyncManager
            public final void A6q(IGroup iGroup, IDataListener iDataListener) {
                IDataSyncManager iDataSyncManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataSyncManager.DESCRIPTOR);
                    obtain.writeStrongBinder(iGroup != null ? iGroup.asBinder() : null);
                    obtain.writeStrongBinder(iDataListener != null ? iDataListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 5) || (iDataSyncManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iDataSyncManager.A6q(iGroup, iDataListener);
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
            String A3F;
            if (i == 1598968902) {
                parcel2.writeString(IDataSyncManager.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    A3F = A3F(C02000zV.A0e(parcel, IDataSyncManager.DESCRIPTOR), parcel.readLong(), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeString(A3F);
                    return true;
                case 2:
                    A5s(C02000zV.A0e(parcel, IDataSyncManager.DESCRIPTOR), parcel.readInt(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 3:
                    A5G(C02000zV.A0e(parcel, IDataSyncManager.DESCRIPTOR), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    A5D(C02000zV.A0e(parcel, IDataSyncManager.DESCRIPTOR), IDataListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 5:
                    A6q(C02000zV.A0e(parcel, IDataSyncManager.DESCRIPTOR), IDataListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 6:
                    A5x(C02000zV.A0e(parcel, IDataSyncManager.DESCRIPTOR), parcel.readInt(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 7:
                    A3F = A2L(C02000zV.A0e(parcel, IDataSyncManager.DESCRIPTOR), parcel.readInt());
                    parcel2.writeNoException();
                    parcel2.writeString(A3F);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        public static IDataSyncManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IDataSyncManager.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IDataSyncManager)) ? new Proxy(iBinder) : (IDataSyncManager) queryLocalInterface;
        }

        public static IDataSyncManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IDataSyncManager iDataSyncManager) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iDataSyncManager == null) {
                return false;
            }
            Proxy.sDefaultImpl = iDataSyncManager;
            return true;
        }

        public Stub() {
            attachInterface(this, IDataSyncManager.DESCRIPTOR);
        }
    }

    String A2L(IGroup iGroup, int i);

    String A3F(IGroup iGroup, long j, int i);

    void A5D(IGroup iGroup, IDataListener iDataListener);

    void A5G(IGroup iGroup, int i);

    void A5s(IGroup iGroup, int i, String str);

    void A5x(IGroup iGroup, int i, String str);

    void A6q(IGroup iGroup, IDataListener iDataListener);
}
