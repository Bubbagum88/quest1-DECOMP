package com.facebook.user.profilepic;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.user.profilepic.PicSquare;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.google.common.base.MoreObjects;
import com.google.common.base.Objects;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;

@AutoGenJsonDeserializer
@JsonDeserialize(using = PicSquareDeserializer.class)
@Immutable
/* loaded from: classes2.dex */
public class PicSquare implements Parcelable {
    public static final Parcelable.Creator<PicSquare> CREATOR = new Parcelable.Creator<PicSquare>() { // from class: X.1nE
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PicSquare createFromParcel(Parcel parcel) {
            return new PicSquare(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PicSquare[] newArray(int i) {
            return new PicSquare[i];
        }
    };

    @JsonProperty("picSquareUrls")
    public final ImmutableList<PicSquareUrlWithSize> mPicSquareUrlsWithSizes;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return Objects.equal(this.mPicSquareUrlsWithSizes, ((PicSquare) obj).mPicSquareUrlsWithSizes);
    }

    public final int hashCode() {
        return AnonymousClass001.A03(this.mPicSquareUrlsWithSizes) + 31;
    }

    public final String toString() {
        MoreObjects.ToStringHelper toStringHelper = new MoreObjects.ToStringHelper("PicSquare");
        toStringHelper.add("mPicSquareUrlsWithSizes", this.mPicSquareUrlsWithSizes);
        return toStringHelper.toString();
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeList(this.mPicSquareUrlsWithSizes);
    }

    public PicSquare(Parcel parcel) {
        this.mPicSquareUrlsWithSizes = C1Gd.A0M(parcel, PicSquareUrlWithSize.class);
    }

    public PicSquare() {
        this.mPicSquareUrlsWithSizes = null;
    }
}
