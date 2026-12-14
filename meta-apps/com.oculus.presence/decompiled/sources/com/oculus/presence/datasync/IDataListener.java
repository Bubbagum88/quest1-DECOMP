package com.oculus.presence.datasync;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface IDataListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.datasync.IDataListener";

    public class Default implements IDataListener {
        @Override // com.oculus.presence.datasync.IDataListener
        public final void A4B(int i, String str) {
        }

        @Override // com.oculus.presence.datasync.IDataListener
        public final void A4i(long j, int i, String str) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IDataListener {
        public static final int TRANSACTION_onGroupDataChanged = 2;
        public static final int TRANSACTION_onUserDataChanged = 1;

        public class Proxy implements IDataListener {
            public static IDataListener sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.datasync.IDataListener
            public final void A4B(int i, String str) {
                IDataListener iDataListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataListener.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeString(str);
                    if (!AnonymousClass003.A0w(this.mRemote, obtain, 2) && (iDataListener = sDefaultImpl) != null) {
                        iDataListener.A4B(i, str);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.datasync.IDataListener
            public final void A4i(long j, int i, String str) {
                IDataListener iDataListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IDataListener.DESCRIPTOR);
                    obtain.writeLong(j);
                    obtain.writeInt(i);
                    obtain.writeString(str);
                    if (!C02000zV.A1P(this.mRemote, obtain) && (iDataListener = sDefaultImpl) != null) {
                        iDataListener.A4i(j, i, str);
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
                parcel2.writeString(IDataListener.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                A4i(C02000zV.A0H(parcel, IDataListener.DESCRIPTOR), parcel.readInt(), parcel.readString());
                return true;
            }
            if (i != 2) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            A4B(AnonymousClass001.A02(parcel, IDataListener.DESCRIPTOR), parcel.readString());
            return true;
        }

        public static IDataListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IDataListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IDataListener)) ? new Proxy(iBinder) : (IDataListener) queryLocalInterface;
        }

        public static IDataListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IDataListener iDataListener) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iDataListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iDataListener;
            return true;
        }

        public Stub() {
            attachInterface(this, IDataListener.DESCRIPTOR);
        }
    }

    void A4B(int i, String str);

    void A4i(long j, int i, String str);
}
