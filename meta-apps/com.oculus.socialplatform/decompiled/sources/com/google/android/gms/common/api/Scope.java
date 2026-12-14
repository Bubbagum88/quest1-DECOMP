package com.google.android.gms.common.api;

import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.api.Scope;
import com.google.android.gms.common.internal.ReflectedParcelable;
import com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable;
import com.google.android.gms.common.internal.safeparcel.SafeParcelable;
import kotlin.AnonymousClass001;
import kotlin.C4cN;

@KeepForSdk
@SafeParcelable.Class(creator = "ScopeCreator")
/* loaded from: classes3.dex */
public final class Scope extends AbstractSafeParcelable implements ReflectedParcelable {

    @NonNull
    public static final Parcelable.Creator<Scope> CREATOR = new Parcelable.Creator<Scope>() { // from class: X.4bu
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Scope createFromParcel(Parcel parcel) {
            int A00 = C4bo.A00(parcel);
            int i = 0;
            String str = null;
            while (parcel.dataPosition() < A00) {
                int readInt = parcel.readInt();
                char c = (char) readInt;
                if (c == 1) {
                    i = C4bo.A01(parcel, readInt);
                } else if (c != 2) {
                    C4bo.A06(parcel, readInt);
                } else {
                    str = C4bo.A04(parcel, readInt);
                }
            }
            C4bo.A05(parcel, A00);
            return new Scope(i, str);
        }

        @Override // android.os.Parcelable.Creator
        public final /* synthetic */ Scope[] newArray(int i) {
            return new Scope[i];
        }
    };

    @SafeParcelable.VersionField(id = 1)
    public final int A00;

    @SafeParcelable.Field(getter = "getScopeUri", id = 2)
    public final String A01;

    @NonNull
    public final String toString() {
        return this.A01;
    }

    public final boolean equals(@Nullable Object obj) {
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

    @SafeParcelable.Constructor
    public Scope(@SafeParcelable.Param(id = 1) int i, @SafeParcelable.Param(id = 2) String str) {
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass001.A0M(String.valueOf("scopeUri must not be null or empty"));
        }
        this.A00 = i;
        this.A01 = str;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(@NonNull Parcel parcel, int i) {
        int A00 = C4cN.A00(parcel);
        C4cN.A03(parcel, 1, this.A00);
        C4cN.A05(parcel, this.A01, 2);
        C4cN.A02(parcel, A00);
    }
}
