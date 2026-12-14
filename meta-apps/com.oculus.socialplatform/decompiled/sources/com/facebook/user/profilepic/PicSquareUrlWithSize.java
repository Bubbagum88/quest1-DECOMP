package com.facebook.user.profilepic;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.common.json.AutoGenJsonDeserializer;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.user.profilepic.PicSquareUrlWithSize;
import com.fasterxml.jackson.annotation.JsonProperty;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.google.common.base.MoreObjects;
import com.google.common.base.Objects;
import com.oculus.messengervr.fb.Constants;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.C1Gf;

@JsonDeserialize(using = PicSquareUrlWithSizeDeserializer.class)
@Immutable
@AutoGenJsonDeserializer
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PicSquareUrlWithSize implements Parcelable {
    public static final Parcelable.Creator<PicSquareUrlWithSize> CREATOR = new Parcelable.Creator<PicSquareUrlWithSize>() { // from class: X.1nF
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PicSquareUrlWithSize createFromParcel(Parcel parcel) {
            return new PicSquareUrlWithSize(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PicSquareUrlWithSize[] newArray(int i) {
            return new PicSquareUrlWithSize[i];
        }
    };

    @JsonProperty("size")
    public final int size;

    @JsonProperty(Constants.DUMMY_E2EE_MAILBOX_PROFILE_URL)
    public final String url;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            PicSquareUrlWithSize picSquareUrlWithSize = (PicSquareUrlWithSize) obj;
            if (this.size != picSquareUrlWithSize.size || !Objects.equal(this.url, picSquareUrlWithSize.url)) {
                return false;
            }
        }
        return true;
    }

    public final int hashCode() {
        return C1Gf.A05(Integer.valueOf(this.size), this.url);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeInt(this.size);
        parcel.writeString(this.url);
    }

    public PicSquareUrlWithSize(Parcel parcel) {
        this.size = parcel.readInt();
        this.url = parcel.readString();
    }

    public final String toString() {
        MoreObjects.ToStringHelper stringHelper = MoreObjects.toStringHelper(this);
        stringHelper.add("size", this.size);
        stringHelper.add(Constants.DUMMY_E2EE_MAILBOX_PROFILE_URL, this.url);
        return stringHelper.toString();
    }

    public PicSquareUrlWithSize() {
        this.size = 0;
        this.url = null;
    }
}
