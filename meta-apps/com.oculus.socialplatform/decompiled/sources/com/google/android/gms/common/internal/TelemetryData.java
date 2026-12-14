package com.google.android.gms.common.internal;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.internal.MethodInvocation;
import com.google.android.gms.common.internal.TelemetryData;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.safeparcel.SafeParcelable;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.C4cN;

@KeepForSdk
@SafeParcelable.Class(creator = "TelemetryDataCreator")
/* loaded from: classes3.dex */
public final class TelemetryData extends AbstractSafeParcelable {

    @NonNull
    public static final Parcelable.Creator<TelemetryData> CREATOR = new Parcelable.Creator<TelemetryData>() { // from class: X.4bw
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ TelemetryData createFromParcel(Parcel parcel) {
            int A00 = C4bo.A00(parcel);
            int i = 0;
            while (true) {
                ArrayList arrayList = null;
                while (parcel.dataPosition() < A00) {
                    int readInt = parcel.readInt();
                    char c = (char) readInt;
                    if (c == 1) {
                        i = C4bo.A01(parcel, readInt);
                    } else if (c != 2) {
                        C4bo.A06(parcel, readInt);
                    } else {
                        Parcelable.Creator<MethodInvocation> creator = MethodInvocation.CREATOR;
                        int A02 = C4bo.A02(parcel, readInt);
                        int dataPosition = parcel.dataPosition();
                        if (A02 != 0) {
                            arrayList = parcel.createTypedArrayList(creator);
                            parcel.setDataPosition(dataPosition + A02);
                        }
                    }
                }
                C4bo.A05(parcel, A00);
                return new TelemetryData(i, arrayList);
            }
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ TelemetryData[] newArray(int i) {
            return new TelemetryData[i];
        }
    };

    @Nullable
    @SafeParcelable.Field(getter = "getMethodInvocations", id = 2)
    public List<MethodInvocation> A00;

    @SafeParcelable.Field(getter = "getTelemetryConfigVersion", id = 1)
    public final int A01;

    @SafeParcelable.Constructor
    public TelemetryData(@SafeParcelable.Param(id = 1) int i, @SafeParcelable.Param(id = 2) @Nullable List<MethodInvocation> list) {
        this.A01 = i;
        this.A00 = list;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NonNull Parcel parcel, int i) {
        int A00 = C4cN.A00(parcel);
        C4cN.A03(parcel, 1, this.A01);
        C4cN.A06(parcel, this.A00, 2);
        C4cN.A02(parcel, A00);
    }
}
