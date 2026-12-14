package com.google.android.gms.signin.internal;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.Nullable;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.safeparcel.SafeParcelable;
import com.google.android.gms.signin.internal.zag;
import java.util.ArrayList;
import java.util.List;
import kotlin.C4cN;

@SafeParcelable.Class(creator = "RecordConsentByConsentResultResponseCreator")
/* loaded from: classes3.dex */
public final class zag extends AbstractSafeParcelable {
    public static final Parcelable.Creator<zag> CREATOR = new Parcelable.Creator<zag>() { // from class: X.4bp
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ zag createFromParcel(Parcel parcel) {
            int A00 = C4bo.A00(parcel);
            ArrayList<String> arrayList = null;
            String str = null;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    int A02 = C4bo.A02(parcel, readInt);
                    int dataPosition = parcel.dataPosition();
                    if (A02 == 0) {
                        arrayList = null;
                    } else {
                        arrayList = parcel.createStringArrayList();
                        parcel.setDataPosition(dataPosition + A02);
                    }
                } else if (c != 2) {
                    C4bo.A06(parcel, readInt);
                } else {
                    str = C4bo.A04(parcel, readInt);
                }
            }
            C4bo.A05(parcel, A00);
            return new zag(str, arrayList);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ zag[] newArray(int i) {
            return new zag[i];
        }
    };

    @Nullable
    @SafeParcelable.Field(getter = "getToken", id = 2)
    public final String A00;

    @SafeParcelable.Field(getter = "getGrantedScopes", id = 1)
    public final List<String> A01;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;)V */
    @SafeParcelable.Constructor
    public zag(@SafeParcelable.Param(id = 1) String str, @Nullable @SafeParcelable.Param(id = 2) List list) {
        this.A01 = list;
        this.A00 = str;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C4cN.A00(parcel);
        List<String> list = this.A01;
        if (list != null) {
            int A01 = C4cN.A01(parcel, 1);
            parcel.writeStringList(list);
            C4cN.A02(parcel, A01);
        }
        C4cN.A05(parcel, this.A00, 2);
        C4cN.A02(parcel, A00);
    }
}
