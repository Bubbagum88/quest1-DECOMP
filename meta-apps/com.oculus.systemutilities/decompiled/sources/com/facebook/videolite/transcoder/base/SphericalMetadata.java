package com.facebook.videolite.transcoder.base;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.util.Util;
import java.util.Arrays;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes.dex */
public final class SphericalMetadata implements Parcelable {
    public static final Parcelable.Creator<SphericalMetadata> CREATOR = new Parcelable.Creator<SphericalMetadata>() { // from class: com.facebook.videolite.transcoder.base.SphericalMetadata.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ SphericalMetadata[] newArray(int i) {
            return new SphericalMetadata[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ SphericalMetadata createFromParcel(Parcel parcel) {
            return new SphericalMetadata(parcel, (byte) 0);
        }
    };
    private final String mProjectionType;
    private final String mStereoMode;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    /* synthetic */ SphericalMetadata(Parcel parcel, byte b) {
        this(parcel);
    }

    private SphericalMetadata(Parcel parcel) {
        this.mProjectionType = parcel.readString();
        this.mStereoMode = parcel.readString();
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof SphericalMetadata)) {
            return false;
        }
        SphericalMetadata sphericalMetadata = (SphericalMetadata) obj;
        return Util.equal(this.mProjectionType, sphericalMetadata.mProjectionType) && Util.equal(this.mStereoMode, sphericalMetadata.mStereoMode);
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.mProjectionType, this.mStereoMode});
    }

    public final String toString() {
        return "SphericalMetadata{projectionType=" + this.mProjectionType + ", stereoMode=" + this.mStereoMode + "}";
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mProjectionType);
        parcel.writeString(this.mStereoMode);
    }
}
