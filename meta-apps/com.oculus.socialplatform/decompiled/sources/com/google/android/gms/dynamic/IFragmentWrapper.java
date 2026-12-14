package com.google.android.gms.dynamic;

import android.content.Intent;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.gms.dynamic.IObjectWrapper;
import kotlin.AnonymousClass001;
import kotlin.C10282g4;

/* loaded from: classes2.dex */
public interface IFragmentWrapper extends IInterface {

    public static abstract class Stub extends com.google.android.gms.internal.common.zzb implements IFragmentWrapper {
        public Stub() {
            super("com.google.android.gms.dynamic.IFragmentWrapper");
        }

        @NonNull
        public static IFragmentWrapper asInterface(@NonNull IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.google.android.gms.dynamic.IFragmentWrapper");
            return queryLocalInterface instanceof IFragmentWrapper ? (IFragmentWrapper) queryLocalInterface : new zza(iBinder);
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // com.google.android.gms.internal.common.zzb
        public final boolean A01(int i, @NonNull Parcel parcel, @NonNull Parcel parcel2, int i2) throws RemoteException {
            int i3;
            switch (i) {
                case 2:
                    IObjectWrapper AAD = AAD();
                    parcel2.writeNoException();
                    C10282g4.A01(AAD, parcel2);
                    return true;
                case 3:
                    Bundle AA9 = AA9();
                    parcel2.writeNoException();
                    if (AA9 == null) {
                        parcel2.writeInt(0);
                        return true;
                    }
                    parcel2.writeInt(1);
                    AA9.writeToParcel(parcel2, 1);
                    return true;
                case 4:
                    int AA2 = AA2();
                    parcel2.writeNoException();
                    parcel2.writeInt(AA2);
                    return true;
                case 5:
                    IFragmentWrapper AAB = AAB();
                    parcel2.writeNoException();
                    C10282g4.A01(AAB, parcel2);
                    return true;
                case 6:
                    IObjectWrapper AAE = AAE();
                    parcel2.writeNoException();
                    C10282g4.A01(AAE, parcel2);
                    return true;
                case 7:
                    i3 = AAP();
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 8:
                    String AAG = AAG();
                    parcel2.writeNoException();
                    parcel2.writeString(AAG);
                    return true;
                case 9:
                    IFragmentWrapper AAC = AAC();
                    parcel2.writeNoException();
                    C10282g4.A01(AAC, parcel2);
                    return true;
                case 10:
                    int AA7 = AA7();
                    parcel2.writeNoException();
                    parcel2.writeInt(AA7);
                    return true;
                case 11:
                    i3 = AAQ();
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 12:
                    IObjectWrapper AAF = AAF();
                    parcel2.writeNoException();
                    C10282g4.A01(AAF, parcel2);
                    return true;
                case 13:
                    i3 = AAR();
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 14:
                    i3 = AAS();
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 15:
                    i3 = AAT();
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 16:
                    i3 = AAU();
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 17:
                    i3 = AAV();
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 18:
                    i3 = AAW();
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 19:
                    i3 = AA1();
                    parcel2.writeNoException();
                    parcel2.writeInt(i3);
                    return true;
                case 20:
                    AAH(IObjectWrapper.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 21:
                    AAI(AnonymousClass001.A1O(parcel.readInt()));
                    parcel2.writeNoException();
                    return true;
                case 22:
                    AAJ(AnonymousClass001.A1O(parcel.readInt()));
                    parcel2.writeNoException();
                    return true;
                case 23:
                    AAK(AnonymousClass001.A1O(parcel.readInt()));
                    parcel2.writeNoException();
                    return true;
                case 24:
                    AAL(AnonymousClass001.A1O(parcel.readInt()));
                    parcel2.writeNoException();
                    return true;
                case 25:
                    AAM((Intent) C10282g4.A00(parcel, Intent.CREATOR));
                    parcel2.writeNoException();
                    return true;
                case 26:
                    AAN((Intent) C10282g4.A00(parcel, Intent.CREATOR), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 27:
                    AAO(IObjectWrapper.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                default:
                    return false;
            }
        }
    }

    boolean AA1() throws RemoteException;

    int AA2() throws RemoteException;

    int AA7() throws RemoteException;

    @Nullable
    Bundle AA9() throws RemoteException;

    @Nullable
    IFragmentWrapper AAB() throws RemoteException;

    @Nullable
    IFragmentWrapper AAC() throws RemoteException;

    @NonNull
    IObjectWrapper AAD() throws RemoteException;

    @NonNull
    IObjectWrapper AAE() throws RemoteException;

    @NonNull
    IObjectWrapper AAF() throws RemoteException;

    @Nullable
    String AAG() throws RemoteException;

    void AAH(@NonNull IObjectWrapper iObjectWrapper) throws RemoteException;

    void AAI(boolean z) throws RemoteException;

    void AAJ(boolean z) throws RemoteException;

    void AAK(boolean z) throws RemoteException;

    void AAL(boolean z) throws RemoteException;

    void AAM(@NonNull Intent intent) throws RemoteException;

    void AAN(@NonNull Intent intent, int i) throws RemoteException;

    void AAO(@NonNull IObjectWrapper iObjectWrapper) throws RemoteException;

    boolean AAP() throws RemoteException;

    boolean AAQ() throws RemoteException;

    boolean AAR() throws RemoteException;

    boolean AAS() throws RemoteException;

    boolean AAT() throws RemoteException;

    boolean AAU() throws RemoteException;

    boolean AAV() throws RemoteException;

    boolean AAW() throws RemoteException;
}
