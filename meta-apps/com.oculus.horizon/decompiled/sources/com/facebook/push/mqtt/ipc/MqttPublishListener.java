package com.facebook.push.mqtt.ipc;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public interface MqttPublishListener extends IInterface {
    public static final String DESCRIPTOR = "com.facebook.push.mqtt.ipc.MqttPublishListener";

    public static abstract class Stub extends Binder implements MqttPublishListener {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        /* JADX WARN: Not initialized variable reg: 2, insn: 0x0036: INVOKE (r2 I:android.os.Parcel) VIRTUAL call: android.os.Parcel.recycle():void A[MD:():void (c)] (LINE:54), block:B:17:0x0036 */
        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            Parcel parcelRecycle;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(MqttPublishListener.DESCRIPTOR);
                    try {
                        if (i == 1) {
                            long j = parcel.readLong();
                            Parcel parcelObtain = Parcel.obtain();
                            parcelObtain.writeInterfaceToken(MqttPublishListener.DESCRIPTOR);
                            parcelObtain.writeLong(j);
                            throw AnonymousClass000.A0K("mRemote");
                        }
                        if (i == 2) {
                            Parcel.obtain().writeInterfaceToken(MqttPublishListener.DESCRIPTOR);
                            throw AnonymousClass000.A0K("mRemote");
                        }
                    } catch (Throwable th) {
                        parcelRecycle.recycle();
                        throw th;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(MqttPublishListener.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements MqttPublishListener {
            public IBinder A00;

            public Proxy(IBinder iBinder) {
                this.A00 = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.A00;
            }
        }

        public static MqttPublishListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(MqttPublishListener.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof MqttPublishListener)) ? new Proxy(iBinder) : (MqttPublishListener) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, MqttPublishListener.DESCRIPTOR);
        }
    }
}
