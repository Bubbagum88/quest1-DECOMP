package com.facebook.common.callercontext;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C28F;
import X.C2BI;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class CallerContext implements Parcelable {
    public static final Parcelable.Creator<CallerContext> CREATOR = new C52562g4(13);
    public final ContextChain A00;
    public final String A01;
    public final String A02;
    public final String A03;
    public final String A04;
    public final Map<String, String> A05;

    public CallerContext(ContextChain contextChain, String str) {
        this.A02 = str;
        this.A01 = null;
        this.A03 = null;
        this.A04 = null;
        this.A00 = contextChain;
        this.A05 = null;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(Object obj) {
        if (obj instanceof CallerContext) {
            CallerContext callerContext = (CallerContext) obj;
            if (C2BI.A00(this.A02, callerContext.A02) && C2BI.A00(this.A01, callerContext.A01) && C2BI.A00(this.A03, callerContext.A03) && C2BI.A00(this.A04, callerContext.A04) && C2BI.A00(this.A00, callerContext.A00) && C2BI.A00(this.A05, callerContext.A05)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return (((((((((AnonymousClass002.A0G(this.A02) * 31) + AnonymousClass002.A0B(this.A01)) * 31) + AnonymousClass002.A0B(this.A03)) * 31) + AnonymousClass002.A0B(this.A04)) * 31) + AnonymousClass002.A0B(this.A00)) * 31) + AnonymousClass002.A0B(this.A05);
    }

    public final String toString() {
        C28F c28f = new C28F(AnonymousClass000.A0g(this));
        C28F.A00(c28f, this.A02, "Calling Class Name");
        C28F.A00(c28f, this.A01, "Analytics Tag");
        C28F.A00(c28f, this.A03, "Feature tag");
        C28F.A00(c28f, this.A04, "Module Analytics Tag");
        C28F.A00(c28f, this.A00, "Context Chain");
        C28F.A00(c28f, this.A05, "Request Tags");
        return c28f.toString();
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
        this.A00 = (ContextChain) parcel.readParcelable(ContextChain.class.getClassLoader());
        this.A05 = parcel.readHashMap(HashMap.class.getClassLoader());
    }
}
