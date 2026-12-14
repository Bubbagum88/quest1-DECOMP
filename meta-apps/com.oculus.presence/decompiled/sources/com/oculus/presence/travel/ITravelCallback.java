package com.oculus.presence.travel;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface ITravelCallback extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.travel.ITravelCallback";

    public class Default implements ITravelCallback {
        @Override // com.oculus.presence.travel.ITravelCallback
        public final void A45(String str) {
        }

        @Override // com.oculus.presence.travel.ITravelCallback
        public final void A4e() {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements ITravelCallback {
        public static final int TRANSACTION_onFailure = 2;
        public static final int TRANSACTION_onSuccess = 1;

        public class Proxy implements ITravelCallback {
            public static ITravelCallback sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.travel.ITravelCallback
            public final void A45(String str) {
                ITravelCallback iTravelCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITravelCallback.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!AnonymousClass003.A0w(this.mRemote, obtain, 2) && (iTravelCallback = sDefaultImpl) != null) {
                        iTravelCallback.A45(str);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.travel.ITravelCallback
            public final void A4e() {
                ITravelCallback iTravelCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITravelCallback.DESCRIPTOR);
                    if (!C02000zV.A1P(this.mRemote, obtain) && (iTravelCallback = sDefaultImpl) != null) {
                        iTravelCallback.A4e();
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
                parcel2.writeString(ITravelCallback.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(ITravelCallback.DESCRIPTOR);
                A4e();
                return true;
            }
            if (i != 2) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            A45(C02000zV.A0p(parcel, ITravelCallback.DESCRIPTOR));
            return true;
        }

        public static ITravelCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ITravelCallback.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof ITravelCallback)) ? new Proxy(iBinder) : (ITravelCallback) queryLocalInterface;
        }

        public static ITravelCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(ITravelCallback iTravelCallback) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iTravelCallback == null) {
                return false;
            }
            Proxy.sDefaultImpl = iTravelCallback;
            return true;
        }

        public Stub() {
            attachInterface(this, ITravelCallback.DESCRIPTOR);
        }
    }

    void A45(String str);

    void A4e();
}
