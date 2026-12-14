package android.support.v4.media;

import X.AnonymousClass000;
import android.os.Parcel;
import android.os.Parcelable;
import android.support.v4.media.RatingCompat;

/* loaded from: classes.dex */
public final class RatingCompat implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.00k
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new RatingCompat[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            return new RatingCompat(parcel.readInt(), parcel.readFloat());
        }
    };
    public final float A00;
    public final int A01;

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("Rating:style=");
        A0o.append(this.A01);
        A0o.append(" rating=");
        float f = this.A00;
        return AnonymousClass000.A0k(f < 0.0f ? "unrated" : String.valueOf(f), A0o);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.A01);
        parcel.writeFloat(this.A00);
    }

    public RatingCompat(int i, float f) {
        this.A01 = i;
        this.A00 = f;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return this.A01;
    }
}
