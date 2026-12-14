package com.google.android.gms.auth.api.signin;

import android.net.Uri;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.gms.auth.api.signin.GoogleSignInAccount;
import com.google.android.gms.common.api.Scope;
import com.google.android.gms.common.internal.ReflectedParcelable;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.safeparcel.SafeParcelable;
import com.google.android.gms.common.util.VisibleForTesting;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import kotlin.C4cN;
import kotlin.C4cV;

@SafeParcelable.Class(creator = "GoogleSignInAccountCreator")
/* loaded from: classes3.dex */
public class GoogleSignInAccount extends AbstractSafeParcelable implements ReflectedParcelable {

    @Nullable
    @SafeParcelable.Field(getter = "getPhotoUrl", id = 6)
    public Uri A00;

    @Nullable
    @SafeParcelable.Field(getter = "getId", id = 2)
    public String A01;

    @Nullable
    @SafeParcelable.Field(getter = "getIdToken", id = 3)
    public String A02;

    @Nullable
    @SafeParcelable.Field(getter = "getEmail", id = 4)
    public String A03;

    @Nullable
    @SafeParcelable.Field(getter = "getDisplayName", id = 5)
    public String A04;

    @Nullable
    @SafeParcelable.Field(getter = "getServerAuthCode", id = 7)
    public String A05;

    @Nullable
    @SafeParcelable.Field(getter = "getGivenName", id = 11)
    public String A06;

    @Nullable
    @SafeParcelable.Field(getter = "getFamilyName", id = 12)
    public String A07;

    @SafeParcelable.Field(id = 10)
    public List<Scope> A08;
    public Set<Scope> A09 = new HashSet();

    @SafeParcelable.Field(getter = "getExpirationTimeSecs", id = 8)
    public long A0A;

    @SafeParcelable.Field(getter = "getObfuscatedIdentifier", id = 9)
    public String A0B;

    @SafeParcelable.VersionField(id = 1)
    public final int A0C;

    @NonNull
    public static final Parcelable.Creator<GoogleSignInAccount> CREATOR = new Parcelable.Creator<GoogleSignInAccount>() { // from class: X.4bq
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ GoogleSignInAccount createFromParcel(Parcel parcel) {
            int A00 = C4bo.A00(parcel);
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
                        i = C4bo.A01(parcel, readInt);
                        break;
                    case 2:
                        str = C4bo.A04(parcel, readInt);
                        break;
                    case 3:
                        str2 = C4bo.A04(parcel, readInt);
                        break;
                    case 4:
                        str3 = C4bo.A04(parcel, readInt);
                        break;
                    case 5:
                        str4 = C4bo.A04(parcel, readInt);
                        break;
                    case 6:
                        uri = (Uri) C4bo.A03(parcel, Uri.CREATOR, readInt);
                        break;
                    case 7:
                        str5 = C4bo.A04(parcel, readInt);
                        break;
                    case '\b':
                        C4bo.A07(parcel, readInt, 8);
                        j = parcel.readLong();
                        break;
                    case '\t':
                        str6 = C4bo.A04(parcel, readInt);
                        break;
                    case '\n':
                        Parcelable.Creator<Scope> creator = Scope.CREATOR;
                        int A02 = C4bo.A02(parcel, readInt);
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
                        str7 = C4bo.A04(parcel, readInt);
                        break;
                    case '\f':
                        str8 = C4bo.A04(parcel, readInt);
                        break;
                    default:
                        C4bo.A06(parcel, readInt);
                        break;
                }
            }
            C4bo.A05(parcel, A00);
            return new GoogleSignInAccount(uri, str, str2, str3, str4, str5, str6, str7, str8, arrayList, i, j);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ GoogleSignInAccount[] newArray(int i) {
            return new GoogleSignInAccount[i];
        }
    };

    @NonNull
    @VisibleForTesting
    public static C4cV A0D = new C4cV() { // from class: X.4cU
    };

    public final boolean equals(@Nullable Object obj) {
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

    @Override // android.os.Parcelable
    public final void writeToParcel(@NonNull Parcel parcel, int i) {
        int A00 = C4cN.A00(parcel);
        C4cN.A03(parcel, 1, this.A0C);
        C4cN.A05(parcel, this.A01, 2);
        C4cN.A05(parcel, this.A02, 3);
        C4cN.A05(parcel, this.A03, 4);
        C4cN.A05(parcel, this.A04, 5);
        C4cN.A04(parcel, this.A00, 6, i);
        C4cN.A05(parcel, this.A05, 7);
        long j = this.A0A;
        parcel.writeInt(524296);
        parcel.writeLong(j);
        C4cN.A05(parcel, this.A0B, 9);
        C4cN.A06(parcel, this.A08, 10);
        C4cN.A05(parcel, this.A06, 11);
        C4cN.A05(parcel, this.A07, 12);
        C4cN.A02(parcel, A00);
    }

    /* JADX WARN: Incorrect types in method signature: (ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Landroid/net/Uri;Ljava/lang/String;JLjava/lang/String;Ljava/util/List<Lcom/google/android/gms/common/api/Scope;>;Ljava/lang/String;Ljava/lang/String;)V */
    @SafeParcelable.Constructor
    public GoogleSignInAccount(@SafeParcelable.Param(id = 1) Uri uri, @Nullable @SafeParcelable.Param(id = 2) String str, @Nullable @SafeParcelable.Param(id = 3) String str2, @Nullable @SafeParcelable.Param(id = 4) String str3, @Nullable @SafeParcelable.Param(id = 5) String str4, @Nullable @SafeParcelable.Param(id = 6) String str5, @Nullable @SafeParcelable.Param(id = 7) String str6, @SafeParcelable.Param(id = 8) String str7, @SafeParcelable.Param(id = 9) String str8, @SafeParcelable.Param(id = 10) List list, @Nullable @SafeParcelable.Param(id = 11) int i, @Nullable @SafeParcelable.Param(id = 12) long j) {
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
}
