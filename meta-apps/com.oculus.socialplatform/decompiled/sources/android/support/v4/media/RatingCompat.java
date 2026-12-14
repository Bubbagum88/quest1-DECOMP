package android.support.v4.media;

import android.annotation.SuppressLint;
import android.os.Parcel;
import android.os.Parcelable;
import android.support.v4.media.RatingCompat;
import androidx.annotation.RestrictTo;
import com.oculus.qplclient.Utils;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.AnonymousClass001;
import kotlin.C02r;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class RatingCompat implements Parcelable {
    public static final Parcelable.Creator<RatingCompat> CREATOR = new Parcelable.Creator<RatingCompat>() { // from class: X.00k
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ RatingCompat createFromParcel(Parcel p) {
            return new RatingCompat(p.readInt(), p.readFloat());
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ RatingCompat[] newArray(int size) {
            return new RatingCompat[size];
        }
    };
    public final float A00;
    public final int A01;

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo({C02r.LIBRARY})
    public @interface StarStyle {
    }

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public @interface Style {
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Rating:style=");
        A0j.append(this.A01);
        A0j.append(" rating=");
        float f = this.A00;
        return AnonymousClass001.A0Z(f < Utils.MEMORY_PRESSURE_0 ? "unrated" : String.valueOf(f), A0j);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel dest, int flags) {
        dest.writeInt(this.A01);
        dest.writeFloat(this.A00);
    }

    public RatingCompat(int ratingStyle, float rating) {
        this.A01 = ratingStyle;
        this.A00 = rating;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return this.A01;
    }
}
