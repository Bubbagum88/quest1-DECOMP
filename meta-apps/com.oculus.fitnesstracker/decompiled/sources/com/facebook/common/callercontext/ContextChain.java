package com.facebook.common.callercontext;

import X.C000200j;
import X.C0G6;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.redex.PCreatorCreatorShape0S0000000;

/* loaded from: classes2.dex */
public final class ContextChain implements Parcelable {
    public static final Parcelable.Creator CREATOR = new PCreatorCreatorShape0S0000000(17);
    public String A00;
    public final int A01;
    public final ContextChain A02;
    public final String A03;
    public final String A04;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            ContextChain contextChain = (ContextChain) obj;
            if (!C0G6.A01(this.A04, contextChain.A04) || !C0G6.A01(this.A03, contextChain.A03) || this.A01 != contextChain.A01) {
                return false;
            }
            ContextChain contextChain2 = this.A02;
            ContextChain contextChain3 = contextChain.A02;
            if (contextChain2 != contextChain3 && (contextChain2 == null || !contextChain2.equals(contextChain3))) {
                return false;
            }
        }
        return true;
    }

    public final String toString() {
        String str = this.A00;
        if (str != null) {
            return str;
        }
        String A0H = C000200j.A0H(this.A04, ":", this.A03);
        this.A00 = A0H;
        ContextChain contextChain = this.A02;
        if (contextChain == null) {
            return A0H;
        }
        String A0F = C000200j.A0F(contextChain.toString(), this.A00, '/');
        this.A00 = A0F;
        return A0F;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.A04);
        parcel.writeString(this.A03);
        parcel.writeInt(this.A01);
        parcel.writeParcelable(this.A02, i);
    }

    public ContextChain(Parcel parcel) {
        this.A04 = parcel.readString();
        this.A03 = parcel.readString();
        this.A01 = parcel.readInt();
        this.A02 = (ContextChain) parcel.readParcelable(ContextChain.class.getClassLoader());
    }

    public final int hashCode() {
        int hashCode = super.hashCode() * 31;
        String str = this.A04;
        int hashCode2 = (hashCode + (str != null ? str.hashCode() : 0)) * 31;
        String str2 = this.A03;
        int hashCode3 = (((hashCode2 + (str2 != null ? str2.hashCode() : 0)) * 31) + this.A01) * 31;
        ContextChain contextChain = this.A02;
        return hashCode3 + (contextChain != null ? contextChain.hashCode() : 0);
    }
}
