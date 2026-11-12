package android.support.v4.media;

import android.annotation.SuppressLint;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.support.v4.media.MediaMetadataCompat;
import kotlin.C01A;
import kotlin.C0WS;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class MediaMetadataCompat implements Parcelable {
    public static final C0WS<String, Integer> A01;
    public static final Parcelable.Creator<MediaMetadataCompat> CREATOR;
    public final Bundle A00;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    static {
        C0WS<String, Integer> c0ws = new C0WS<>();
        A01 = c0ws;
        c0ws.put("android.media.metadata.TITLE", 1);
        C0WS<String, Integer> c0ws2 = A01;
        c0ws2.put("android.media.metadata.ARTIST", 1);
        c0ws2.put("android.media.metadata.DURATION", 0);
        c0ws2.put("android.media.metadata.ALBUM", 1);
        c0ws2.put("android.media.metadata.AUTHOR", 1);
        c0ws2.put("android.media.metadata.WRITER", 1);
        c0ws2.put("android.media.metadata.COMPOSER", 1);
        c0ws2.put("android.media.metadata.COMPILATION", 1);
        c0ws2.put("android.media.metadata.DATE", 1);
        c0ws2.put("android.media.metadata.YEAR", 0);
        c0ws2.put("android.media.metadata.GENRE", 1);
        c0ws2.put("android.media.metadata.TRACK_NUMBER", 0);
        c0ws2.put("android.media.metadata.NUM_TRACKS", 0);
        c0ws2.put("android.media.metadata.DISC_NUMBER", 0);
        c0ws2.put("android.media.metadata.ALBUM_ARTIST", 1);
        c0ws2.put("android.media.metadata.ART", 2);
        c0ws2.put("android.media.metadata.ART_URI", 1);
        c0ws2.put("android.media.metadata.ALBUM_ART", 2);
        c0ws2.put("android.media.metadata.ALBUM_ART_URI", 1);
        c0ws2.put("android.media.metadata.USER_RATING", 3);
        c0ws2.put("android.media.metadata.RATING", 3);
        c0ws2.put("android.media.metadata.DISPLAY_TITLE", 1);
        c0ws2.put("android.media.metadata.DISPLAY_SUBTITLE", 1);
        c0ws2.put("android.media.metadata.DISPLAY_DESCRIPTION", 1);
        c0ws2.put("android.media.metadata.DISPLAY_ICON", 2);
        c0ws2.put("android.media.metadata.DISPLAY_ICON_URI", 1);
        c0ws2.put("android.media.metadata.MEDIA_ID", 1);
        c0ws2.put("android.media.metadata.BT_FOLDER_TYPE", 0);
        c0ws2.put("android.media.metadata.MEDIA_URI", 1);
        c0ws2.put("android.media.metadata.ADVERTISEMENT", 0);
        c0ws2.put("android.media.metadata.DOWNLOAD_STATUS", 0);
        CREATOR = new Parcelable.Creator<MediaMetadataCompat>() { // from class: X.00c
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
        this.A00 = parcel.readBundle(C01A.class.getClassLoader());
    }
}
