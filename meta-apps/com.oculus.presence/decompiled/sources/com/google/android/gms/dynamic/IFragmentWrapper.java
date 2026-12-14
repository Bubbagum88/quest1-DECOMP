package com.google.android.gms.dynamic;

import X.AnonymousClass000;
import X.C02000zV;
import X.C1Z4;
import android.content.Intent;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import androidx.core.view.MotionEventCompat;
import com.google.android.gms.dynamic.IObjectWrapper;

/* loaded from: classes2.dex */
public interface IFragmentWrapper extends IInterface {

    public abstract class Stub extends com.google.android.gms.internal.common.zzb implements IFragmentWrapper {
        public Stub() {
            super("com.google.android.gms.dynamic.IFragmentWrapper");
        }

        public static IFragmentWrapper asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.google.android.gms.dynamic.IFragmentWrapper");
            return queryLocalInterface instanceof IFragmentWrapper ? (IFragmentWrapper) queryLocalInterface : new zza(iBinder);
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // com.google.android.gms.internal.common.zzb
        public final boolean A01(int i, Parcel parcel, Parcel parcel2, int i2) {
            int i3;
            switch (i) {
                case 2:
                    IObjectWrapper A7K = A7K();
                    parcel2.writeNoException();
                    C1Z4.A00(A7K, parcel2);
                    return true;
                case 3:
                    Bundle A7G = A7G();
                    parcel2.writeNoException();
                    if (A7G == null) {
                        parcel2.writeInt(0);
                        return true;
                    }
                    parcel2.writeInt(1);
                    A7G.writeToParcel(parcel2, 1);
                    return true;
                case 4:
                    int A79 = A79();
                    parcel2.writeNoException();
                    parcel2.writeInt(A79);
                    return true;
                case 5:
                    IFragmentWrapper A7I = A7I();
                    parcel2.writeNoException();
                    C1Z4.A00(A7I, parcel2);
                    return true;
                case 6:
                    IObjectWrapper A7L = A7L();
                    parcel2.writeNoException();
                    C1Z4.A00(A7L, parcel2);
                    return true;
                case 7:
                    i3 = A7W();
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 8:
                    String A7N = A7N();
                    parcel2.writeNoException();
                    parcel2.writeString(A7N);
                    return true;
                case 9:
                    IFragmentWrapper A7J = A7J();
                    parcel2.writeNoException();
                    C1Z4.A00(A7J, parcel2);
                    return true;
                case 10:
                    int A7E = A7E();
                    parcel2.writeNoException();
                    parcel2.writeInt(A7E);
                    return true;
                case 11:
                    i3 = A7X();
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 12:
                    IObjectWrapper A7M = A7M();
                    parcel2.writeNoException();
                    C1Z4.A00(A7M, parcel2);
                    return true;
                case 13:
                    i3 = A7Y();
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 14:
                    i3 = A7Z();
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 15:
                    i3 = A7a();
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 16:
                    i3 = A7b();
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 17:
                    i3 = A7c();
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 18:
                    i3 = A7d();
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 19:
                    i3 = A78();
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 20:
                    A7O(IObjectWrapper.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case MotionEventCompat.AXIS_WHEEL /* 21 */:
                    A7P(AnonymousClass000.A1S(parcel.readInt()));
                    parcel2.writeNoException();
                    return true;
                case MotionEventCompat.AXIS_GAS /* 22 */:
                    A7Q(AnonymousClass000.A1S(parcel.readInt()));
                    parcel2.writeNoException();
                    return true;
                case MotionEventCompat.AXIS_BRAKE /* 23 */:
                    A7R(AnonymousClass000.A1S(parcel.readInt()));
                    parcel2.writeNoException();
                    return true;
                case 24:
                    A7S(AnonymousClass000.A1S(parcel.readInt()));
                    parcel2.writeNoException();
                    return true;
                case 25:
                    A7T((Intent) C02000zV.A0M(parcel, Intent.CREATOR));
                    parcel2.writeNoException();
                    return true;
                case MotionEventCompat.AXIS_SCROLL /* 26 */:
                    A7U((Intent) C02000zV.A0M(parcel, Intent.CREATOR), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case MotionEventCompat.AXIS_RELATIVE_X /* 27 */:
                    A7V(IObjectWrapper.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                default:
                    return false;
            }
        }
    }

    boolean A78();

    int A79();

    int A7E();

    Bundle A7G();

    IFragmentWrapper A7I();

    IFragmentWrapper A7J();

    IObjectWrapper A7K();

    IObjectWrapper A7L();

    IObjectWrapper A7M();

    String A7N();

    void A7O(IObjectWrapper iObjectWrapper);

    void A7P(boolean z);

    void A7Q(boolean z);

    void A7R(boolean z);

    void A7S(boolean z);

    void A7T(Intent intent);

    void A7U(Intent intent, int i);

    void A7V(IObjectWrapper iObjectWrapper);

    boolean A7W();

    boolean A7X();

    boolean A7Y();

    boolean A7Z();

    boolean A7a();

    boolean A7b();

    boolean A7c();

    boolean A7d();
}
