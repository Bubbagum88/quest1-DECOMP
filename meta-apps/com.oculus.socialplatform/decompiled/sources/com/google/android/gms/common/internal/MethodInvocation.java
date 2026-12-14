package com.google.android.gms.common.internal;

import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.internal.MethodInvocation;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.safeparcel.SafeParcelable;
import kotlin.C4cN;

@KeepForSdk
@SafeParcelable.Class(creator = "MethodInvocationCreator")
/* loaded from: classes3.dex */
public final class MethodInvocation extends AbstractSafeParcelable {

    @NonNull
    public static final Parcelable.Creator<MethodInvocation> CREATOR = new Parcelable.Creator<MethodInvocation>() { // from class: X.4bv
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ MethodInvocation createFromParcel(Parcel parcel) {
            int A00 = C4bo.A00(parcel);
            String str = null;
            String str2 = null;
            long j = 0;
            long j2 = 0;
            int i = 0;
            int i2 = 0;
            int i3 = 0;
            int i4 = 0;
            int i5 = -1;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                switch ((char) readInt) {
                    case 1:
                        i = C4bo.A01(parcel, readInt);
                        break;
                    case 2:
                        i2 = C4bo.A01(parcel, readInt);
                        break;
                    case 3:
                        i3 = C4bo.A01(parcel, readInt);
                        break;
                    case 4:
                        C4bo.A07(parcel, readInt, 8);
                        j = parcel.readLong();
                        break;
                    case 5:
                        C4bo.A07(parcel, readInt, 8);
                        j2 = parcel.readLong();
                        break;
                    case 6:
                        str = C4bo.A04(parcel, readInt);
                        break;
                    case 7:
                        str2 = C4bo.A04(parcel, readInt);
                        break;
                    case '\b':
                        i4 = C4bo.A01(parcel, readInt);
                        break;
                    case '\t':
                        i5 = C4bo.A01(parcel, readInt);
                        break;
                    default:
                        C4bo.A06(parcel, readInt);
                        break;
                }
            }
            C4bo.A05(parcel, A00);
            return new MethodInvocation(str, str2, i, i2, i3, i4, i5, j, j2);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ MethodInvocation[] newArray(int i) {
            return new MethodInvocation[i];
        }
    };

    @SafeParcelable.Field(getter = "getMethodKey", id = 1)
    public final int A00;

    @SafeParcelable.Field(getter = "getResultStatusCode", id = 2)
    public final int A01;

    @SafeParcelable.Field(getter = "getConnectionResultStatusCode", id = 3)
    public final int A02;

    @SafeParcelable.Field(defaultValue = "0", getter = "getServiceId", id = 8)
    public final int A03;

    @SafeParcelable.Field(defaultValue = ErrorReportingConstants.ANR_DEFAULT_RECOVERY_DELAY_VAL, getter = "getLatencyMillis", id = 9)
    public final int A04;

    @SafeParcelable.Field(getter = "getStartTimeMillis", id = 4)
    public final long A05;

    @SafeParcelable.Field(getter = "getEndTimeMillis", id = 5)
    public final long A06;

    @Nullable
    @SafeParcelable.Field(getter = "getCallingModuleId", id = 6)
    public final String A07;

    @Nullable
    @SafeParcelable.Field(getter = "getCallingEntryPoint", id = 7)
    public final String A08;

    @Override // android.os.Parcelable
    public final void writeToParcel(@NonNull Parcel parcel, int i) {
        int A00 = C4cN.A00(parcel);
        C4cN.A03(parcel, 1, this.A00);
        C4cN.A03(parcel, 2, this.A01);
        C4cN.A03(parcel, 3, this.A02);
        long j = this.A05;
        parcel.writeInt(524292);
        parcel.writeLong(j);
        long j2 = this.A06;
        parcel.writeInt(524293);
        parcel.writeLong(j2);
        C4cN.A05(parcel, this.A07, 6);
        C4cN.A05(parcel, this.A08, 7);
        C4cN.A03(parcel, 8, this.A03);
        C4cN.A03(parcel, 9, this.A04);
        C4cN.A02(parcel, A00);
    }

    @SafeParcelable.Constructor
    public MethodInvocation(@SafeParcelable.Param(id = 1) String str, @SafeParcelable.Param(id = 2) String str2, @SafeParcelable.Param(id = 3) int i, @SafeParcelable.Param(id = 4) int i2, @SafeParcelable.Param(id = 5) int i3, @Nullable @SafeParcelable.Param(id = 6) int i4, @Nullable @SafeParcelable.Param(id = 7) int i5, @SafeParcelable.Param(id = 8) long j, @SafeParcelable.Param(id = 9) long j2) {
        this.A00 = i;
        this.A01 = i2;
        this.A02 = i3;
        this.A05 = j;
        this.A06 = j2;
        this.A07 = str;
        this.A08 = str2;
        this.A03 = i4;
        this.A04 = i5;
    }
}
