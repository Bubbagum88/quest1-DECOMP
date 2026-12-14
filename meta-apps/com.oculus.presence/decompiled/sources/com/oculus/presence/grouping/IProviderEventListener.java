package com.oculus.presence.grouping;

import X.AnonymousClass000;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes.dex */
public interface IProviderEventListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.grouping.IProviderEventListener";

    /* loaded from: classes2.dex */
    public class Default implements IProviderEventListener {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    /* loaded from: classes2.dex */
    public abstract class Stub extends Binder implements IProviderEventListener {

        public class Proxy implements IProviderEventListener {
            public static IProviderEventListener sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        public static IProviderEventListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IProviderEventListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IProviderEventListener)) ? new Proxy(iBinder) : (IProviderEventListener) queryLocalInterface;
        }

        public static IProviderEventListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IProviderEventListener iProviderEventListener) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iProviderEventListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iProviderEventListener;
            return true;
        }

        public Stub() {
            attachInterface(this, IProviderEventListener.DESCRIPTOR);
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i != 1598968902) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel2.writeString(IProviderEventListener.DESCRIPTOR);
            return true;
        }
    }
}
