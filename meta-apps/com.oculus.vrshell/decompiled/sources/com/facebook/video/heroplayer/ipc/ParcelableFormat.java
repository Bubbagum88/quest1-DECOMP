package com.facebook.video.heroplayer.ipc;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.infer.annotation.Nullsafe;
import java.io.Serializable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ParcelableFormat implements Parcelable, Serializable {
    public static final Parcelable.Creator<ParcelableFormat> CREATOR = new Parcelable.Creator<ParcelableFormat>() { // from class: com.facebook.video.heroplayer.ipc.ParcelableFormat.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ParcelableFormat[] newArray(int i) {
            return new ParcelableFormat[i];
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ParcelableFormat createFromParcel(Parcel parcel) {
            return new ParcelableFormat(parcel);
        }
    };
    public final int audioChannels;
    public final int audioSamplingRate;
    public final int bitrate;
    public final String codecs;
    public final String containerMimeType;
    public final boolean fbAvoidOnABRForIntentionalView;
    public final boolean fbAvoidOnABRForUnintentionalView;
    public final boolean fbAvoidOnCellularDataSaverForIntentionalView;
    public final boolean fbAvoidOnCellularDataSaverForUnintentionalView;
    public final boolean fbAvoidOnCellularForIntentionalView;
    public final boolean fbAvoidOnCellularForUnintentionalView;
    public final String fbEncodingTag;
    public final boolean fbIsDefaultFormat;
    public final boolean fbIsHvqLandscape;
    public final boolean fbIsHvqPortrait;
    public final boolean fbIsProtectedContent;
    public final int fbMaxBandwidth;
    public final String fbPlaybackResolutionMos;
    public final String fbPlaybackResolutionMosConfidence;
    public final String fbQualityLabel;
    public final float frameRate;
    public final int height;
    public final String id;
    public final String language;
    public final String mimeType;
    public final int width;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public ParcelableFormat(String str, String str2, int i, int i2, float f, int i3, int i4, int i5, String str3, String str4, String str5, String str6, String str7, String str8, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, boolean z9, boolean z10, int i6, String str9) {
        this.id = str;
        this.mimeType = str2;
        this.width = i;
        this.height = i2;
        this.frameRate = f;
        this.audioChannels = i3;
        this.audioSamplingRate = i4;
        this.bitrate = i5;
        this.language = str3;
        this.codecs = str4;
        this.fbQualityLabel = str5;
        this.fbPlaybackResolutionMos = str6;
        this.fbPlaybackResolutionMosConfidence = str7;
        this.fbEncodingTag = str8;
        this.fbIsHvqLandscape = z;
        this.fbIsHvqPortrait = z2;
        this.fbAvoidOnCellularForUnintentionalView = z3;
        this.fbAvoidOnCellularForIntentionalView = z4;
        this.fbAvoidOnCellularDataSaverForUnintentionalView = z6;
        this.fbAvoidOnCellularDataSaverForIntentionalView = z5;
        this.fbAvoidOnABRForUnintentionalView = z7;
        this.fbAvoidOnABRForIntentionalView = z8;
        this.fbIsProtectedContent = z9;
        this.fbIsDefaultFormat = z10;
        this.fbMaxBandwidth = i6;
        this.containerMimeType = str9 != null ? str9 : "";
    }

    public ParcelableFormat(Parcel parcel) {
        this(parcel.readString(), parcel.readString(), parcel.readInt(), parcel.readInt(), parcel.readFloat(), parcel.readInt(), parcel.readInt(), parcel.readInt(), parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString(), parcel.readString(), parcel.readInt() == 1, parcel.readInt() == 1, parcel.readInt() == 1, parcel.readInt() == 1, parcel.readInt() == 1, parcel.readInt() == 1, parcel.readInt() == 1, parcel.readInt() == 1, parcel.readInt() == 1, parcel.readInt() == 1, parcel.readInt(), parcel.readString());
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.id);
        parcel.writeString(this.mimeType);
        parcel.writeInt(this.width);
        parcel.writeInt(this.height);
        parcel.writeFloat(this.frameRate);
        parcel.writeInt(this.audioChannels);
        parcel.writeInt(this.audioSamplingRate);
        parcel.writeInt(this.bitrate);
        parcel.writeString(this.language);
        parcel.writeString(this.codecs);
        parcel.writeString(this.fbQualityLabel);
        parcel.writeString(this.fbPlaybackResolutionMos);
        parcel.writeString(this.fbPlaybackResolutionMosConfidence);
        parcel.writeString(this.fbEncodingTag);
        parcel.writeInt(this.fbIsHvqLandscape ? 1 : 0);
        parcel.writeInt(this.fbIsHvqPortrait ? 1 : 0);
        parcel.writeInt(this.fbAvoidOnCellularForUnintentionalView ? 1 : 0);
        parcel.writeInt(this.fbAvoidOnCellularForIntentionalView ? 1 : 0);
        parcel.writeInt(this.fbAvoidOnCellularDataSaverForUnintentionalView ? 1 : 0);
        parcel.writeInt(this.fbAvoidOnCellularDataSaverForIntentionalView ? 1 : 0);
        parcel.writeInt(this.fbAvoidOnABRForUnintentionalView ? 1 : 0);
        parcel.writeInt(this.fbAvoidOnABRForIntentionalView ? 1 : 0);
        parcel.writeInt(this.fbIsProtectedContent ? 1 : 0);
        parcel.writeInt(this.fbIsDefaultFormat ? 1 : 0);
        parcel.writeInt(this.fbMaxBandwidth);
        parcel.writeString(this.containerMimeType);
    }

    public final int hashCode() {
        return this.id.hashCode();
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return ((ParcelableFormat) obj).id.equals(this.id);
    }
}
