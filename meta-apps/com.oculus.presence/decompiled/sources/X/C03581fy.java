package X;

import android.accounts.Account;
import android.os.Bundle;
import android.os.IBinder;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.common.Feature;
import com.google.android.gms.common.api.Scope;
import com.google.android.gms.common.internal.GetServiceRequest;

/* renamed from: X.1fy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03581fy implements Parcelable.Creator {
    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
        int A02;
        int dataPosition;
        int A00 = C1g1.A00(parcel);
        String str = null;
        IBinder iBinder = null;
        Scope[] scopeArr = null;
        Bundle bundle = null;
        Account account = null;
        Feature[] featureArr = null;
        Feature[] featureArr2 = null;
        String str2 = null;
        int i = 0;
        int i2 = 0;
        int i3 = 0;
        boolean z = false;
        int i4 = 0;
        boolean z2 = false;
        while (parcel.dataPosition() < A00) {
            int readInt = parcel.readInt();
            switch ((char) readInt) {
                case 1:
                    i = C1g1.A01(parcel, readInt);
                    continue;
                case 2:
                    i2 = C1g1.A01(parcel, readInt);
                    continue;
                case 3:
                    i3 = C1g1.A01(parcel, readInt);
                    continue;
                case 4:
                    str = C1g1.A04(parcel, readInt);
                    continue;
                case 5:
                    A02 = C1g1.A02(parcel, readInt);
                    dataPosition = parcel.dataPosition();
                    if (A02 != 0) {
                        iBinder = parcel.readStrongBinder();
                        break;
                    } else {
                        iBinder = null;
                        break;
                    }
                case 6:
                    scopeArr = (Scope[]) C1g1.A08(parcel, Scope.CREATOR, readInt);
                    continue;
                case 7:
                    A02 = C1g1.A02(parcel, readInt);
                    dataPosition = parcel.dataPosition();
                    if (A02 != 0) {
                        bundle = parcel.readBundle();
                        break;
                    } else {
                        bundle = null;
                        break;
                    }
                case '\b':
                    account = (Account) C1g1.A03(parcel, Account.CREATOR, readInt);
                    continue;
                case '\t':
                default:
                    C1g1.A06(parcel, readInt);
                    continue;
                case '\n':
                    featureArr = (Feature[]) C1g1.A08(parcel, Feature.CREATOR, readInt);
                    continue;
                case 11:
                    featureArr2 = (Feature[]) C1g1.A08(parcel, Feature.CREATOR, readInt);
                    continue;
                case '\f':
                    z = AnonymousClass000.A1S(C1g1.A01(parcel, readInt));
                    continue;
                case '\r':
                    i4 = C1g1.A01(parcel, readInt);
                    continue;
                case 14:
                    z2 = AnonymousClass000.A1S(C1g1.A01(parcel, readInt));
                    continue;
                case 15:
                    str2 = C1g1.A04(parcel, readInt);
                    continue;
            }
            parcel.setDataPosition(dataPosition + A02);
        }
        C1g1.A05(parcel, A00);
        return new GetServiceRequest(account, bundle, iBinder, str, str2, featureArr, featureArr2, scopeArr, i, i2, i3, i4, z, z2);
    }

    public static void A00(Parcel parcel, GetServiceRequest getServiceRequest, int i) {
        int A00 = C03591gA.A00(parcel);
        C03591gA.A03(parcel, 1, getServiceRequest.A0C);
        C03591gA.A03(parcel, 2, getServiceRequest.A0D);
        C03591gA.A03(parcel, 3, getServiceRequest.A00);
        C03591gA.A05(parcel, getServiceRequest.A05, 4);
        IBinder iBinder = getServiceRequest.A04;
        if (iBinder != null) {
            int A01 = C03591gA.A01(parcel, 5);
            parcel.writeStrongBinder(iBinder);
            C03591gA.A02(parcel, A01);
        }
        C03591gA.A07(parcel, getServiceRequest.A0A, 6, i);
        Bundle bundle = getServiceRequest.A03;
        if (bundle != null) {
            int A012 = C03591gA.A01(parcel, 7);
            parcel.writeBundle(bundle);
            C03591gA.A02(parcel, A012);
        }
        C03591gA.A04(parcel, getServiceRequest.A02, 8, i);
        C03591gA.A07(parcel, getServiceRequest.A08, 10, i);
        C03591gA.A07(parcel, getServiceRequest.A09, 11, i);
        boolean z = getServiceRequest.A06;
        parcel.writeInt(262156);
        parcel.writeInt(z ? 1 : 0);
        C03591gA.A03(parcel, 13, getServiceRequest.A01);
        boolean z2 = getServiceRequest.A07;
        parcel.writeInt(262158);
        parcel.writeInt(z2 ? 1 : 0);
        C03591gA.A05(parcel, getServiceRequest.A0B, 15);
        C03591gA.A02(parcel, A00);
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object[] newArray(int i) {
        return new GetServiceRequest[i];
    }
}
