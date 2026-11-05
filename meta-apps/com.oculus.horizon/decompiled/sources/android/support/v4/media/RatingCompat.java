package android.support.v4.media;

import android.annotation.SuppressLint;
import android.os.Parcel;
import android.os.Parcelable;
import android.support.v4.media.RatingCompat;
import androidx.annotation.RestrictTo;
import com.oculus.qplclient.Utils;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.AnonymousClass000;
import kotlin.C02h;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class RatingCompat implements Parcelable {
    public static final Parcelable.Creator<RatingCompat> CREATOR = new Parcelable.Creator<RatingCompat>() { // from class: X.00g
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ RatingCompat[] newArray(int i) {
            return new RatingCompat[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ RatingCompat createFromParcel(Parcel parcel) {
            return new RatingCompat(parcel.readInt(), parcel.readFloat());
        }
    };
    public final float A00;
    public final int A01;

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo({C02h.LIBRARY})
    public @interface StarStyle {
    }

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public @interface Style {
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("Rating:style=");
        sbA0f.append(this.A01);
        sbA0f.append(" rating=");
        float f = this.A00;
        return AnonymousClass000.A0U(f < Utils.MEMORY_PRESSURE_0 ? "unrated" : String.valueOf(f), sbA0f);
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
