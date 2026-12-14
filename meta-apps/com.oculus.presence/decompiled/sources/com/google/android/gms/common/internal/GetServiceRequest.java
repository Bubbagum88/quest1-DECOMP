package com.google.android.gms.common.internal;

import X.C03581fy;
import android.accounts.Account;
import android.os.Bundle;
import android.os.IBinder;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.errorreporting.lacrima.collector.critical.ComponentVersionCollector;
import com.google.android.gms.common.Feature;
import com.google.android.gms.common.api.Scope;
import com.google.android.gms.common.internal.IAccountAccessor;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;

/* loaded from: classes2.dex */
public final class GetServiceRequest extends AbstractSafeParcelable {
    public static final Parcelable.Creator CREATOR = new C03581fy();
    public int A00;
    public int A01;
    public Account A02;
    public Bundle A03;
    public IBinder A04;
    public String A05;
    public boolean A06;
    public boolean A07;
    public Feature[] A08;
    public Feature[] A09;
    public Scope[] A0A;
    public String A0B;
    public final int A0C;
    public final int A0D;

    public GetServiceRequest(int i, String str) {
        this.A0C = 6;
        this.A00 = 12451000;
        this.A0D = i;
        this.A06 = true;
        this.A0B = str;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        C03581fy.A00(parcel, this, i);
    }

    public GetServiceRequest(Account account, Bundle bundle, IBinder iBinder, String str, String str2, Feature[] featureArr, Feature[] featureArr2, Scope[] scopeArr, int i, int i2, int i3, int i4, boolean z, boolean z2) {
        this.A0C = i;
        this.A0D = i2;
        this.A00 = i3;
        if (ComponentVersionCollector.GMS_PACKAGE_NAME.equals(str)) {
            this.A05 = ComponentVersionCollector.GMS_PACKAGE_NAME;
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
}
