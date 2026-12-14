package com.oculus.metacam.ipc;

import X.AnonymousClass000;
import X.C10290rH;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.util.Log;
import com.oculus.metacam.client.MetaCamClient$MetaCamCastStateListener;

/* loaded from: classes2.dex */
public interface ICastStateListener extends IInterface {

    public abstract class Stub extends Binder implements ICastStateListener {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface("com.oculus.metacam.ipc.ICastStateListener");
                    if (i == 1) {
                        final boolean A0g = AnonymousClass000.A0g(parcel.readInt());
                        StringBuilder A0O = AnonymousClass000.A0O("ICastStateListener.onChange(isCasting = ");
                        A0O.append(A0g);
                        Log.v("MetaCamClient", AnonymousClass000.A0J(A0O, ')'));
                        final C10290rH c10290rH = ((MetaCamClient$MetaCamCastStateListener) this).A00;
                        c10290rH.A00.getMainExecutor().execute(new Runnable() { // from class: X.0ra
                            public static final String __redex_internal_original_name = "MetaCamClient$MetaCamCastStateListener$onChange$1";

                            @Override // java.lang.Runnable
                            public final void run() {
                                C10290rH c10290rH2 = C10290rH.this;
                                boolean z = A0g;
                                C04D c04d = c10290rH2.A06;
                                InterfaceC004703n interfaceC004703n = C10290rH.A0A[0];
                                Boolean valueOf = Boolean.valueOf(z);
                                C02940Rv.A07(interfaceC004703n, 1);
                                Object obj = c04d.A00;
                                c04d.A00 = valueOf;
                                c04d.A00(obj, valueOf, interfaceC004703n);
                            }
                        });
                        parcel2.writeNoException();
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString("com.oculus.metacam.ipc.ICastStateListener");
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public Stub() {
            attachInterface(this, "com.oculus.metacam.ipc.ICastStateListener");
        }
    }
}
