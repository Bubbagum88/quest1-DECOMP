package com.oculus.aidl;

import X.C0S9;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes2.dex */
public interface OVRMediaServiceInterface extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.OVRMediaServiceInterface";

    public class Default implements OVRMediaServiceInterface {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.aidl.OVRMediaServiceInterface
        public Bundle sendCommandToMediaService(Bundle bundle) {
            return null;
        }

        @Override // com.oculus.aidl.OVRMediaServiceInterface
        public Bundle sendLivestreamingRawPCMData(Bundle bundle) {
            return null;
        }
    }

    public abstract class Stub extends Binder implements OVRMediaServiceInterface {
        public static final int TRANSACTION_sendCommandToMediaService = 2;
        public static final int TRANSACTION_sendLivestreamingRawPCMData = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            Bundle sendLivestreamingRawPCMData;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(OVRMediaServiceInterface.DESCRIPTOR);
                    if (i == 1) {
                        sendLivestreamingRawPCMData = sendLivestreamingRawPCMData((Bundle) C0S9.A0U(parcel, Bundle.CREATOR));
                    } else if (i == 2) {
                        sendLivestreamingRawPCMData = sendCommandToMediaService((Bundle) C0S9.A0U(parcel, Bundle.CREATOR));
                    }
                    parcel2.writeNoException();
                    C0S9.A0u(parcel2, sendLivestreamingRawPCMData, 1);
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(OVRMediaServiceInterface.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public class Proxy implements OVRMediaServiceInterface {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return OVRMediaServiceInterface.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.aidl.OVRMediaServiceInterface
            public Bundle sendCommandToMediaService(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRMediaServiceInterface.DESCRIPTOR);
                    C0S9.A0u(obtain, bundle, 0);
                    this.mRemote.transact(2, obtain, obtain2, 0);
                    obtain2.readException();
                    return (Bundle) C0S9.A0U(obtain2, Bundle.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRMediaServiceInterface
            public Bundle sendLivestreamingRawPCMData(Bundle bundle) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(OVRMediaServiceInterface.DESCRIPTOR);
                    C0S9.A0u(obtain, bundle, 0);
                    this.mRemote.transact(1, obtain, obtain2, 0);
                    obtain2.readException();
                    return (Bundle) C0S9.A0U(obtain2, Bundle.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static OVRMediaServiceInterface asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(OVRMediaServiceInterface.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof OVRMediaServiceInterface)) ? new Proxy(iBinder) : (OVRMediaServiceInterface) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, OVRMediaServiceInterface.DESCRIPTOR);
        }
    }

    Bundle sendCommandToMediaService(Bundle bundle);

    Bundle sendLivestreamingRawPCMData(Bundle bundle);

    public class _Parcel {
        public static Object readTypedObject(Parcel parcel, Parcelable.Creator creator) {
            return C0S9.A0U(parcel, creator);
        }

        public static void writeTypedObject(Parcel parcel, Parcelable parcelable, int i) {
            C0S9.A0u(parcel, parcelable, i);
        }
    }
}
