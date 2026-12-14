package com.oculus.presence.grouping.capabilities.audiocall;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.presence.IHomeProviderShell;
import com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener;
import java.util.List;

/* loaded from: classes2.dex */
public interface IAudioCallCapability extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability";

    public class Default implements IAudioCallCapability {
        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public final void A16(IMicStateListener iMicStateListener) {
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public final void A1r() {
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public final String A27() {
            return null;
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public final CallLaunchConfig A28() {
            return null;
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public final int A2e() {
            return 0;
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public final List A2u() {
            return null;
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public final float A3M() {
            return 0.0f;
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public final void A5L(IMicStateListener iMicStateListener) {
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public final void A5v(long j) {
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public final void A5z(IHomeProviderShell iHomeProviderShell) {
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public final void A60(int i) {
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public final void A6F(float f) {
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
        public final boolean A6f() {
            return false;
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IAudioCallCapability {
        public static final int TRANSACTION_addMicStateListener = 3;
        public static final int TRANSACTION_endCall = 6;
        public static final int TRANSACTION_getCallButtonLabel = 12;
        public static final int TRANSACTION_getCallLaunchConfig = 13;
        public static final int TRANSACTION_getMicState = 1;
        public static final int TRANSACTION_getRemoteParticipantMicStates = 9;
        public static final int TRANSACTION_getVolume = 10;
        public static final int TRANSACTION_removeMicStateListener = 4;
        public static final int TRANSACTION_setExternalVoipSessionId = 5;
        public static final int TRANSACTION_setHomeProviderShell = 7;
        public static final int TRANSACTION_setMicState = 2;
        public static final int TRANSACTION_setVolume = 11;
        public static final int TRANSACTION_supportsRemoteParticipantMicStateInfo = 8;

        public class Proxy implements IAudioCallCapability {
            public static IAudioCallCapability sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final void A16(IMicStateListener iMicStateListener) {
                IAudioCallCapability iAudioCallCapability;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    obtain.writeStrongBinder(iMicStateListener != null ? iMicStateListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 3) || (iAudioCallCapability = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iAudioCallCapability.A16(iMicStateListener);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final void A1r() {
                IAudioCallCapability iAudioCallCapability;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 6) || (iAudioCallCapability = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iAudioCallCapability.A1r();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final String A27() {
                String readString;
                IAudioCallCapability iAudioCallCapability;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 12) || (iAudioCallCapability = sDefaultImpl) == null) {
                        obtain2.readException();
                        readString = obtain2.readString();
                    } else {
                        readString = iAudioCallCapability.A27();
                    }
                    return readString;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final CallLaunchConfig A28() {
                IAudioCallCapability iAudioCallCapability;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    return (C02000zV.A1Q(this.mRemote, obtain, obtain2, 13) || (iAudioCallCapability = sDefaultImpl) == null) ? C02000zV.A04(obtain2) != 0 ? (CallLaunchConfig) CallLaunchConfig.CREATOR.createFromParcel(obtain2) : null : iAudioCallCapability.A28();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final int A2e() {
                IAudioCallCapability iAudioCallCapability;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    return (C02000zV.A1Q(this.mRemote, obtain, obtain2, 1) || (iAudioCallCapability = sDefaultImpl) == null) ? C02000zV.A04(obtain2) : iAudioCallCapability.A2e();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final List A2u() {
                List createTypedArrayList;
                IAudioCallCapability iAudioCallCapability;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 9) || (iAudioCallCapability = sDefaultImpl) == null) {
                        obtain2.readException();
                        createTypedArrayList = obtain2.createTypedArrayList(UserMicStatePair.CREATOR);
                    } else {
                        createTypedArrayList = iAudioCallCapability.A2u();
                    }
                    return createTypedArrayList;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final float A3M() {
                float readFloat;
                IAudioCallCapability iAudioCallCapability;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 10) || (iAudioCallCapability = sDefaultImpl) == null) {
                        obtain2.readException();
                        readFloat = obtain2.readFloat();
                    } else {
                        readFloat = iAudioCallCapability.A3M();
                    }
                    return readFloat;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final void A5L(IMicStateListener iMicStateListener) {
                IAudioCallCapability iAudioCallCapability;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    obtain.writeStrongBinder(iMicStateListener != null ? iMicStateListener.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 4) || (iAudioCallCapability = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iAudioCallCapability.A5L(iMicStateListener);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final void A5v(long j) {
                IAudioCallCapability iAudioCallCapability;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    obtain.writeLong(j);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 5) || (iAudioCallCapability = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iAudioCallCapability.A5v(j);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final void A5z(IHomeProviderShell iHomeProviderShell) {
                IAudioCallCapability iAudioCallCapability;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    obtain.writeStrongBinder(iHomeProviderShell != null ? iHomeProviderShell.asBinder() : null);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 7) || (iAudioCallCapability = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iAudioCallCapability.A5z(iHomeProviderShell);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final void A60(int i) {
                IAudioCallCapability iAudioCallCapability;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 2) || (iAudioCallCapability = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iAudioCallCapability.A60(i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final void A6F(float f) {
                IAudioCallCapability iAudioCallCapability;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    obtain.writeFloat(f);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 11) || (iAudioCallCapability = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iAudioCallCapability.A6F(f);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IAudioCallCapability
            public final boolean A6f() {
                IAudioCallCapability iAudioCallCapability;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IAudioCallCapability.DESCRIPTOR);
                    if (this.mRemote.transact(8, obtain, obtain2, 0) || (iAudioCallCapability = sDefaultImpl) == null) {
                        return C02000zV.A04(obtain2) != 0;
                    }
                    return iAudioCallCapability.A6f();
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
            int i3;
            int i4;
            if (i == 1598968902) {
                parcel2.writeString(IAudioCallCapability.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    i3 = A2e();
                    parcel2.writeNoException();
                    i4 = i3;
                    parcel2.writeInt(i4);
                    return true;
                case 2:
                    A60(AnonymousClass001.A02(parcel, IAudioCallCapability.DESCRIPTOR));
                    parcel2.writeNoException();
                    return true;
                case 3:
                    A16(IMicStateListener.Stub.asInterface(C02000zV.A0L(parcel, IAudioCallCapability.DESCRIPTOR)));
                    parcel2.writeNoException();
                    return true;
                case 4:
                    A5L(IMicStateListener.Stub.asInterface(C02000zV.A0L(parcel, IAudioCallCapability.DESCRIPTOR)));
                    parcel2.writeNoException();
                    return true;
                case 5:
                    A5v(C02000zV.A0H(parcel, IAudioCallCapability.DESCRIPTOR));
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    A1r();
                    parcel2.writeNoException();
                    return true;
                case 7:
                    A5z(IHomeProviderShell.Stub.asInterface(C02000zV.A0L(parcel, IAudioCallCapability.DESCRIPTOR)));
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    i3 = A6f();
                    parcel2.writeNoException();
                    i4 = i3;
                    parcel2.writeInt(i4);
                    return true;
                case 9:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    List A2u = A2u();
                    parcel2.writeNoException();
                    parcel2.writeTypedList(A2u);
                    return true;
                case 10:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    float A3M = A3M();
                    parcel2.writeNoException();
                    parcel2.writeFloat(A3M);
                    return true;
                case 11:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    A6F(parcel.readFloat());
                    parcel2.writeNoException();
                    return true;
                case 12:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    String A27 = A27();
                    parcel2.writeNoException();
                    parcel2.writeString(A27);
                    return true;
                case 13:
                    parcel.enforceInterface(IAudioCallCapability.DESCRIPTOR);
                    CallLaunchConfig A28 = A28();
                    parcel2.writeNoException();
                    if (A28 != null) {
                        parcel2.writeInt(1);
                        A28.writeToParcel(parcel2, 1);
                        return true;
                    }
                    i4 = 0;
                    parcel2.writeInt(i4);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        public static IAudioCallCapability asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IAudioCallCapability.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IAudioCallCapability)) ? new Proxy(iBinder) : (IAudioCallCapability) queryLocalInterface;
        }

        public static IAudioCallCapability getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IAudioCallCapability iAudioCallCapability) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iAudioCallCapability == null) {
                return false;
            }
            Proxy.sDefaultImpl = iAudioCallCapability;
            return true;
        }

        public Stub() {
            attachInterface(this, IAudioCallCapability.DESCRIPTOR);
        }
    }

    void A16(IMicStateListener iMicStateListener);

    void A1r();

    String A27();

    CallLaunchConfig A28();

    int A2e();

    List A2u();

    float A3M();

    void A5L(IMicStateListener iMicStateListener);

    void A5v(long j);

    void A5z(IHomeProviderShell iHomeProviderShell);

    void A60(int i);

    void A6F(float f);

    boolean A6f();
}
