package com.google.android.gms.common.internal;

import android.os.IBinder;
import android.os.Parcel;
import com.google.android.gms.dynamic.IObjectWrapper;
import com.google.android.gms.internal.common.zza;

/* loaded from: classes2.dex */
public final class zzx extends zza implements zzz {
    public zzx(IBinder iBinder) {
        super("com.google.android.gms.common.internal.ICertData", iBinder);
    }

    @Override // com.google.android.gms.common.internal.zzz
    public final int A7E() {
        Parcel obtain = Parcel.obtain();
        obtain.writeInterfaceToken(this.A01);
        Parcel A00 = A00(obtain, 2);
        int readInt = A00.readInt();
        A00.recycle();
        return readInt;
    }

    @Override // com.google.android.gms.common.internal.zzz
    public final IObjectWrapper A7H() {
        Parcel obtain = Parcel.obtain();
        obtain.writeInterfaceToken(this.A01);
        Parcel A00 = A00(obtain, 1);
        IObjectWrapper asInterface = IObjectWrapper.Stub.asInterface(A00.readStrongBinder());
        A00.recycle();
        return asInterface;
    }
}
