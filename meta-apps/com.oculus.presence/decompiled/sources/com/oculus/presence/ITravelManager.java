package com.oculus.presence;

import X.AnonymousClass000;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.presence.travel.ITravelCallback;

/* loaded from: classes2.dex */
public interface ITravelManager extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.ITravelManager";

    public class Default implements ITravelManager {
        @Override // com.oculus.presence.ITravelManager
        public final void A6i(String str) {
        }

        @Override // com.oculus.presence.ITravelManager
        public final void A6j(String str, String str2, String str3, ITravelCallback iTravelCallback) {
        }

        @Override // com.oculus.presence.ITravelManager
        public final void A6k(String str, boolean z, String str2, String str3, ITravelCallback iTravelCallback) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements ITravelManager {
        public static final int TRANSACTION_travel = 1;
        public static final int TRANSACTION_travelV2 = 2;
        public static final int TRANSACTION_travelWithSkipLaunchChecks = 3;

        public class Proxy implements ITravelManager {
            public static ITravelManager sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.ITravelManager
            public final void A6i(String str) {
                ITravelManager iTravelManager;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITravelManager.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!C02000zV.A1P(this.mRemote, obtain) && (iTravelManager = sDefaultImpl) != null) {
                        iTravelManager.A6i(str);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.ITravelManager
            public final void A6j(String str, String str2, String str3, ITravelCallback iTravelCallback) {
                ITravelManager iTravelManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02000zV.A12(obtain, ITravelManager.DESCRIPTOR, str, str2);
                    obtain.writeString(str3);
                    obtain.writeStrongBinder(iTravelCallback != null ? iTravelCallback.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 2) || (iTravelManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iTravelManager.A6j(str, str2, str3, iTravelCallback);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.ITravelManager
            public final void A6k(String str, boolean z, String str2, String str3, ITravelCallback iTravelCallback) {
                ITravelManager iTravelManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ITravelManager.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(AnonymousClass000.A1S(z ? 1 : 0) ? 1 : 0);
                    obtain.writeString(str2);
                    obtain.writeString(str3);
                    obtain.writeStrongBinder(iTravelCallback != null ? iTravelCallback.asBinder() : null);
                    if (this.mRemote.transact(3, obtain, obtain2, 0) || (iTravelManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iTravelManager.A6k(str, z, str2, str3, iTravelCallback);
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
                parcel2.writeString(ITravelManager.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                A6i(C02000zV.A0p(parcel, ITravelManager.DESCRIPTOR));
                return true;
            }
            if (i == 2) {
                A6j(C02000zV.A0p(parcel, ITravelManager.DESCRIPTOR), parcel.readString(), parcel.readString(), ITravelCallback.Stub.asInterface(parcel.readStrongBinder()));
            } else {
                if (i != 3) {
                    return super.onTransact(i, parcel, parcel2, i2);
                }
                A6k(C02000zV.A0p(parcel, ITravelManager.DESCRIPTOR), AnonymousClass000.A1S(parcel.readInt()), parcel.readString(), parcel.readString(), ITravelCallback.Stub.asInterface(parcel.readStrongBinder()));
            }
            parcel2.writeNoException();
            return true;
        }

        public static ITravelManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ITravelManager.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof ITravelManager)) ? new Proxy(iBinder) : (ITravelManager) queryLocalInterface;
        }

        public static ITravelManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(ITravelManager iTravelManager) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iTravelManager == null) {
                return false;
            }
            Proxy.sDefaultImpl = iTravelManager;
            return true;
        }

        public Stub() {
            attachInterface(this, ITravelManager.DESCRIPTOR);
        }
    }

    void A6i(String str);

    void A6j(String str, String str2, String str3, ITravelCallback iTravelCallback);

    void A6k(String str, boolean z, String str2, String str3, ITravelCallback iTravelCallback);
}
