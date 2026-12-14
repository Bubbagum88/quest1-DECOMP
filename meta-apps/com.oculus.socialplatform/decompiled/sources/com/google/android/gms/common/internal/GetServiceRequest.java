package com.google.android.gms.common.internal;

import android.accounts.Account;
import android.os.Bundle;
import android.os.IBinder;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.gms.common.Feature;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.api.Scope;
import com.google.android.gms.common.internal.IAccountAccessor;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.safeparcel.SafeParcelable;
import kotlin.C4c7;

@KeepForSdk
@SafeParcelable.Class(creator = "GetServiceRequestCreator")
@SafeParcelable.Reserved({9})
/* loaded from: classes3.dex */
public final class GetServiceRequest extends AbstractSafeParcelable {

    @NonNull
    public static final Parcelable.Creator<GetServiceRequest> CREATOR = new C4c7();

    @SafeParcelable.Field(id = 3)
    public int A00;

    @SafeParcelable.Field(defaultValue = "0", id = 13)
    public int A01;

    @Nullable
    @SafeParcelable.Field(id = 8)
    public Account A02;

    @SafeParcelable.Field(id = 7)
    public Bundle A03;

    @SafeParcelable.Field(id = 5)
    public IBinder A04;

    @SafeParcelable.Field(id = 4)
    public String A05;

    @SafeParcelable.Field(id = 12)
    public boolean A06;

    @SafeParcelable.Field(getter = "isRequestingTelemetryConfiguration", id = 14)
    public boolean A07;

    @SafeParcelable.Field(id = 10)
    public Feature[] A08;

    @SafeParcelable.Field(id = 11)
    public Feature[] A09;

    @SafeParcelable.Field(id = 6)
    public Scope[] A0A;

    @Nullable
    @SafeParcelable.Field(getter = "getAttributionTag", id = 15)
    public String A0B;

    @SafeParcelable.VersionField(id = 1)
    public final int A0C;

    @SafeParcelable.Field(id = 2)
    public final int A0D;

    @Override // android.os.Parcelable
    public final void writeToParcel(@NonNull Parcel parcel, int i) {
        C4c7.A00(parcel, this, i);
    }

    @SafeParcelable.Constructor
    public GetServiceRequest(@SafeParcelable.Param(id = 1) Account account, @SafeParcelable.Param(id = 2) Bundle bundle, @SafeParcelable.Param(id = 3) IBinder iBinder, @SafeParcelable.Param(id = 4) String str, @SafeParcelable.Param(id = 5) String str2, @SafeParcelable.Param(id = 6) Feature[] featureArr, @SafeParcelable.Param(id = 7) Feature[] featureArr2, @SafeParcelable.Param(id = 8) Scope[] scopeArr, @SafeParcelable.Param(id = 10) int i, @SafeParcelable.Param(id = 11) int i2, @SafeParcelable.Param(id = 12) int i3, @SafeParcelable.Param(id = 13) int i4, @SafeParcelable.Param(id = 14) boolean z, @Nullable @SafeParcelable.Param(id = 15) boolean z2) {
        this.A0C = i;
        this.A0D = i2;
        this.A00 = i3;
        if ("com.google.android.gms".equals(str)) {
            this.A05 = "com.google.android.gms";
        } else {
            this.A05 = str;
        }
        if (i < 2) {
            this.A02 = iBinder != null ? AccountAccessor.getAccountBinderSafe(IAccountAccessor.Stub.asInterface(iBinder)) : null;
        } else {
            this.A04 = iBinder;
            this.A02 = account;
        }
        this.A0A = scopeArr;
        this.A03 = bundle;
        this.A08 = featureArr;
        this.A09 = featureArr2;
        this.A06 = z;
        this.A01 = i4;
        this.A07 = z2;
        this.A0B = str2;
    }

    public GetServiceRequest(int i, @Nullable String str) {
        this.A0C = 6;
        this.A00 = 12451000;
        this.A0D = i;
        this.A06 = true;
        this.A0B = str;
    }
}
