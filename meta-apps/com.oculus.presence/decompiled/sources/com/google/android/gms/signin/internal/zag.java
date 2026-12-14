package com.google.android.gms.signin.internal;

import X.C03591gA;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.signin.internal.zag;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes2.dex */
public final class zag extends AbstractSafeParcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.1gc
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int A00 = C1g1.A00(parcel);
            ArrayList<String> arrayList = null;
            String str = null;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    int A02 = C1g1.A02(parcel, readInt);
                    int dataPosition = parcel.dataPosition();
                    if (A02 == 0) {
                        arrayList = null;
                    } else {
                        arrayList = parcel.createStringArrayList();
                        parcel.setDataPosition(dataPosition + A02);
                    }
                } else if (c != 2) {
                    C1g1.A06(parcel, readInt);
                } else {
                    str = C1g1.A04(parcel, readInt);
                }
            }
            C1g1.A05(parcel, A00);
            return new zag(str, arrayList);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ Object[] newArray(int i) {
            return new zag[i];
        }
    };
    public final String A00;
    public final List A01;

    public zag(String str, List list) {
        this.A01 = list;
        this.A00 = str;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C03591gA.A00(parcel);
        List<String> list = this.A01;
        if (list != null) {
            int A01 = C03591gA.A01(parcel, 1);
            parcel.writeStringList(list);
            C03591gA.A02(parcel, A01);
        }
        C03591gA.A05(parcel, this.A00, 2);
        C03591gA.A02(parcel, A00);
    }
}
