package androidx.media3.common;

import X.AnonymousClass000;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class StreamKey implements Comparable<StreamKey>, Parcelable {
    public static final Parcelable.Creator<StreamKey> CREATOR = C52562g4.A00(10);
    public final int A00;
    public final int A01;
    public final int A02;

    public StreamKey(Parcel parcel) {
        this.A01 = parcel.readInt();
        this.A00 = parcel.readInt();
        this.A02 = parcel.readInt();
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(StreamKey streamKey) {
        StreamKey streamKey2 = streamKey;
        int i = this.A01 - streamKey2.A01;
        if (i != 0) {
            return i;
        }
        int i2 = this.A00 - streamKey2.A00;
        return i2 == 0 ? this.A02 - streamKey2.A02 : i2;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                StreamKey streamKey = (StreamKey) obj;
                if (this.A01 != streamKey.A01 || this.A00 != streamKey.A00 || this.A02 != streamKey.A02) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((this.A01 * 31) + this.A00) * 31) + this.A02;
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(this.A01);
        sbA0l.append(".");
        sbA0l.append(this.A00);
        sbA0l.append(".");
        sbA0l.append(this.A02);
        return sbA0l.toString();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.A01);
        parcel.writeInt(this.A00);
        parcel.writeInt(this.A02);
    }

    public StreamKey() {
        this.A01 = -1;
        this.A00 = -1;
        this.A02 = -1;
    }
}
