package android.support.v4.media;

import X.C000200j;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.redex.IDxCreatorShape8S0000000;

/* loaded from: classes.dex */
public final class RatingCompat implements Parcelable {
    public static final Parcelable.Creator CREATOR = new IDxCreatorShape8S0000000(3);
    public final float A00;
    public final int A01;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return this.A01;
    }

    public final String toString() {
        int i = this.A01;
        float f = this.A00;
        return C000200j.A09(i, "Rating:style=", " rating=", f < BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? "unrated" : String.valueOf(f));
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
}
