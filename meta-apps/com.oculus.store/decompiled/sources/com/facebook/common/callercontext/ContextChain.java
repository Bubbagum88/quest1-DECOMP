package com.facebook.common.callercontext;

import X.AbstractC006402v;
import X.AbstractC10410d4;
import X.AnonymousClass001;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;

/* loaded from: classes.dex */
public final class ContextChain implements Parcelable {
    public static final Parcelable.Creator<ContextChain> CREATOR = new C52562g4(14);
    public String A00;
    public Map<String, Object> A01;
    public String A02;
    public final ContextChain A03;
    public final String A04;
    public final String A05;

    public ContextChain(Parcel parcel) {
        this.A05 = parcel.readString();
        this.A04 = parcel.readString();
        this.A00 = parcel.readString();
        this.A03 = (ContextChain) parcel.readParcelable(ContextChain.class.getClassLoader());
    }

    public final ContextChain A00() {
        ContextChain contextChain = this.A03;
        return contextChain == null ? this : contextChain.A00();
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                ContextChain contextChain = (ContextChain) obj;
                if (!AbstractC006402v.A00(this.A00, contextChain.A00) || !AbstractC006402v.A00(this.A03, contextChain.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0D(this.A03, this.A00);
    }

    public final String toString() {
        String str = this.A02;
        if (str != null) {
            return str;
        }
        String str2 = this.A00;
        this.A02 = str2;
        ContextChain contextChain = this.A03;
        if (contextChain == null) {
            return str2;
        }
        String strA0I = AbstractC10410d4.A0I(contextChain.toString(), this.A02, '/');
        this.A02 = strA0I;
        return strA0I;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.A05);
        parcel.writeString(this.A04);
        parcel.writeString(this.A00);
        parcel.writeParcelable(this.A03, i);
    }

    public ContextChain(ContextChain contextChain, String str, String str2) {
        Map<String, Object> map;
        this.A05 = str;
        this.A04 = str2;
        this.A00 = AbstractC10410d4.A0O(str, ":", str2);
        this.A03 = contextChain;
        if (contextChain != null && (map = contextChain.A01) != null) {
            this.A01 = new ConcurrentHashMap(map);
        }
    }
}
