package com.oculus.presence;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.presence.IHomeProviderListener;
import com.oculus.presence.IHomeProviderShell;

/* loaded from: classes2.dex */
public interface IHomeProvider extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.IHomeProvider";

    public class Default implements IHomeProvider {
        @Override // com.oculus.presence.IHomeProvider
        public final void A11(IHomeProviderListener iHomeProviderListener) {
        }

        @Override // com.oculus.presence.IHomeProvider
        public final IHomeProviderShell A2P() {
            return null;
        }

        @Override // com.oculus.presence.IHomeProvider
        public final void A3y(boolean z, String str) {
        }

        @Override // com.oculus.presence.IHomeProvider
        public final void A40(long j, String str) {
        }

        @Override // com.oculus.presence.IHomeProvider
        public final void A5F(IHomeProviderListener iHomeProviderListener) {
        }

        @Override // com.oculus.presence.IHomeProvider
        public final void A5c() {
        }

        @Override // com.oculus.presence.IHomeProvider
        public final void A5g(String str) {
        }

        @Override // com.oculus.presence.IHomeProvider
        public final void A5z(IHomeProviderShell iHomeProviderShell) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IHomeProvider {
        public static final int TRANSACTION_addConnectionListener = 7;
        public static final int TRANSACTION_getHomeProviderShell = 5;
        public static final int TRANSACTION_onConnectionStatus = 3;
        public static final int TRANSACTION_onDataBroadcasted = 4;
        public static final int TRANSACTION_removeConnectionListener = 8;
        public static final int TRANSACTION_returnToMyHome = 6;
        public static final int TRANSACTION_saySomething = 2;
        public static final int TRANSACTION_setHomeProviderShell = 1;

        public class Proxy implements IHomeProvider {
            public static IHomeProvider sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.IHomeProvider
            public final void A11(IHomeProviderListener iHomeProviderListener) {
                IHomeProvider iHomeProvider;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    obtain.writeStrongBinder(iHomeProviderListener != null ? iHomeProviderListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 7) || (iHomeProvider = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iHomeProvider.A11(iHomeProviderListener);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public final IHomeProviderShell A2P() {
                IHomeProvider iHomeProvider;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    return (C02000zV.A1Q(this.mRemote, obtain, obtain2, 5) || (iHomeProvider = sDefaultImpl) == null) ? IHomeProviderShell.Stub.asInterface(C02000zV.A0K(obtain2)) : iHomeProvider.A2P();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public final void A3y(boolean z, String str) {
                IHomeProvider iHomeProvider;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    obtain.writeInt(AnonymousClass000.A1S(z ? 1 : 0) ? 1 : 0);
                    obtain.writeString(str);
                    if (this.mRemote.transact(3, obtain, obtain2, 0) || (iHomeProvider = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iHomeProvider.A3y(z, str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public final void A40(long j, String str) {
                IHomeProvider iHomeProvider;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    obtain.writeLong(j);
                    obtain.writeString(str);
                    if (!AnonymousClass003.A0w(this.mRemote, obtain, 4) && (iHomeProvider = sDefaultImpl) != null) {
                        iHomeProvider.A40(j, str);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public final void A5F(IHomeProviderListener iHomeProviderListener) {
                IHomeProvider iHomeProvider;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    obtain.writeStrongBinder(iHomeProviderListener != null ? iHomeProviderListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 8) || (iHomeProvider = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iHomeProvider.A5F(iHomeProviderListener);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public final void A5c() {
                IHomeProvider iHomeProvider;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 6) || (iHomeProvider = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iHomeProvider.A5c();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public final void A5g(String str) {
                IHomeProvider iHomeProvider;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    obtain.writeString(str);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 2) || (iHomeProvider = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iHomeProvider.A5g(str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.IHomeProvider
            public final void A5z(IHomeProviderShell iHomeProviderShell) {
                IHomeProvider iHomeProvider;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IHomeProvider.DESCRIPTOR);
                    obtain.writeStrongBinder(iHomeProviderShell != null ? iHomeProviderShell.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 1) || (iHomeProvider = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iHomeProvider.A5z(iHomeProviderShell);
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
                parcel2.writeString(IHomeProvider.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    A5z(IHomeProviderShell.Stub.asInterface(C02000zV.A0L(parcel, IHomeProvider.DESCRIPTOR)));
                    break;
                case 2:
                    A5g(C02000zV.A0p(parcel, IHomeProvider.DESCRIPTOR));
                    break;
                case 3:
                    A3y(AnonymousClass000.A1S(AnonymousClass001.A02(parcel, IHomeProvider.DESCRIPTOR)), parcel.readString());
                    break;
                case 4:
                    A40(C02000zV.A0H(parcel, IHomeProvider.DESCRIPTOR), parcel.readString());
                    return true;
                case 5:
                    parcel.enforceInterface(IHomeProvider.DESCRIPTOR);
                    IHomeProviderShell A2P = A2P();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(A2P != null ? A2P.asBinder() : null);
                    return true;
                case 6:
                    parcel.enforceInterface(IHomeProvider.DESCRIPTOR);
                    A5c();
                    break;
                case 7:
                    A11(IHomeProviderListener.Stub.asInterface(C02000zV.A0L(parcel, IHomeProvider.DESCRIPTOR)));
                    break;
                case 8:
                    A5F(IHomeProviderListener.Stub.asInterface(C02000zV.A0L(parcel, IHomeProvider.DESCRIPTOR)));
                    break;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel2.writeNoException();
            return true;
        }

        public static IHomeProvider asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IHomeProvider.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IHomeProvider)) ? new Proxy(iBinder) : (IHomeProvider) queryLocalInterface;
        }

        public static IHomeProvider getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IHomeProvider iHomeProvider) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iHomeProvider == null) {
                return false;
            }
            Proxy.sDefaultImpl = iHomeProvider;
            return true;
        }

        public Stub() {
            attachInterface(this, IHomeProvider.DESCRIPTOR);
        }
    }

    void A11(IHomeProviderListener iHomeProviderListener);

    IHomeProviderShell A2P();

    void A3y(boolean z, String str);

    void A40(long j, String str);

    void A5F(IHomeProviderListener iHomeProviderListener);

    void A5c();

    void A5g(String str);

    void A5z(IHomeProviderShell iHomeProviderShell);
}
