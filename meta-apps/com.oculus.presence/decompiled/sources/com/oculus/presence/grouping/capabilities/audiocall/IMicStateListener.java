package com.oculus.presence.grouping.capabilities.audiocall;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import java.util.List;

/* loaded from: classes2.dex */
public interface IMicStateListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener";

    public class Default implements IMicStateListener {
        @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
        public final void A4H(int i) {
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
        public final void A4S(List list) {
        }

        @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
        public final void A4o(float f) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements IMicStateListener {
        public static final int TRANSACTION_onMicStateChanged = 1;
        public static final int TRANSACTION_onRemoteParticipantMicStatesChanged = 2;
        public static final int TRANSACTION_onVolumeChanged = 3;

        public class Proxy implements IMicStateListener {
            public static IMicStateListener sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
            public final void A4H(int i) {
                IMicStateListener iMicStateListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMicStateListener.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (!C02000zV.A1P(this.mRemote, obtain) && (iMicStateListener = sDefaultImpl) != null) {
                        iMicStateListener.A4H(i);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
            public final void A4S(List list) {
                IMicStateListener iMicStateListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMicStateListener.DESCRIPTOR);
                    obtain.writeTypedList(list);
                    if (!AnonymousClass003.A0w(this.mRemote, obtain, 2) && (iMicStateListener = sDefaultImpl) != null) {
                        iMicStateListener.A4S(list);
                    }
                } finally {
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.grouping.capabilities.audiocall.IMicStateListener
            public final void A4o(float f) {
                IMicStateListener iMicStateListener;
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMicStateListener.DESCRIPTOR);
                    obtain.writeFloat(f);
                    if (!AnonymousClass003.A0w(this.mRemote, obtain, 3) && (iMicStateListener = sDefaultImpl) != null) {
                        iMicStateListener.A4o(f);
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
                parcel2.writeString(IMicStateListener.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                A4H(AnonymousClass001.A02(parcel, IMicStateListener.DESCRIPTOR));
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IMicStateListener.DESCRIPTOR);
                A4S(parcel.createTypedArrayList(UserMicStatePair.CREATOR));
                return true;
            }
            if (i != 3) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IMicStateListener.DESCRIPTOR);
            A4o(parcel.readFloat());
            return true;
        }

        public static IMicStateListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IMicStateListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IMicStateListener)) ? new Proxy(iBinder) : (IMicStateListener) queryLocalInterface;
        }

        public static IMicStateListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(IMicStateListener iMicStateListener) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iMicStateListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iMicStateListener;
            return true;
        }

        public Stub() {
            attachInterface(this, IMicStateListener.DESCRIPTOR);
        }
    }

    void A4H(int i);

    void A4S(List list);

    void A4o(float f);
}
