package com.google.android.gms.common.api;

import X.AnonymousClass000;
import X.C03591gA;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import com.google.android.gms.common.api.Scope;
import com.google.android.gms.common.internal.ReflectedParcelable;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;

/* loaded from: classes2.dex */
public final class Scope extends AbstractSafeParcelable implements ReflectedParcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.1gP
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int A00 = C1g1.A00(parcel);
            int i = 0;
            String str = null;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    i = C1g1.A01(parcel, readInt);
                } else if (c != 2) {
                    C1g1.A06(parcel, readInt);
                } else {
                    str = C1g1.A04(parcel, readInt);
                }
            }
            C1g1.A05(parcel, A00);
            return new Scope(i, str);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ Object[] newArray(int i) {
            return new Scope[i];
        }
    };
    public final int A00;
    public final String A01;

    public final String toString() {
        return this.A01;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof Scope) {
            return this.A01.equals(((Scope) obj).A01);
        }
        return false;
    }

    public final int hashCode() {
        return this.A01.hashCode();
    }

    public Scope(int i, String str) {
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass000.A0X(String.valueOf("scopeUri must not be null or empty"));
        }
        this.A00 = i;
        this.A01 = str;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A00 = C03591gA.A00(parcel);
        C03591gA.A03(parcel, 1, this.A00);
        C03591gA.A05(parcel, this.A01, 2);
        C03591gA.A02(parcel, A00);
    }
}
