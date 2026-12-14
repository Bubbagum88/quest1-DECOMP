package com.oculus.presence;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface IApiStatusListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.IApiStatusListener";

    public class Default implements IApiStatusListener {
        @Override // com.oculus.presence.IApiStatusListener
        public final void A3r() {
        }

        @Override // com.oculus.presence.IApiStatusListener
        public final void A3s() {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IApiStatusListener {
        public static final int TRANSACTION_onApiNotReady = 2;
        public static final int TRANSACTION_onApiReady = 1;

        public class Proxy implements IApiStatusListener {
            public static IApiStatusListener sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.IApiStatusListener
            public final void A3r() {
                IApiStatusListener iApiStatusListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IApiStatusListener.DESCRIPTOR);
                    if (!AnonymousClass003.A0w(this.mRemote, obtain, 2) && (iApiStatusListener = sDefaultImpl) != null) {
                        iApiStatusListener.A3r();
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IApiStatusListener
            public final void A3s() {
                IApiStatusListener iApiStatusListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IApiStatusListener.DESCRIPTOR);
                    if (!C02000zV.A1P(this.mRemote, obtain) && (iApiStatusListener = sDefaultImpl) != null) {
                        iApiStatusListener.A3s();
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
                parcel2.writeString(IApiStatusListener.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IApiStatusListener.DESCRIPTOR);
                A3s();
                return true;
            }
            if (i != 2) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IApiStatusListener.DESCRIPTOR);
            A3r();
            return true;
        }

        public static IApiStatusListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IApiStatusListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IApiStatusListener)) ? new Proxy(iBinder) : (IApiStatusListener) queryLocalInterface;
        }

        public static IApiStatusListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IApiStatusListener iApiStatusListener) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iApiStatusListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iApiStatusListener;
            return true;
        }

        public Stub() {
            attachInterface(this, IApiStatusListener.DESCRIPTOR);
        }
    }

    void A3r();

    void A3s();
}
