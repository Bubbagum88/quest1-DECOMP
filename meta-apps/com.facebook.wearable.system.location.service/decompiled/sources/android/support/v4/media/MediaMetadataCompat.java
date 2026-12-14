package android.support.v4.media;

import android.annotation.SuppressLint;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.support.v4.media.MediaMetadataCompat;
import kotlin.AnonymousClass16;
import kotlin.BY;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class MediaMetadataCompat implements Parcelable {
    public static final BY<String, Integer> A01;
    public static final Parcelable.Creator<MediaMetadataCompat> CREATOR;
    public final Bundle A00;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    static {
        BY<String, Integer> by = new BY<>();
        A01 = by;
        by.put("android.media.metadata.TITLE", 1);
        BY<String, Integer> by2 = A01;
        by2.put("android.media.metadata.ARTIST", 1);
        by2.put("android.media.metadata.DURATION", 0);
        by2.put("android.media.metadata.ALBUM", 1);
        by2.put("android.media.metadata.AUTHOR", 1);
        by2.put("android.media.metadata.WRITER", 1);
        by2.put("android.media.metadata.COMPOSER", 1);
        by2.put("android.media.metadata.COMPILATION", 1);
        by2.put("android.media.metadata.DATE", 1);
        by2.put("android.media.metadata.YEAR", 0);
        by2.put("android.media.metadata.GENRE", 1);
        by2.put("android.media.metadata.TRACK_NUMBER", 0);
        by2.put("android.media.metadata.NUM_TRACKS", 0);
        by2.put("android.media.metadata.DISC_NUMBER", 0);
        by2.put("android.media.metadata.ALBUM_ARTIST", 1);
        by2.put("android.media.metadata.ART", 2);
        by2.put("android.media.metadata.ART_URI", 1);
        by2.put("android.media.metadata.ALBUM_ART", 2);
        by2.put("android.media.metadata.ALBUM_ART_URI", 1);
        by2.put("android.media.metadata.USER_RATING", 3);
        by2.put("android.media.metadata.RATING", 3);
        by2.put("android.media.metadata.DISPLAY_TITLE", 1);
        by2.put("android.media.metadata.DISPLAY_SUBTITLE", 1);
        by2.put("android.media.metadata.DISPLAY_DESCRIPTION", 1);
        by2.put("android.media.metadata.DISPLAY_ICON", 2);
        by2.put("android.media.metadata.DISPLAY_ICON_URI", 1);
        by2.put("android.media.metadata.MEDIA_ID", 1);
        by2.put("android.media.metadata.BT_FOLDER_TYPE", 0);
        by2.put("android.media.metadata.MEDIA_URI", 1);
        by2.put("android.media.metadata.ADVERTISEMENT", 0);
        by2.put("android.media.metadata.DOWNLOAD_STATUS", 0);
        CREATOR = new Parcelable.Creator<MediaMetadataCompat>() { // from class: X.0Z
            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ MediaMetadataCompat createFromParcel(Parcel parcel) {
                return new MediaMetadataCompat(parcel);
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ MediaMetadataCompat[] newArray(int i) {
                return new MediaMetadataCompat[i];
            }
        };
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeBundle(this.A00);
    }

    public MediaMetadataCompat(Parcel parcel) {
        this.A00 = parcel.readBundle(AnonymousClass16.class.getClassLoader());
    }
}
