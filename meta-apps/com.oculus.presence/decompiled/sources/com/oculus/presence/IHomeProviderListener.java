package com.oculus.presence;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface IHomeProviderListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.IHomeProviderListener";

    public class Default implements IHomeProviderListener {
        @Override // com.oculus.presence.IHomeProviderListener
        public final void A3w(boolean z) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IHomeProviderListener {
        public static final int TRANSACTION_onConnectionChanged = 1;

        public class Proxy implements IHomeProviderListener {
            public static IHomeProviderListener sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.IHomeProviderListener
            public final void A3w(boolean z) {
                IHomeProviderListener iHomeProviderListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProviderListener.DESCRIPTOR);
                    obtain.writeInt(AnonymousClass000.A1S(z ? 1 : 0) ? 1 : 0);
                    if (!this.mRemote.transact(1, obtain, null, 1) && (iHomeProviderListener = sDefaultImpl) != null) {
                        iHomeProviderListener.A3w(z);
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
                parcel2.writeString(IHomeProviderListener.DESCRIPTOR);
                return true;
            }
            if (i != 1) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            A3w(AnonymousClass000.A1S(AnonymousClass001.A02(parcel, IHomeProviderListener.DESCRIPTOR)));
            return true;
        }

        public static IHomeProviderListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IHomeProviderListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IHomeProviderListener)) ? new Proxy(iBinder) : (IHomeProviderListener) queryLocalInterface;
        }

        public static IHomeProviderListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IHomeProviderListener iHomeProviderListener) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iHomeProviderListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iHomeProviderListener;
            return true;
        }

        public Stub() {
            attachInterface(this, IHomeProviderListener.DESCRIPTOR);
        }
    }

    void A3w(boolean z);
}
