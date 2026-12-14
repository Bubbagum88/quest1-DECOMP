package android.support.v4.media;

import android.annotation.SuppressLint;
import android.os.Parcel;
import android.os.Parcelable;
import android.support.v4.media.RatingCompat;
import androidx.annotation.RestrictTo;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.AnonymousClass00;
import kotlin.C2g;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class RatingCompat implements Parcelable {
    public static final Parcelable.Creator<RatingCompat> CREATOR = new Parcelable.Creator<RatingCompat>() { // from class: X.0e
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ RatingCompat createFromParcel(Parcel parcel) {
            return new RatingCompat(parcel.readFloat(), parcel.readInt());
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ RatingCompat[] newArray(int i) {
            return new RatingCompat[i];
        }
    };
    public final float A00;
    public final int A01;

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo({C2g.LIBRARY})
    public @interface StarStyle {
    }

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public @interface Style {
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("Rating:style=");
        A0N.append(this.A01);
        A0N.append(" rating=");
        float f = this.A00;
        return AnonymousClass00.A0G(f < 0.0f ? "unrated" : String.valueOf(f), A0N);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.A01);
        parcel.writeFloat(this.A00);
    }

    public RatingCompat(float f, int i) {
        this.A01 = i;
        this.A00 = f;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return this.A01;
    }
}
