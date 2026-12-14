package com.facebook.common.callercontext;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.common.callercontext.ContextChain;
import javax.annotation.Nullable;
import kotlin.C03K;
import kotlin.C0Nn;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public final class ContextChain implements Parcelable {
    public static final Parcelable.Creator<ContextChain> CREATOR = new Parcelable.Creator<ContextChain>() { // from class: X.2vv
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ContextChain createFromParcel(Parcel parcel) {
            return new ContextChain(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ContextChain[] newArray(int i) {
            return new ContextChain[i];
        }
    };

    @Nullable
    public String A00;
    public final int A01;

    @Nullable
    public final ContextChain A02;
    public final String A03;
    public final String A04;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            ContextChain contextChain = (ContextChain) obj;
            if (!C0Nn.A01(this.A04, contextChain.A04) || !C0Nn.A01(this.A03, contextChain.A03) || this.A01 != contextChain.A01) {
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
        String A0C = C03K.A0C(this.A04, ":", this.A03);
        this.A00 = A0C;
        ContextChain contextChain = this.A02;
        if (contextChain == null) {
            return A0C;
        }
        String A07 = C03K.A07(contextChain.toString(), this.A00, '/');
        this.A00 = A07;
        return A07;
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
        this.A02 = (ContextChain) C1Gc.A0L(parcel, ContextChain.class);
    }

    public final int hashCode() {
        int hashCode = ((((((super.hashCode() * 31) + C1Gc.A09(this.A04)) * 31) + C1Gc.A09(this.A03)) * 31) + this.A01) * 31;
        ContextChain contextChain = this.A02;
        return hashCode + (contextChain != null ? contextChain.hashCode() : 0);
    }
}
