package com.oculus.vrshell.multilayer;

import X.C12060fs;
import X.C24C;
import X.InterfaceC429824g;
import android.os.Binder;
import android.os.IBinder;
import android.os.Parcel;
import android.view.Surface;
import com.oculus.vrshell.multilayer.LayerAcquiredCallback;
import com.oculus.vrshell.privateipc.multilayer.IOnLayerAcquiredCallback;

/* loaded from: classes.dex */
public final class LayerAcquiredCallback extends Binder implements IOnLayerAcquiredCallback {
    public InterfaceC429824g A00;
    public C24C A01;

    public LayerAcquiredCallback() {
        attachInterface(this, "com.oculus.vrshell.privateipc.multilayer.IOnLayerAcquiredCallback");
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this;
    }

    @Override // android.os.Binder
    public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
        if (i >= 1) {
            if (i <= 16777215) {
                parcel.enforceInterface("com.oculus.vrshell.privateipc.multilayer.IOnLayerAcquiredCallback");
                if (i == 1) {
                    final Surface surface = (Surface) (parcel.readInt() != 0 ? Surface.CREATOR.createFromParcel(parcel) : null);
                    String string = parcel.readString();
                    C12060fs.A0P(surface, 0);
                    C12060fs.A0P(string, 1);
                    C24C c24c = this.A01;
                    if (c24c != null) {
                        c24c.A00.post(new Runnable() { // from class: X.24R
                            public static final String __redex_internal_original_name = "LayerAcquiredCallback$onLayerAcquired$1$1";

                            @Override // java.lang.Runnable
                            public final void run() {
                                LayerAcquiredCallback layerAcquiredCallback = this;
                                InterfaceC429824g interfaceC429824g = layerAcquiredCallback.A00;
                                if (interfaceC429824g != null) {
                                    interfaceC429824g.AF1(surface);
                                }
                                layerAcquiredCallback.A01 = null;
                                layerAcquiredCallback.A00 = null;
                            }
                        });
                        synchronized (c24c) {
                            c24c.A01.remove(string);
                        }
                        return true;
                    }
                    return true;
                }
            } else if (i == 1598968902) {
                parcel2.writeString("com.oculus.vrshell.privateipc.multilayer.IOnLayerAcquiredCallback");
                return true;
            }
        }
        return super.onTransact(i, parcel, parcel2, i2);
    }
}
