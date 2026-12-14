package com.oculus.presence.stable.party;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C02000zV;
import X.C02010zW;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.presence.stable.party.ICallStateListener;
import com.oculus.presence.stable.party.IParty;
import com.oculus.presence.stable.party.IPartyInviteListener;

/* loaded from: classes2.dex */
public interface IPartyManager extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.stable.party.IPartyManager";

    public class Default implements IPartyManager {
        @Override // com.oculus.presence.stable.party.IPartyManager
        public final void A0z(String str, String str2, String str3, String str4) {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public final void A1B(long[] jArr, String str) {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public final void A1r() {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public final IParty A2D() {
            return null;
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public final String A2Y() {
            return null;
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public final String A2d() {
            return null;
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public final int A2f() {
            return 0;
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public final String A2l() {
            return null;
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public final float A2p() {
            return 0.0f;
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public final void A3i(long j) {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public final void A5u(long j) {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public final void A62(int i, String str, boolean z) {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public final void A66(float f) {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public final void A6K(boolean z, boolean z2, boolean z3, String[] strArr, String str, boolean z4) {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public final void A6S(ICallStateListener iCallStateListener) {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public final void A6T(IPartyInviteListener iPartyInviteListener) {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public final void A6s(ICallStateListener iCallStateListener) {
        }

        @Override // com.oculus.presence.stable.party.IPartyManager
        public final void A6t(IPartyInviteListener iPartyInviteListener) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IPartyManager {
        public static final int TRANSACTION_acceptIncomingCall = 3;
        public static final int TRANSACTION_addUsersToCall = 5;
        public static final int TRANSACTION_endCall = 2;
        public static final int TRANSACTION_getCurrentParty = 14;
        public static final int TRANSACTION_getInternalDebugInfo = 16;
        public static final int TRANSACTION_getMicAvailabilityState = 17;
        public static final int TRANSACTION_getMicrophoneState = 7;
        public static final int TRANSACTION_getPartyIdFromPartyInvite = 15;
        public static final int TRANSACTION_getPlaybackVolume = 9;
        public static final int TRANSACTION_kickUser = 4;
        public static final int TRANSACTION_setExternalVoipConnection = 18;
        public static final int TRANSACTION_setMicrophoneState = 6;
        public static final int TRANSACTION_setPlaybackVolume = 8;
        public static final int TRANSACTION_startCall = 1;
        public static final int TRANSACTION_subscribeToCallStateChange = 10;
        public static final int TRANSACTION_subscribeToPartyInviteChange = 12;
        public static final int TRANSACTION_unsubscribeToCallStateChange = 11;
        public static final int TRANSACTION_unsubscribeToPartyInviteChange = 13;

        public class Proxy implements IPartyManager {
            public static IPartyManager sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void A0z(String str, String str2, String str3, String str4) {
                IPartyManager iPartyManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02000zV.A12(obtain, IPartyManager.DESCRIPTOR, str, str2);
                    obtain.writeString(str3);
                    obtain.writeString(str4);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 3) || (iPartyManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iPartyManager.A0z(str, str2, str3, str4);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void A1B(long[] jArr, String str) {
                IPartyManager iPartyManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02010zW.A09(obtain);
                    obtain.writeLongArray(jArr);
                    obtain.writeString(str);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 5) || (iPartyManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iPartyManager.A1B(jArr, str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void A1r() {
                IPartyManager iPartyManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02010zW.A09(obtain);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 2) || (iPartyManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iPartyManager.A1r();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final IParty A2D() {
                IPartyManager iPartyManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02010zW.A09(obtain);
                    return (C02000zV.A1Q(this.mRemote, obtain, obtain2, 14) || (iPartyManager = sDefaultImpl) == null) ? IParty.Stub.asInterface(C02000zV.A0K(obtain2)) : iPartyManager.A2D();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final String A2Y() {
                String readString;
                IPartyManager iPartyManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02010zW.A09(obtain);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 16) || (iPartyManager = sDefaultImpl) == null) {
                        obtain2.readException();
                        readString = obtain2.readString();
                    } else {
                        readString = iPartyManager.A2Y();
                    }
                    return readString;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final String A2d() {
                String readString;
                IPartyManager iPartyManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02010zW.A09(obtain);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 17) || (iPartyManager = sDefaultImpl) == null) {
                        obtain2.readException();
                        readString = obtain2.readString();
                    } else {
                        readString = iPartyManager.A2d();
                    }
                    return readString;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final int A2f() {
                IPartyManager iPartyManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02010zW.A09(obtain);
                    return (C02000zV.A1Q(this.mRemote, obtain, obtain2, 7) || (iPartyManager = sDefaultImpl) == null) ? C02000zV.A04(obtain2) : iPartyManager.A2f();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final String A2l() {
                String readString;
                IPartyManager iPartyManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02010zW.A09(obtain);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 15) || (iPartyManager = sDefaultImpl) == null) {
                        obtain2.readException();
                        readString = obtain2.readString();
                    } else {
                        readString = iPartyManager.A2l();
                    }
                    return readString;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final float A2p() {
                float readFloat;
                IPartyManager iPartyManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02010zW.A09(obtain);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 9) || (iPartyManager = sDefaultImpl) == null) {
                        obtain2.readException();
                        readFloat = obtain2.readFloat();
                    } else {
                        readFloat = iPartyManager.A2p();
                    }
                    return readFloat;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void A3i(long j) {
                IPartyManager iPartyManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02010zW.A09(obtain);
                    obtain.writeLong(j);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 4) || (iPartyManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iPartyManager.A3i(j);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void A5u(long j) {
                IPartyManager iPartyManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02010zW.A09(obtain);
                    obtain.writeLong(j);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 18) || (iPartyManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iPartyManager.A5u(j);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void A62(int i, String str, boolean z) {
                IPartyManager iPartyManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02010zW.A09(obtain);
                    obtain.writeInt(i);
                    obtain.writeString(str);
                    obtain.writeInt(AnonymousClass000.A1S(z ? 1 : 0) ? 1 : 0);
                    if (this.mRemote.transact(6, obtain, obtain2, 0) || (iPartyManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iPartyManager.A62(i, str, z);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void A66(float f) {
                IPartyManager iPartyManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02010zW.A09(obtain);
                    obtain.writeFloat(f);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 8) || (iPartyManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iPartyManager.A66(f);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void A6K(boolean z, boolean z2, boolean z3, String[] strArr, String str, boolean z4) {
                IPartyManager iPartyManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02010zW.A09(obtain);
                    obtain.writeInt(AnonymousClass000.A1S(z ? 1 : 0) ? 1 : 0);
                    obtain.writeInt(AnonymousClass000.A1S(z2 ? 1 : 0) ? 1 : 0);
                    obtain.writeInt(AnonymousClass000.A1S(z3 ? 1 : 0) ? 1 : 0);
                    obtain.writeStringArray(strArr);
                    obtain.writeString(str);
                    obtain.writeInt(AnonymousClass000.A1S(z4 ? 1 : 0) ? 1 : 0);
                    if (this.mRemote.transact(1, obtain, obtain2, 0) || (iPartyManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iPartyManager.A6K(z, z2, z3, strArr, str, z4);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void A6S(ICallStateListener iCallStateListener) {
                IPartyManager iPartyManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02010zW.A09(obtain);
                    obtain.writeStrongBinder(iCallStateListener != null ? iCallStateListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 10) || (iPartyManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iPartyManager.A6S(iCallStateListener);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void A6T(IPartyInviteListener iPartyInviteListener) {
                IPartyManager iPartyManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02010zW.A09(obtain);
                    obtain.writeStrongBinder(iPartyInviteListener != null ? iPartyInviteListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 12) || (iPartyManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iPartyManager.A6T(iPartyInviteListener);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void A6s(ICallStateListener iCallStateListener) {
                IPartyManager iPartyManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02010zW.A09(obtain);
                    obtain.writeStrongBinder(iCallStateListener != null ? iCallStateListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 11) || (iPartyManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iPartyManager.A6s(iCallStateListener);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.stable.party.IPartyManager
            public final void A6t(IPartyInviteListener iPartyInviteListener) {
                IPartyManager iPartyManager;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02010zW.A09(obtain);
                    obtain.writeStrongBinder(iPartyInviteListener != null ? iPartyInviteListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 13) || (iPartyManager = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iPartyManager.A6t(iPartyInviteListener);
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
            String A2l;
            if (i == 1598968902) {
                parcel2.writeString(IPartyManager.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    A6K(AnonymousClass000.A1S(AnonymousClass001.A02(parcel, IPartyManager.DESCRIPTOR)), AnonymousClass000.A1S(parcel.readInt()), AnonymousClass000.A1S(parcel.readInt()), parcel.createStringArray(), parcel.readString(), AnonymousClass000.A1S(parcel.readInt()));
                    parcel2.writeNoException();
                    return true;
                case 2:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    A1r();
                    parcel2.writeNoException();
                    return true;
                case 3:
                    A0z(C02000zV.A0p(parcel, IPartyManager.DESCRIPTOR), parcel.readString(), parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 4:
                    A3i(C02000zV.A0H(parcel, IPartyManager.DESCRIPTOR));
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    A1B(parcel.createLongArray(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 6:
                    A62(AnonymousClass001.A02(parcel, IPartyManager.DESCRIPTOR), parcel.readString(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    int A2f = A2f();
                    parcel2.writeNoException();
                    parcel2.writeInt(A2f);
                    return true;
                case 8:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    A66(parcel.readFloat());
                    parcel2.writeNoException();
                    return true;
                case 9:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    float A2p = A2p();
                    parcel2.writeNoException();
                    parcel2.writeFloat(A2p);
                    return true;
                case 10:
                    A6S(ICallStateListener.Stub.asInterface(C02000zV.A0L(parcel, IPartyManager.DESCRIPTOR)));
                    parcel2.writeNoException();
                    return true;
                case 11:
                    A6s(ICallStateListener.Stub.asInterface(C02000zV.A0L(parcel, IPartyManager.DESCRIPTOR)));
                    parcel2.writeNoException();
                    return true;
                case 12:
                    A6T(IPartyInviteListener.Stub.asInterface(C02000zV.A0L(parcel, IPartyManager.DESCRIPTOR)));
                    parcel2.writeNoException();
                    return true;
                case 13:
                    A6t(IPartyInviteListener.Stub.asInterface(C02000zV.A0L(parcel, IPartyManager.DESCRIPTOR)));
                    parcel2.writeNoException();
                    return true;
                case 14:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    IParty A2D = A2D();
                    parcel2.writeNoException();
                    parcel2.writeStrongBinder(A2D != null ? A2D.asBinder() : null);
                    return true;
                case 15:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    A2l = A2l();
                    parcel2.writeNoException();
                    parcel2.writeString(A2l);
                    return true;
                case 16:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    A2l = A2Y();
                    parcel2.writeNoException();
                    parcel2.writeString(A2l);
                    return true;
                case 17:
                    parcel.enforceInterface(IPartyManager.DESCRIPTOR);
                    A2l = A2d();
                    parcel2.writeNoException();
                    parcel2.writeString(A2l);
                    return true;
                case 18:
                    A5u(C02000zV.A0H(parcel, IPartyManager.DESCRIPTOR));
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        public static IPartyManager asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IPartyManager.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IPartyManager)) ? new Proxy(iBinder) : (IPartyManager) queryLocalInterface;
        }

        public static IPartyManager getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IPartyManager iPartyManager) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iPartyManager == null) {
                return false;
            }
            Proxy.sDefaultImpl = iPartyManager;
            return true;
        }

        public Stub() {
            attachInterface(this, IPartyManager.DESCRIPTOR);
        }
    }

    void A0z(String str, String str2, String str3, String str4);

    void A1B(long[] jArr, String str);

    void A1r();

    IParty A2D();

    String A2Y();

    String A2d();

    int A2f();

    String A2l();

    float A2p();

    void A3i(long j);

    void A5u(long j);

    void A62(int i, String str, boolean z);

    void A66(float f);

    void A6K(boolean z, boolean z2, boolean z3, String[] strArr, String str, boolean z4);

    void A6S(ICallStateListener iCallStateListener);

    void A6T(IPartyInviteListener iPartyInviteListener);

    void A6s(ICallStateListener iCallStateListener);

    void A6t(IPartyInviteListener iPartyInviteListener);
}
