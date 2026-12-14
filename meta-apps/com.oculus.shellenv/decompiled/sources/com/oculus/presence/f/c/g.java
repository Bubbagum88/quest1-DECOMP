package com.oculus.presence.f.c;

import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class g implements Parcelable {
    public static final Parcelable.Creator q = new h();
    public String b;
    public com.oculus.presence.f.b.a c;
    public int e;
    public int f;
    public com.oculus.presence.f.b i;
    public e n;
    public int o;

    /* renamed from: a, reason: collision with root package name */
    public long f158a = 0;
    public boolean d = false;
    public boolean g = false;
    public int h = 0;
    public m[] j = new m[0];
    public k[] k = new k[0];
    public com.oculus.presence.f.b[] l = new com.oculus.presence.f.b[0];
    public com.oculus.presence.f.b[] m = new com.oculus.presence.f.b[0];
    public float p = 0.0f;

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
        return a(this.c) | 0 | a(this.i) | a(this.j) | a(this.k) | a(this.l) | a(this.m) | a(this.n);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeLong(this.f158a);
        parcel.writeString(this.b);
        if (this.c != null) {
            parcel.writeInt(1);
            this.c.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        parcel.writeInt(this.d ? 1 : 0);
        parcel.writeInt(this.e);
        parcel.writeInt(this.f);
        parcel.writeInt(this.g ? 1 : 0);
        parcel.writeInt(this.h);
        if (this.i != null) {
            parcel.writeInt(1);
            this.i.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        parcel.writeTypedArray(this.j, 0);
        parcel.writeTypedArray(this.k, 0);
        parcel.writeTypedArray(this.l, 0);
        parcel.writeTypedArray(this.m, 0);
        if (this.n != null) {
            parcel.writeInt(1);
            this.n.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        parcel.writeInt(this.o);
        parcel.writeFloat(this.p);
        int dataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(dataPosition);
        parcel.writeInt(dataPosition2 - dataPosition);
        parcel.setDataPosition(dataPosition2);
    }
}
