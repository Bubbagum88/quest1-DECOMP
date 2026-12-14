package com.google.android.gms.auth.api.signin;

import X.AnonymousClass002;
import X.C03591gA;
import X.InterfaceC04651il;
import android.net.Uri;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.auth.api.signin.GoogleSignInAccount;
import com.google.android.gms.common.api.Scope;
import com.google.android.gms.common.internal.ReflectedParcelable;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Set;

/* loaded from: classes2.dex */
public class GoogleSignInAccount extends AbstractSafeParcelable implements ReflectedParcelable {
    public Uri A00;
    public String A01;
    public String A02;
    public String A03;
    public String A04;
    public String A05;
    public String A06;
    public String A07;
    public List A08;
    public Set A09 = AnonymousClass002.A0w();
    public long A0A;
    public String A0B;
    public final int A0C;
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.1g4
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int A00 = C1g1.A00(parcel);
            String str = null;
            String str2 = null;
            String str3 = null;
            String str4 = null;
            Uri uri = null;
            String str5 = null;
            String str6 = null;
            ArrayList arrayList = null;
            String str7 = null;
            String str8 = null;
            long j = 0;
            int i = 0;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                switch ((char) readInt) {
                    case 1:
                        i = C1g1.A01(parcel, readInt);
                        break;
                    case 2:
                        str = C1g1.A04(parcel, readInt);
                        break;
                    case 3:
                        str2 = C1g1.A04(parcel, readInt);
                        break;
                    case 4:
                        str3 = C1g1.A04(parcel, readInt);
                        break;
                    case 5:
                        str4 = C1g1.A04(parcel, readInt);
                        break;
                    case 6:
                        uri = (Uri) C1g1.A03(parcel, Uri.CREATOR, readInt);
                        break;
                    case 7:
                        str5 = C1g1.A04(parcel, readInt);
                        break;
                    case '\b':
                        C1g1.A07(parcel, readInt, 8);
                        j = parcel.readLong();
                        break;
                    case '\t':
                        str6 = C1g1.A04(parcel, readInt);
                        break;
                    case '\n':
                        Parcelable.Creator creator = Scope.CREATOR;
                        int A02 = C1g1.A02(parcel, readInt);
                        int dataPosition = parcel.dataPosition();
                        if (A02 != 0) {
                            arrayList = parcel.createTypedArrayList(creator);
                            parcel.setDataPosition(dataPosition + A02);
                            break;
                        } else {
                            arrayList = null;
                            break;
                        }
                    case 11:
                        str7 = C1g1.A04(parcel, readInt);
                        break;
                    case '\f':
                        str8 = C1g1.A04(parcel, readInt);
                        break;
                    default:
                        C1g1.A06(parcel, readInt);
                        break;
                }
            }
            C1g1.A05(parcel, A00);
            return new GoogleSignInAccount(uri, str, str2, str3, str4, str5, str6, str7, str8, arrayList, i, j);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ Object[] newArray(int i) {
            return new GoogleSignInAccount[i];
        }
    };
    public static InterfaceC04651il A0D = new InterfaceC04651il() { // from class: X.1iO
    };

    public final boolean equals(Object obj) {
        if (obj != null) {
            if (obj != this) {
                if (obj instanceof GoogleSignInAccount) {
                    GoogleSignInAccount googleSignInAccount = (GoogleSignInAccount) obj;
                    if (googleSignInAccount.A0B.equals(this.A0B)) {
                        HashSet hashSet = new HashSet(googleSignInAccount.A08);
                        hashSet.addAll(googleSignInAccount.A09);
                        HashSet hashSet2 = new HashSet(this.A08);
                        hashSet2.addAll(this.A09);
                        if (hashSet.equals(hashSet2)) {
                        }
                    }
                }
            }
            return true;
        }
        return false;
    }

    public final int hashCode() {
        int hashCode = (this.A0B.hashCode() + 527) * 31;
        HashSet hashSet = new HashSet(this.A08);
        hashSet.addAll(this.A09);
        return hashCode + hashSet.hashCode();
    }

    public GoogleSignInAccount(Uri uri, String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, List list, int i, long j) {
        this.A0C = i;
        this.A01 = str;
        this.A02 = str2;
        this.A03 = str3;
        this.A04 = str4;
        this.A00 = uri;
        this.A05 = str5;
        this.A0A = j;
        this.A0B = str6;
        this.A08 = list;
        this.A06 = str7;
        this.A07 = str8;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C03591gA.A00(parcel);
        C03591gA.A03(parcel, 1, this.A0C);
        C03591gA.A05(parcel, this.A01, 2);
        C03591gA.A05(parcel, this.A02, 3);
        C03591gA.A05(parcel, this.A03, 4);
        C03591gA.A05(parcel, this.A04, 5);
        C03591gA.A04(parcel, this.A00, 6, i);
        C03591gA.A05(parcel, this.A05, 7);
        long j = this.A0A;
        parcel.writeInt(524296);
        parcel.writeLong(j);
        C03591gA.A05(parcel, this.A0B, 9);
        C03591gA.A06(parcel, this.A08, 10);
        C03591gA.A05(parcel, this.A06, 11);
        C03591gA.A05(parcel, this.A07, 12);
        C03591gA.A02(parcel, A00);
    }
}
