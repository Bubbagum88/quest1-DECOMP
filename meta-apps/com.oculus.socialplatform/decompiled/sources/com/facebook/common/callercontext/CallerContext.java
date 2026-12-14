package com.facebook.common.callercontext;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.common.callercontext.CallerContext;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.C0Nm;
import kotlin.C0Nn;
import kotlin.C1Gc;

@Immutable
/* loaded from: classes2.dex */
public final class CallerContext implements Parcelable {
    public static final Parcelable.Creator<CallerContext> CREATOR = new Parcelable.Creator<CallerContext>() { // from class: X.2vt
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CallerContext createFromParcel(Parcel parcel) {
            return new CallerContext(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CallerContext[] newArray(int i) {
            return new CallerContext[i];
        }
    };

    @Nullable
    public final ContextChain A00;

    @Nullable
    public final String A01;
    public final String A02;

    @Nullable
    public final String A03;

    @Nullable
    public final String A04;

    @Nullable
    public final Map<String, String> A05;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(@Nullable Object obj) {
        if (!(obj instanceof CallerContext)) {
            return false;
        }
        CallerContext callerContext = (CallerContext) obj;
        return C0Nn.A01(this.A02, callerContext.A02) && C0Nn.A01(this.A01, callerContext.A01) && C0Nn.A01(this.A03, callerContext.A03) && C0Nn.A01(this.A04, callerContext.A04) && C0Nn.A01(this.A00, callerContext.A00) && C0Nn.A01(this.A05, callerContext.A05);
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A02, this.A01, this.A03, this.A04, this.A00, this.A05});
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.A02);
        parcel.writeString(this.A03);
        parcel.writeString(this.A01);
        parcel.writeString(this.A04);
        parcel.writeParcelable(this.A00, i);
        parcel.writeMap(this.A05);
    }

    public CallerContext(Parcel parcel) {
        this.A02 = parcel.readString();
        this.A03 = parcel.readString();
        this.A01 = parcel.readString();
        this.A04 = parcel.readString();
        this.A00 = (ContextChain) C1Gc.A0L(parcel, ContextChain.class);
        this.A05 = parcel.readHashMap(HashMap.class.getClassLoader());
    }

    public final String toString() {
        C0Nm A00 = C0Nn.A00(this);
        C0Nm.A00(A00, this.A02, "Calling Class Name");
        C0Nm.A00(A00, this.A01, "Analytics Tag");
        C0Nm.A00(A00, this.A03, "Feature tag");
        C0Nm.A00(A00, this.A04, "Module Analytics Tag");
        C0Nm.A00(A00, this.A00, "Context Chain");
        C0Nm.A00(A00, this.A05, "Request Tags");
        return A00.toString();
    }

    public CallerContext(String str) {
        this.A02 = str;
        this.A01 = null;
        this.A03 = null;
        this.A04 = null;
        this.A00 = null;
        this.A05 = null;
    }

    public CallerContext() {
        this.A02 = null;
        this.A01 = null;
        this.A04 = null;
        this.A03 = null;
        this.A00 = null;
        this.A05 = null;
    }
}
