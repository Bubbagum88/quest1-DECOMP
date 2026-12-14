package android.support.v4.media;

import android.annotation.SuppressLint;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.support.v4.media.MediaMetadataCompat;
import kotlin.C01F;
import kotlin.C0wx;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class MediaMetadataCompat implements Parcelable {
    public static final C0wx<String, Integer> A01;
    public static final Parcelable.Creator<MediaMetadataCompat> CREATOR;
    public final Bundle A00;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    static {
        C0wx<String, Integer> c0wx = new C0wx<>();
        A01 = c0wx;
        c0wx.put("android.media.metadata.TITLE", 1);
        c0wx.put("android.media.metadata.ARTIST", 1);
        c0wx.put("android.media.metadata.DURATION", 0);
        c0wx.put("android.media.metadata.ALBUM", 1);
        c0wx.put("android.media.metadata.AUTHOR", 1);
        c0wx.put("android.media.metadata.WRITER", 1);
        c0wx.put("android.media.metadata.COMPOSER", 1);
        c0wx.put("android.media.metadata.COMPILATION", 1);
        c0wx.put("android.media.metadata.DATE", 1);
        c0wx.put("android.media.metadata.YEAR", 0);
        c0wx.put("android.media.metadata.GENRE", 1);
        c0wx.put("android.media.metadata.TRACK_NUMBER", 0);
        c0wx.put("android.media.metadata.NUM_TRACKS", 0);
        c0wx.put("android.media.metadata.DISC_NUMBER", 0);
        c0wx.put("android.media.metadata.ALBUM_ARTIST", 1);
        c0wx.put("android.media.metadata.ART", 2);
        c0wx.put("android.media.metadata.ART_URI", 1);
        c0wx.put("android.media.metadata.ALBUM_ART", 2);
        c0wx.put("android.media.metadata.ALBUM_ART_URI", 1);
        c0wx.put("android.media.metadata.USER_RATING", 3);
        c0wx.put("android.media.metadata.RATING", 3);
        c0wx.put("android.media.metadata.DISPLAY_TITLE", 1);
        c0wx.put("android.media.metadata.DISPLAY_SUBTITLE", 1);
        c0wx.put("android.media.metadata.DISPLAY_DESCRIPTION", 1);
        c0wx.put("android.media.metadata.DISPLAY_ICON", 2);
        c0wx.put("android.media.metadata.DISPLAY_ICON_URI", 1);
        c0wx.put("android.media.metadata.MEDIA_ID", 1);
        c0wx.put("android.media.metadata.BT_FOLDER_TYPE", 0);
        c0wx.put("android.media.metadata.MEDIA_URI", 1);
        c0wx.put("android.media.metadata.ADVERTISEMENT", 0);
        c0wx.put("android.media.metadata.DOWNLOAD_STATUS", 0);
        CREATOR = new Parcelable.Creator<MediaMetadataCompat>() { // from class: X.00h
            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ MediaMetadataCompat createFromParcel(Parcel in) {
                return new MediaMetadataCompat(in);
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ MediaMetadataCompat[] newArray(int size) {
                return new MediaMetadataCompat[size];
            }
        };
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel dest, int flags) {
        dest.writeBundle(this.A00);
    }

    public MediaMetadataCompat(Parcel in) {
        this.A00 = in.readBundle(C01F.class.getClassLoader());
    }
}
