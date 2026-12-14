package com.oculus.presence.syncengine;

import X.AnonymousClass000;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes2.dex */
public interface IMediaSessionSyncEngine extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.syncengine.IMediaSessionSyncEngine";

    public class Default implements IMediaSessionSyncEngine {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.syncengine.IMediaSessionSyncEngine
        public final void startCowatchSync(String str) {
        }

        @Override // com.oculus.presence.syncengine.IMediaSessionSyncEngine
        public final void stopCowatchSync(String str) {
        }
    }

    public abstract class Stub extends Binder implements IMediaSessionSyncEngine {
        public static final int TRANSACTION_startCowatchSync = 1;
        public static final int TRANSACTION_stopCowatchSync = 2;

        public class Proxy implements IMediaSessionSyncEngine {
            public static IMediaSessionSyncEngine sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.syncengine.IMediaSessionSyncEngine
            public final void startCowatchSync(String str) {
                IMediaSessionSyncEngine iMediaSessionSyncEngine;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMediaSessionSyncEngine.DESCRIPTOR);
                    obtain.writeString(str);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 1) || (iMediaSessionSyncEngine = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSessionSyncEngine.startCowatchSync(str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.syncengine.IMediaSessionSyncEngine
            public final void stopCowatchSync(String str) {
                IMediaSessionSyncEngine iMediaSessionSyncEngine;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMediaSessionSyncEngine.DESCRIPTOR);
                    obtain.writeString(str);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 2) || (iMediaSessionSyncEngine = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iMediaSessionSyncEngine.stopCowatchSync(str);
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
                parcel2.writeString(IMediaSessionSyncEngine.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                startCowatchSync(C02000zV.A0p(parcel, IMediaSessionSyncEngine.DESCRIPTOR));
            } else {
                if (i != 2) {
                    return super.onTransact(i, parcel, parcel2, i2);
                }
                stopCowatchSync(C02000zV.A0p(parcel, IMediaSessionSyncEngine.DESCRIPTOR));
            }
            parcel2.writeNoException();
            return true;
        }

        public static IMediaSessionSyncEngine asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IMediaSessionSyncEngine.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IMediaSessionSyncEngine)) ? new Proxy(iBinder) : (IMediaSessionSyncEngine) queryLocalInterface;
        }

        public static IMediaSessionSyncEngine getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IMediaSessionSyncEngine iMediaSessionSyncEngine) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iMediaSessionSyncEngine == null) {
                return false;
            }
            Proxy.sDefaultImpl = iMediaSessionSyncEngine;
            return true;
        }

        public Stub() {
            attachInterface(this, IMediaSessionSyncEngine.DESCRIPTOR);
        }
    }

    void startCowatchSync(String str);

    void stopCowatchSync(String str);
}
