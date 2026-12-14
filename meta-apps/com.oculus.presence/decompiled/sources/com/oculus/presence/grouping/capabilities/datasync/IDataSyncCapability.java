package com.oculus.presence.grouping.capabilities.datasync;

import X.AnonymousClass000;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.presence.grouping.capabilities.datasync.IUserUpdateListener;

/* loaded from: classes2.dex */
public interface IDataSyncCapability extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability";

    public class Default implements IDataSyncCapability {
        @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
        public final void A1A(IUserUpdateListener iUserUpdateListener) {
        }

        @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
        public final void A1K(AppData[] appDataArr) {
        }

        @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
        public final long A32() {
            return 0L;
        }

        @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
        public final AppData[] A3E(long j) {
            return null;
        }

        @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
        public final void A5Q(IUserUpdateListener iUserUpdateListener) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IDataSyncCapability {
        public static final int TRANSACTION_addUserUpdateListener = 3;
        public static final int TRANSACTION_broadcastData = 1;
        public static final int TRANSACTION_getServerTimestamp = 5;
        public static final int TRANSACTION_getUserAppData = 2;
        public static final int TRANSACTION_removeUserUpdateListener = 4;

        public class Proxy implements IDataSyncCapability {
            public static IDataSyncCapability sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
            public final void A1A(IUserUpdateListener iUserUpdateListener) {
                IDataSyncCapability iDataSyncCapability;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataSyncCapability.DESCRIPTOR);
                    obtain.writeStrongBinder(iUserUpdateListener != null ? iUserUpdateListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 3) || (iDataSyncCapability = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iDataSyncCapability.A1A(iUserUpdateListener);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
            public final void A1K(AppData[] appDataArr) {
                IDataSyncCapability iDataSyncCapability;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataSyncCapability.DESCRIPTOR);
                    obtain.writeTypedArray(appDataArr, 0);
                    if (this.mRemote.transact(1, obtain, obtain2, 0) || (iDataSyncCapability = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iDataSyncCapability.A1K(appDataArr);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
            public final long A32() {
                long readLong;
                IDataSyncCapability iDataSyncCapability;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataSyncCapability.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 5) || (iDataSyncCapability = sDefaultImpl) == null) {
                        obtain2.readException();
                        readLong = obtain2.readLong();
                    } else {
                        readLong = iDataSyncCapability.A32();
                    }
                    return readLong;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
            public final AppData[] A3E(long j) {
                AppData[] appDataArr;
                IDataSyncCapability iDataSyncCapability;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataSyncCapability.DESCRIPTOR);
                    obtain.writeLong(j);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 2) || (iDataSyncCapability = sDefaultImpl) == null) {
                        obtain2.readException();
                        appDataArr = (AppData[]) obtain2.createTypedArray(AppData.CREATOR);
                    } else {
                        appDataArr = iDataSyncCapability.A3E(j);
                    }
                    return appDataArr;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.datasync.IDataSyncCapability
            public final void A5Q(IUserUpdateListener iUserUpdateListener) {
                IDataSyncCapability iDataSyncCapability;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataSyncCapability.DESCRIPTOR);
                    obtain.writeStrongBinder(iUserUpdateListener != null ? iUserUpdateListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 4) || (iDataSyncCapability = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iDataSyncCapability.A5Q(iUserUpdateListener);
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
                parcel2.writeString(IDataSyncCapability.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IDataSyncCapability.DESCRIPTOR);
                A1K((AppData[]) parcel.createTypedArray(AppData.CREATOR));
            } else {
                if (i == 2) {
                    AppData[] A3E = A3E(C02000zV.A0H(parcel, IDataSyncCapability.DESCRIPTOR));
                    parcel2.writeNoException();
                    parcel2.writeTypedArray(A3E, 1);
                    return true;
                }
                if (i == 3) {
                    A1A(IUserUpdateListener.Stub.asInterface(C02000zV.A0L(parcel, IDataSyncCapability.DESCRIPTOR)));
                } else {
                    if (i != 4) {
                        if (i != 5) {
                            return super.onTransact(i, parcel, parcel2, i2);
                        }
                        parcel.enforceInterface(IDataSyncCapability.DESCRIPTOR);
                        long A32 = A32();
                        parcel2.writeNoException();
                        parcel2.writeLong(A32);
                        return true;
                    }
                    A5Q(IUserUpdateListener.Stub.asInterface(C02000zV.A0L(parcel, IDataSyncCapability.DESCRIPTOR)));
                }
            }
            parcel2.writeNoException();
            return true;
        }

        public static IDataSyncCapability asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IDataSyncCapability.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IDataSyncCapability)) ? new Proxy(iBinder) : (IDataSyncCapability) queryLocalInterface;
        }

        public static IDataSyncCapability getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IDataSyncCapability iDataSyncCapability) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iDataSyncCapability == null) {
                return false;
            }
            Proxy.sDefaultImpl = iDataSyncCapability;
            return true;
        }

        public Stub() {
            attachInterface(this, IDataSyncCapability.DESCRIPTOR);
        }
    }

    void A1A(IUserUpdateListener iUserUpdateListener);

    void A1K(AppData[] appDataArr);

    long A32();

    AppData[] A3E(long j);

    void A5Q(IUserUpdateListener iUserUpdateListener);
}
