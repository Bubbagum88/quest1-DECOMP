package com.oculus.presence;

import X.AnonymousClass000;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface IIdAnonymizer extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.IIdAnonymizer";

    public class Default implements IIdAnonymizer {
        @Override // com.oculus.presence.IIdAnonymizer
        public final int A24(String str) {
            return 0;
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IIdAnonymizer {
        public static final int TRANSACTION_get = 1;

        public class Proxy implements IIdAnonymizer {
            public static IIdAnonymizer sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.IIdAnonymizer
            public final int A24(String str) {
                IIdAnonymizer iIdAnonymizer;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IIdAnonymizer.DESCRIPTOR);
                    obtain.writeString(str);
                    return (C02000zV.A1Q(this.mRemote, obtain, obtain2, 1) || (iIdAnonymizer = sDefaultImpl) == null) ? C02000zV.A04(obtain2) : iIdAnonymizer.A24(str);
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
                parcel2.writeString(IIdAnonymizer.DESCRIPTOR);
                return true;
            }
            if (i != 1) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            int A24 = A24(C02000zV.A0p(parcel, IIdAnonymizer.DESCRIPTOR));
            parcel2.writeNoException();
            parcel2.writeInt(A24);
            return true;
        }

        public static IIdAnonymizer asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IIdAnonymizer.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IIdAnonymizer)) ? new Proxy(iBinder) : (IIdAnonymizer) queryLocalInterface;
        }

        public static IIdAnonymizer getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IIdAnonymizer iIdAnonymizer) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iIdAnonymizer == null) {
                return false;
            }
            Proxy.sDefaultImpl = iIdAnonymizer;
            return true;
        }

        public Stub() {
            attachInterface(this, IIdAnonymizer.DESCRIPTOR);
        }
    }

    int A24(String str);
}
