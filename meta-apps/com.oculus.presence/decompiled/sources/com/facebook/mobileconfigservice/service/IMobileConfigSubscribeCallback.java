package com.facebook.mobileconfigservice.service;

import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface IMobileConfigSubscribeCallback extends IInterface {
    public static final String DESCRIPTOR = "com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback";

    public abstract class Stub extends Binder implements IMobileConfigSubscribeCallback {

        public final class Proxy implements IMobileConfigSubscribeCallback {
            public static IMobileConfigSubscribeCallback A01;
            public IBinder A00;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.A00;
            }

            public Proxy(IBinder iBinder) {
                this.A00 = iBinder;
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
            public final void A4I(String str) {
                IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMobileConfigSubscribeCallback.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!AnonymousClass003.A0w(this.A00, obtain, 2) && (iMobileConfigSubscribeCallback = A01) != null) {
                        iMobileConfigSubscribeCallback.A4I(str);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
            public final void A4J() {
                IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMobileConfigSubscribeCallback.DESCRIPTOR);
                    if (!C02000zV.A1P(this.A00, obtain) && (iMobileConfigSubscribeCallback = A01) != null) {
                        iMobileConfigSubscribeCallback.A4J();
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
                parcel2.writeString(IMobileConfigSubscribeCallback.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IMobileConfigSubscribeCallback.DESCRIPTOR);
                A4J();
                return true;
            }
            if (i != 2) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            A4I(C02000zV.A0p(parcel, IMobileConfigSubscribeCallback.DESCRIPTOR));
            return true;
        }

        public static IMobileConfigSubscribeCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IMobileConfigSubscribeCallback.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IMobileConfigSubscribeCallback)) ? new Proxy(iBinder) : (IMobileConfigSubscribeCallback) queryLocalInterface;
        }

        public static IMobileConfigSubscribeCallback getDefaultImpl() {
            return Proxy.A01;
        }

        public static boolean setDefaultImpl(IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) {
            if (Proxy.A01 != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iMobileConfigSubscribeCallback == null) {
                return false;
            }
            Proxy.A01 = iMobileConfigSubscribeCallback;
            return true;
        }

        public Stub() {
            attachInterface(this, IMobileConfigSubscribeCallback.DESCRIPTOR);
        }
    }

    void A4I(String str);

    void A4J();
}
