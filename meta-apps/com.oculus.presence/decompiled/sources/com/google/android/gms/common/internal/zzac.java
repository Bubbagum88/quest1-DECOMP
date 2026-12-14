package com.google.android.gms.common.internal;

import X.C03581fy;
import android.os.IBinder;
import android.os.Parcel;

/* loaded from: classes2.dex */
public final class zzac implements IGmsServiceBroker {
    public final IBinder A00;

    public zzac(IBinder iBinder) {
        this.A00 = iBinder;
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this.A00;
    }

    @Override // com.google.android.gms.common.internal.IGmsServiceBroker
    public final void A33(IGmsCallbacks iGmsCallbacks, GetServiceRequest getServiceRequest) {
        Parcel obtain = Parcel.obtain();
        Parcel obtain2 = Parcel.obtain();
        try {
            obtain.writeInterfaceToken("com.google.android.gms.common.internal.IGmsServiceBroker");
            obtain.writeStrongBinder(iGmsCallbacks != null ? iGmsCallbacks.asBinder() : null);
            if (getServiceRequest != null) {
                obtain.writeInt(1);
                C03581fy.A00(obtain, getServiceRequest, 0);
            } else {
                obtain.writeInt(0);
            }
            this.A00.transact(46, obtain, obtain2, 0);
            obtain2.readException();
        } finally {
            obtain2.recycle();
            obtain.recycle();
        }
    }
}
