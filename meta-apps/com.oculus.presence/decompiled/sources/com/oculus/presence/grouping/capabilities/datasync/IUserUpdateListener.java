package com.oculus.presence.grouping.capabilities.datasync;

import X.AnonymousClass000;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface IUserUpdateListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.grouping.capabilities.datasync.IUserUpdateListener";

    public class Default implements IUserUpdateListener {
        @Override // com.oculus.presence.grouping.capabilities.datasync.IUserUpdateListener
        public final void A41(long j, AppData[] appDataArr) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IUserUpdateListener {
        public static final int TRANSACTION_onDataBroadcasted = 1;

        public class Proxy implements IUserUpdateListener {
            public static IUserUpdateListener sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.grouping.capabilities.datasync.IUserUpdateListener
            public final void A41(long j, AppData[] appDataArr) {
                IUserUpdateListener iUserUpdateListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IUserUpdateListener.DESCRIPTOR);
                    obtain.writeLong(j);
                    obtain.writeTypedArray(appDataArr, 0);
                    if (!C02000zV.A1P(this.mRemote, obtain) && (iUserUpdateListener = sDefaultImpl) != null) {
                        iUserUpdateListener.A41(j, appDataArr);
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
                parcel2.writeString(IUserUpdateListener.DESCRIPTOR);
                return true;
            }
            if (i != 1) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            A41(C02000zV.A0H(parcel, IUserUpdateListener.DESCRIPTOR), (AppData[]) parcel.createTypedArray(AppData.CREATOR));
            return true;
        }

        public static IUserUpdateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IUserUpdateListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IUserUpdateListener)) ? new Proxy(iBinder) : (IUserUpdateListener) queryLocalInterface;
        }

        public static IUserUpdateListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IUserUpdateListener iUserUpdateListener) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iUserUpdateListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iUserUpdateListener;
            return true;
        }

        public Stub() {
            attachInterface(this, IUserUpdateListener.DESCRIPTOR);
        }
    }

    void A41(long j, AppData[] appDataArr);
}
