package androidx.room;

import android.os.IBinder;
import android.os.Parcel;

/* loaded from: classes.dex */
public final class IMultiInstanceInvalidationService$Stub$Proxy implements IMultiInstanceInvalidationService {
    public IBinder A00;

    @Override // androidx.room.IMultiInstanceInvalidationService
    public final void A2F(String[] strArr, int i) {
        Parcel parcelObtain = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IMultiInstanceInvalidationService.A00);
            parcelObtain.writeInt(i);
            parcelObtain.writeStringArray(strArr);
            this.A00.transact(3, parcelObtain, null, 1);
        } finally {
            parcelObtain.recycle();
        }
    }

    @Override // androidx.room.IMultiInstanceInvalidationService
    public final int AJv(IMultiInstanceInvalidationCallback iMultiInstanceInvalidationCallback, String str) {
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IMultiInstanceInvalidationService.A00);
            parcelObtain.writeStrongInterface(iMultiInstanceInvalidationCallback);
            parcelObtain.writeString(str);
            this.A00.transact(1, parcelObtain, parcelObtain2, 0);
            parcelObtain2.readException();
            return parcelObtain2.readInt();
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // androidx.room.IMultiInstanceInvalidationService
    public final void ANk(IMultiInstanceInvalidationCallback iMultiInstanceInvalidationCallback, int i) {
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IMultiInstanceInvalidationService.A00);
            parcelObtain.writeStrongInterface(iMultiInstanceInvalidationCallback);
            parcelObtain.writeInt(i);
            this.A00.transact(2, parcelObtain, parcelObtain2, 0);
            parcelObtain2.readException();
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this.A00;
    }
}
