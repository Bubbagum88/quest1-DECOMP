package com.oculus.presence.presencestate;

import X.AnonymousClass000;
import X.C02000zV;
import X.C02010zW;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.presence.presencestate.IPresenceStateListener;
import com.oculus.presence.stable.User;

/* loaded from: classes2.dex */
public interface IRichPresenceManager extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.presencestate.IRichPresenceManager";

    public class Default implements IRichPresenceManager {
        @Override // com.oculus.presence.presencestate.IRichPresenceManager
        public final User A3G(long j) {
            return null;
        }

        @Override // com.oculus.presence.presencestate.IRichPresenceManager
        public final User[] A3H(long[] jArr) {
            return null;
        }

        @Override // com.oculus.presence.presencestate.IRichPresenceManager
        public final void A67(String str) {
        }

        @Override // com.oculus.presence.presencestate.IRichPresenceManager
        public final void A6U(long j, IPresenceStateListener iPresenceStateListener) {
        }

        @Override // com.oculus.presence.presencestate.IRichPresenceManager
        public final void A6r(long j, IPresenceStateListener iPresenceStateListener) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IRichPresenceManager {
        public static final int TRANSACTION_getUserPresenceState = 4;
        public static final int TRANSACTION_getUserPresenceStates = 5;
        public static final int TRANSACTION_setPresence = 1;
        public static final int TRANSACTION_subscribeToUserPresenceChange = 2;
        public static final int TRANSACTION_unsubscribeFromUserPresenceChange = 3;

        public class Proxy implements IRichPresenceManager {
            public static IRichPresenceManager sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public final User A3G(long j) {
                IRichPresenceManager iRichPresenceManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRichPresenceManager.DESCRIPTOR);
                    obtain.writeLong(j);
                    return (C02000zV.A1Q(this.mRemote, obtain, obtain2, 4) || (iRichPresenceManager = sDefaultImpl) == null) ? C02000zV.A04(obtain2) != 0 ? C02010zW.A06(obtain2) : null : iRichPresenceManager.A3G(j);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public final User[] A3H(long[] jArr) {
                User[] userArr;
                IRichPresenceManager iRichPresenceManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRichPresenceManager.DESCRIPTOR);
                    obtain.writeLongArray(jArr);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 5) || (iRichPresenceManager = sDefaultImpl) == null) {
                        obtain2.readException();
                        userArr = (User[]) obtain2.createTypedArray(User.CREATOR);
                    } else {
                        userArr = iRichPresenceManager.A3H(jArr);
                    }
                    return userArr;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public final void A67(String str) {
                IRichPresenceManager iRichPresenceManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRichPresenceManager.DESCRIPTOR);
                    obtain.writeString(str);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 1) || (iRichPresenceManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iRichPresenceManager.A67(str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public final void A6U(long j, IPresenceStateListener iPresenceStateListener) {
                IRichPresenceManager iRichPresenceManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRichPresenceManager.DESCRIPTOR);
                    obtain.writeLong(j);
                    obtain.writeStrongBinder(iPresenceStateListener != null ? iPresenceStateListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 2) || (iRichPresenceManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iRichPresenceManager.A6U(j, iPresenceStateListener);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.presencestate.IRichPresenceManager
            public final void A6r(long j, IPresenceStateListener iPresenceStateListener) {
                IRichPresenceManager iRichPresenceManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IRichPresenceManager.DESCRIPTOR);
                    obtain.writeLong(j);
                    obtain.writeStrongBinder(iPresenceStateListener != null ? iPresenceStateListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 3) || (iRichPresenceManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iRichPresenceManager.A6r(j, iPresenceStateListener);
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
                parcel2.writeString(IRichPresenceManager.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                A67(C02000zV.A0p(parcel, IRichPresenceManager.DESCRIPTOR));
            } else if (i == 2) {
                A6U(C02000zV.A0H(parcel, IRichPresenceManager.DESCRIPTOR), IPresenceStateListener.Stub.asInterface(parcel.readStrongBinder()));
            } else {
                if (i != 3) {
                    if (i != 4) {
                        if (i != 5) {
                            return super.onTransact(i, parcel, parcel2, i2);
                        }
                        parcel.enforceInterface(IRichPresenceManager.DESCRIPTOR);
                        User[] A3H = A3H(parcel.createLongArray());
                        parcel2.writeNoException();
                        parcel2.writeTypedArray(A3H, 1);
                        return true;
                    }
                    User A3G = A3G(C02000zV.A0H(parcel, IRichPresenceManager.DESCRIPTOR));
                    parcel2.writeNoException();
                    if (A3G == null) {
                        parcel2.writeInt(0);
                        return true;
                    }
                    parcel2.writeInt(1);
                    A3G.writeToParcel(parcel2, 1);
                    return true;
                }
                A6r(C02000zV.A0H(parcel, IRichPresenceManager.DESCRIPTOR), IPresenceStateListener.Stub.asInterface(parcel.readStrongBinder()));
            }
            parcel2.writeNoException();
            return true;
        }

        public static IRichPresenceManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IRichPresenceManager.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IRichPresenceManager)) ? new Proxy(iBinder) : (IRichPresenceManager) queryLocalInterface;
        }

        public static IRichPresenceManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IRichPresenceManager iRichPresenceManager) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iRichPresenceManager == null) {
                return false;
            }
            Proxy.sDefaultImpl = iRichPresenceManager;
            return true;
        }

        public Stub() {
            attachInterface(this, IRichPresenceManager.DESCRIPTOR);
        }
    }

    User A3G(long j);

    User[] A3H(long[] jArr);

    void A67(String str);

    void A6U(long j, IPresenceStateListener iPresenceStateListener);

    void A6r(long j, IPresenceStateListener iPresenceStateListener);
}
