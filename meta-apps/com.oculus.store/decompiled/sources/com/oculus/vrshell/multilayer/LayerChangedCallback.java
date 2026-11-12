package com.oculus.vrshell.multilayer;

import X.C24C;
import android.os.Binder;
import android.os.IBinder;
import android.os.Parcel;
import com.oculus.vrshell.privateipc.multilayer.IOnLayerChangedCallback;

/* loaded from: classes.dex */
public final class LayerChangedCallback extends Binder implements IOnLayerChangedCallback {
    public C24C A00;

    public LayerChangedCallback() {
        attachInterface(this, "com.oculus.vrshell.privateipc.multilayer.IOnLayerChangedCallback");
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this;
    }

    @Override // android.os.Binder
    public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
        if (i >= 1) {
            if (i <= 16777215) {
                parcel.enforceInterface("com.oculus.vrshell.privateipc.multilayer.IOnLayerChangedCallback");
                if (i == 1) {
                    parcel.readString();
                    C24C c24c = this.A00;
                    if (c24c != null) {
                        c24c.A00.post(new Runnable() { // from class: X.24b
                            public static final String __redex_internal_original_name = "LayerChangedCallback$onLayerChanged$1$1";

                            @Override // java.lang.Runnable
                            public final void run() {
                                this.A00.A00 = null;
                            }
                        });
                        synchronized (c24c) {
                            c24c.A02.remove(this);
                        }
                        return true;
                    }
                    return true;
                }
            } else if (i == 1598968902) {
                parcel2.writeString("com.oculus.vrshell.privateipc.multilayer.IOnLayerChangedCallback");
                return true;
            }
        }
        return super.onTransact(i, parcel, parcel2, i2);
    }
}
