package com.facebookpay.logging;

import X.AbstractC12150g4;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C12060fs;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

/* loaded from: classes.dex */
public final class FBPayLoggerData implements Parcelable {
    public static volatile String A09;
    public static final Parcelable.Creator<FBPayLoggerData> CREATOR = C52562g4.A00(23);
    public final String A00;
    public final String A01;
    public final String A02;
    public final String A03;
    public final String A04;
    public final String A05;
    public final String A06;
    public final String A07;
    public final Set<String> A08;

    public FBPayLoggerData(Parcel parcel) {
        getClass().getClassLoader();
        if (parcel.readInt() == 0) {
            this.A00 = null;
        } else {
            this.A00 = parcel.readString();
        }
        if (parcel.readInt() == 0) {
            this.A01 = null;
        } else {
            this.A01 = parcel.readString();
        }
        if (parcel.readInt() == 0) {
            this.A02 = null;
        } else {
            this.A02 = parcel.readString();
        }
        if (parcel.readInt() == 0) {
            this.A03 = null;
        } else {
            this.A03 = parcel.readString();
        }
        if (parcel.readInt() == 0) {
            this.A04 = null;
        } else {
            this.A04 = parcel.readString();
        }
        if (parcel.readInt() == 0) {
            this.A05 = null;
        } else {
            this.A05 = parcel.readString();
        }
        if (parcel.readInt() == 0) {
            this.A06 = null;
        } else {
            this.A06 = parcel.readString();
        }
        this.A07 = parcel.readInt() != 0 ? parcel.readString() : null;
        HashSet hashSetA0x = AnonymousClass000.A0x();
        int i = parcel.readInt();
        for (int i2 = 0; i2 < i; i2++) {
            hashSetA0x.add(parcel.readString());
        }
        this.A08 = Collections.unmodifiableSet(hashSetA0x);
    }

    public FBPayLoggerData(Set set) {
        this.A00 = null;
        this.A01 = null;
        this.A02 = null;
        this.A03 = null;
        this.A04 = null;
        this.A05 = null;
        this.A06 = null;
        this.A07 = null;
        this.A08 = Collections.unmodifiableSet(set);
    }

    private final String A00() {
        if (this.A08.contains("sessionId")) {
            return this.A06;
        }
        if (A09 == null) {
            synchronized (this) {
                if (A09 == null) {
                    A09 = AbstractC12150g4.A00();
                }
            }
        }
        return A09;
    }

    public static void A01(Parcel parcel, String str) {
        if (str == null) {
            parcel.writeInt(0);
        } else {
            parcel.writeInt(1);
            parcel.writeString(str);
        }
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof FBPayLoggerData) {
                FBPayLoggerData fBPayLoggerData = (FBPayLoggerData) obj;
                if (!C12060fs.areEqual(this.A00, fBPayLoggerData.A00) || !C12060fs.areEqual(this.A01, fBPayLoggerData.A01) || !C12060fs.areEqual(this.A02, fBPayLoggerData.A02) || !C12060fs.areEqual(this.A03, fBPayLoggerData.A03) || !C12060fs.areEqual(this.A04, fBPayLoggerData.A04) || !C12060fs.areEqual(this.A05, fBPayLoggerData.A05) || !C12060fs.areEqual(A00(), fBPayLoggerData.A00()) || !C12060fs.areEqual(this.A07, fBPayLoggerData.A07)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((((((((((((((AnonymousClass002.A0G(this.A00) + 31) * 31) + AnonymousClass002.A0G(this.A01)) * 31) + AnonymousClass002.A0G(this.A02)) * 31) + AnonymousClass002.A0G(this.A03)) * 31) + AnonymousClass002.A0G(this.A04)) * 31) + AnonymousClass002.A0G(this.A05)) * 31) + AnonymousClass002.A0G(A00())) * 31) + AnonymousClass002.A0G(this.A07);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        A01(parcel, this.A00);
        A01(parcel, this.A01);
        A01(parcel, this.A02);
        A01(parcel, this.A03);
        A01(parcel, this.A04);
        A01(parcel, this.A05);
        A01(parcel, this.A06);
        A01(parcel, this.A07);
        Set<String> set = this.A08;
        parcel.writeInt(set.size());
        Iterator<String> it = set.iterator();
        while (it.hasNext()) {
            parcel.writeString(AnonymousClass001.A0k(it));
        }
    }
}
