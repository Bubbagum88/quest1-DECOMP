package com.oculus.presence.realtimeinfra;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface IStreamEventHandler extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.realtimeinfra.IStreamEventHandler";

    public class Default implements IStreamEventHandler {
        @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
        public final void A4h(String str, boolean z) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
        public final void onData(byte[] bArr) {
        }

        @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
        public final void onFlowStatus(int i) {
        }

        @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
        public final void onLog(String str) {
        }
    }

    public abstract class Stub extends Binder implements IStreamEventHandler {
        public static final int TRANSACTION_onData = 1;
        public static final int TRANSACTION_onFlowStatus = 2;
        public static final int TRANSACTION_onLog = 3;
        public static final int TRANSACTION_onTermination = 4;

        public class Proxy implements IStreamEventHandler {
            public static IStreamEventHandler sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
            public final void A4h(String str, boolean z) {
                IStreamEventHandler iStreamEventHandler;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStreamEventHandler.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(AnonymousClass000.A1S(z ? 1 : 0) ? 1 : 0);
                    if (this.mRemote.transact(4, obtain, obtain2, 0) || (iStreamEventHandler = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iStreamEventHandler.A4h(str, z);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
            public final void onData(byte[] bArr) {
                IStreamEventHandler iStreamEventHandler;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStreamEventHandler.DESCRIPTOR);
                    obtain.writeByteArray(bArr);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 1) || (iStreamEventHandler = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iStreamEventHandler.onData(bArr);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
            public final void onFlowStatus(int i) {
                IStreamEventHandler iStreamEventHandler;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStreamEventHandler.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 2) || (iStreamEventHandler = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iStreamEventHandler.onFlowStatus(i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
            public final void onLog(String str) {
                IStreamEventHandler iStreamEventHandler;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStreamEventHandler.DESCRIPTOR);
                    obtain.writeString(str);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 3) || (iStreamEventHandler = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iStreamEventHandler.onLog(str);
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
                parcel2.writeString(IStreamEventHandler.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IStreamEventHandler.DESCRIPTOR);
                onData(parcel.createByteArray());
            } else if (i == 2) {
                onFlowStatus(AnonymousClass001.A02(parcel, IStreamEventHandler.DESCRIPTOR));
            } else if (i == 3) {
                onLog(C02000zV.A0p(parcel, IStreamEventHandler.DESCRIPTOR));
            } else {
                if (i != 4) {
                    return super.onTransact(i, parcel, parcel2, i2);
                }
                A4h(C02000zV.A0p(parcel, IStreamEventHandler.DESCRIPTOR), AnonymousClass000.A1S(parcel.readInt()));
            }
            parcel2.writeNoException();
            return true;
        }

        public static IStreamEventHandler asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IStreamEventHandler.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IStreamEventHandler)) ? new Proxy(iBinder) : (IStreamEventHandler) queryLocalInterface;
        }

        public static IStreamEventHandler getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IStreamEventHandler iStreamEventHandler) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iStreamEventHandler == null) {
                return false;
            }
            Proxy.sDefaultImpl = iStreamEventHandler;
            return true;
        }

        public Stub() {
            attachInterface(this, IStreamEventHandler.DESCRIPTOR);
        }
    }

    void A4h(String str, boolean z);

    void onData(byte[] bArr);

    void onFlowStatus(int i);

    void onLog(String str);
}
