package com.oculus.b.a.a;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public class a implements Parcelable {
    public static final Parcelable.Creator CREATOR = new b();
    public final String a;
    public final String b;
    public final long c;
    public final c d;

    protected a(Parcel parcel) {
        this.a = parcel.readString();
        this.b = parcel.readString();
        this.c = parcel.readLong();
        int readInt = parcel.readInt();
        this.d = readInt != 0 ? c.a(readInt) : null;
    }

    private a(String str, String str2, long j, c cVar) {
        this.a = str;
        this.b = str2;
        this.c = j;
        this.d = cVar;
    }

    public static a a(String str, long j, c cVar) {
        return new a(str, com.oculus.d.a.a.e, j, cVar);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.a);
        parcel.writeString(this.b);
        parcel.writeLong(this.c);
        c cVar = this.d;
        parcel.writeInt(cVar != null ? cVar.E : 0);
    }
}
