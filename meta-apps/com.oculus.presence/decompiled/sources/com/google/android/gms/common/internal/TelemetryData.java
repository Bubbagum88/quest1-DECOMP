package com.google.android.gms.common.internal;

import X.C03591gA;
import android.os.Parcel;
import android.os.Parcelable;
import com.google.android.gms.common.internal.MethodInvocation;
import com.google.android.gms.common.internal.TelemetryData;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes2.dex */
public final class TelemetryData extends AbstractSafeParcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.1gD
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int A00 = C1g1.A00(parcel);
            int i = 0;
            while (true) {
                ArrayList arrayList = null;
                while (parcel.dataPosition() < A00) {
                    int readInt = parcel.readInt();
                    char c = (char) readInt;
                    if (c == 1) {
                        i = C1g1.A01(parcel, readInt);
                    } else if (c != 2) {
                        C1g1.A06(parcel, readInt);
                    } else {
                        Parcelable.Creator creator = MethodInvocation.CREATOR;
                        int A02 = C1g1.A02(parcel, readInt);
                        int dataPosition = parcel.dataPosition();
                        if (A02 != 0) {
                            arrayList = parcel.createTypedArrayList(creator);
                            parcel.setDataPosition(dataPosition + A02);
                        }
                    }
                }
                C1g1.A05(parcel, A00);
                return new TelemetryData(arrayList, i);
            }
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ Object[] newArray(int i) {
            return new TelemetryData[i];
        }
    };
    public List A00;
    public final int A01;

    public TelemetryData(List list, int i) {
        this.A01 = i;
        this.A00 = list;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C03591gA.A00(parcel);
        C03591gA.A03(parcel, 1, this.A01);
        C03591gA.A06(parcel, this.A00, 2);
        C03591gA.A02(parcel, A00);
    }
}
