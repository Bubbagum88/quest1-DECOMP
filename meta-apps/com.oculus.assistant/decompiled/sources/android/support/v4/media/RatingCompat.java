package android.support.v4.media;

import X.AnonymousClass000;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.redex.IDxCreatorShape4S0000000;

/* loaded from: classes.dex */
public final class RatingCompat implements Parcelable {
    public static final Parcelable.Creator CREATOR = new IDxCreatorShape4S0000000(3);
    public final float A00;
    public final int A01;

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Rating:style=");
        A0O.append(this.A01);
        A0O.append(" rating=");
        float f = this.A00;
        return AnonymousClass000.A0G(f < RecyclerView.DECELERATION_RATE ? "unrated" : String.valueOf(f), A0O);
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
