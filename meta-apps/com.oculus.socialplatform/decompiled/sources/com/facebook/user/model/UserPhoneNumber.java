package com.facebook.user.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.common.util.TriState;
import com.facebook.user.model.UserPhoneNumber;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gc;

@Immutable
/* loaded from: classes2.dex */
public final class UserPhoneNumber implements Parcelable {
    public static final Parcelable.Creator<UserPhoneNumber> CREATOR = new Parcelable.Creator<UserPhoneNumber>() { // from class: X.1mk
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ UserPhoneNumber createFromParcel(Parcel parcel) {
            return new UserPhoneNumber(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ UserPhoneNumber[] newArray(int i) {
            return new UserPhoneNumber[i];
        }
    };
    public final String A00;
    public final String A01;
    public final int A02;
    public final TriState A03;
    public final String A04;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0022, code lost:
    
        if (r1.equals(r0) == false) goto L14;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(@javax.annotation.Nullable java.lang.Object r5) {
        /*
            r4 = this;
            r3 = 1
            if (r4 == r5) goto L4e
            r2 = 0
            if (r5 == 0) goto L24
            java.lang.Class r1 = r4.getClass()
            java.lang.Class r0 = r5.getClass()
            if (r1 != r0) goto L24
            com.facebook.user.model.UserPhoneNumber r5 = (com.facebook.user.model.UserPhoneNumber) r5
            int r1 = r4.A02
            int r0 = r5.A02
            if (r1 != r0) goto L24
            java.lang.String r1 = r4.A04
            java.lang.String r0 = r5.A04
            if (r1 == 0) goto L25
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L28
        L24:
            return r2
        L25:
            if (r0 == 0) goto L28
            return r2
        L28:
            com.facebook.common.util.TriState r1 = r4.A03
            com.facebook.common.util.TriState r0 = r5.A03
            if (r1 != r0) goto L24
            java.lang.String r1 = r4.A00
            java.lang.String r0 = r5.A00
            if (r1 == 0) goto L3b
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L3e
            return r2
        L3b:
            if (r0 == 0) goto L3e
            return r2
        L3e:
            java.lang.String r1 = r4.A01
            java.lang.String r0 = r5.A01
            if (r1 == 0) goto L4b
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L4e
            return r2
        L4b:
            if (r0 == 0) goto L4e
            return r2
        L4e:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.user.model.UserPhoneNumber.equals(java.lang.Object):boolean");
    }

    public final int hashCode() {
        int A09 = ((((((C1Gc.A09(this.A00) * 31) + C1Gc.A09(this.A04)) * 31) + C1Gc.A09(this.A01)) * 31) + this.A02) * 31;
        TriState triState = this.A03;
        return A09 + (triState != null ? triState.hashCode() : 0);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.A04);
        parcel.writeString(this.A01);
        parcel.writeString(this.A00);
        parcel.writeInt(this.A02);
        parcel.writeString(this.A03.name());
    }

    public UserPhoneNumber(Parcel parcel) {
        this.A04 = parcel.readString();
        this.A01 = parcel.readString();
        this.A00 = parcel.readString();
        this.A02 = parcel.readInt();
        this.A03 = TriState.valueOf(parcel.readString());
    }
}
