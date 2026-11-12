package com.oculus.assistant.api;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;

/* loaded from: classes.dex */
public interface IOculusAssistantSubscriber extends IInterface {

    public abstract class Stub extends Binder implements IOculusAssistantSubscriber {
        public Stub() {
            attachInterface(this, "com.oculus.assistant.api.IOculusAssistantSubscriber");
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface("com.oculus.assistant.api.IOculusAssistantSubscriber");
                    if (i == 1) {
                        parcel.readString();
                        AFM((Bundle) (parcel.readInt() != 0 ? Bundle.CREATOR.createFromParcel(parcel) : null));
                    } else if (i == 2 || i == 3) {
                        parcel.readString();
                        parcel.readString();
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString("com.oculus.assistant.api.IOculusAssistantSubscriber");
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }
    }

    void AFM(Bundle bundle);
}
