package com.oculus.presence.f.a;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.f.c.o;

/* loaded from: classes.dex */
public final class a implements Parcelable {
    public static final Parcelable.Creator m = new b();
    public String b;
    public com.oculus.presence.f.b d;
    public String g;
    public int h;
    public String j;
    public String k;
    public String l;

    /* renamed from: a, reason: collision with root package name */
    public long f145a = 0;
    public com.oculus.presence.f.b[] c = new com.oculus.presence.f.b[0];
    public String[] e = new String[0];
    public o[] f = new o[0];
    public int i = 0;

    private int a(Object obj) {
        if (obj == null) {
            return 0;
        }
        Class<?> cls = obj.getClass();
        if (!cls.isArray() || cls.getComponentType() != Object.class) {
            if (obj instanceof Parcelable) {
                return ((Parcelable) obj).describeContents();
            }
            return 0;
        }
        int i = 0;
        for (Object obj2 : (Object[]) obj) {
            i |= a(obj2);
        }
        return i;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return a(this.c) | 0 | a(this.d) | a(this.f);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeLong(this.f145a);
        parcel.writeString(this.b);
        parcel.writeTypedArray(this.c, 0);
        if (this.d != null) {
            parcel.writeInt(1);
            this.d.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        parcel.writeStringArray(this.e);
        parcel.writeTypedArray(this.f, 0);
        parcel.writeString(this.g);
        parcel.writeInt(this.h);
        parcel.writeInt(this.i);
        parcel.writeString(this.j);
        parcel.writeString(this.k);
        parcel.writeString(this.l);
        int dataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(dataPosition);
        parcel.writeInt(dataPosition2 - dataPosition);
        parcel.setDataPosition(dataPosition2);
    }
}
