package android.support.v4.media;

import android.annotation.SuppressLint;
import android.media.MediaMetadata;
import android.os.Build;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.support.v4.media.session.MediaSessionCompat;
import androidx.collection.ArrayMap;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class MediaMetadataCompat implements Parcelable {
    public static final Parcelable.Creator<MediaMetadataCompat> CREATOR;
    public static final ArrayMap<String, Integer> METADATA_KEYS_TYPE;
    public static final String[] PREFERRED_BITMAP_ORDER;
    public static final String[] PREFERRED_DESCRIPTION_ORDER;
    public static final String[] PREFERRED_URI_ORDER;
    public final Bundle mBundle;
    public MediaMetadata mMetadataFwk;

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    static {
        ArrayMap<String, Integer> arrayMap = new ArrayMap<>();
        METADATA_KEYS_TYPE = arrayMap;
        arrayMap.put("android.media.metadata.TITLE", 1);
        METADATA_KEYS_TYPE.put("android.media.metadata.ARTIST", 1);
        ArrayMap<String, Integer> arrayMap2 = METADATA_KEYS_TYPE;
        arrayMap2.put("android.media.metadata.DURATION", 0);
        arrayMap2.put("android.media.metadata.ALBUM", 1);
        arrayMap2.put("android.media.metadata.AUTHOR", 1);
        arrayMap2.put("android.media.metadata.WRITER", 1);
        arrayMap2.put("android.media.metadata.COMPOSER", 1);
        arrayMap2.put("android.media.metadata.COMPILATION", 1);
        arrayMap2.put("android.media.metadata.DATE", 1);
        arrayMap2.put("android.media.metadata.YEAR", 0);
        arrayMap2.put("android.media.metadata.GENRE", 1);
        arrayMap2.put("android.media.metadata.TRACK_NUMBER", 0);
        arrayMap2.put("android.media.metadata.NUM_TRACKS", 0);
        arrayMap2.put("android.media.metadata.DISC_NUMBER", 0);
        arrayMap2.put("android.media.metadata.ALBUM_ARTIST", 1);
        arrayMap2.put("android.media.metadata.ART", 2);
        arrayMap2.put("android.media.metadata.ART_URI", 1);
        arrayMap2.put("android.media.metadata.ALBUM_ART", 2);
        arrayMap2.put("android.media.metadata.ALBUM_ART_URI", 1);
        arrayMap2.put("android.media.metadata.USER_RATING", 3);
        arrayMap2.put("android.media.metadata.RATING", 3);
        arrayMap2.put("android.media.metadata.DISPLAY_TITLE", 1);
        arrayMap2.put("android.media.metadata.DISPLAY_SUBTITLE", 1);
        arrayMap2.put("android.media.metadata.DISPLAY_DESCRIPTION", 1);
        ArrayMap<String, Integer> arrayMap3 = METADATA_KEYS_TYPE;
        arrayMap3.put("android.media.metadata.DISPLAY_ICON", 2);
        arrayMap3.put("android.media.metadata.DISPLAY_ICON_URI", 1);
        ArrayMap<String, Integer> arrayMap4 = METADATA_KEYS_TYPE;
        arrayMap4.put("android.media.metadata.MEDIA_ID", 1);
        arrayMap4.put("android.media.metadata.BT_FOLDER_TYPE", 0);
        arrayMap4.put("android.media.metadata.MEDIA_URI", 1);
        arrayMap4.put("android.media.metadata.ADVERTISEMENT", 0);
        arrayMap4.put("android.media.metadata.DOWNLOAD_STATUS", 0);
        PREFERRED_DESCRIPTION_ORDER = new String[]{"android.media.metadata.TITLE", "android.media.metadata.ARTIST", "android.media.metadata.ALBUM", "android.media.metadata.ALBUM_ARTIST", "android.media.metadata.WRITER", "android.media.metadata.AUTHOR", "android.media.metadata.COMPOSER"};
        PREFERRED_BITMAP_ORDER = new String[]{"android.media.metadata.DISPLAY_ICON", "android.media.metadata.ART", "android.media.metadata.ALBUM_ART"};
        PREFERRED_URI_ORDER = new String[]{"android.media.metadata.DISPLAY_ICON_URI", "android.media.metadata.ART_URI", "android.media.metadata.ALBUM_ART_URI"};
        CREATOR = new Parcelable.Creator<MediaMetadataCompat>() { // from class: android.support.v4.media.MediaMetadataCompat.1
            @Override // android.os.Parcelable.Creator
            public /* bridge */ /* synthetic */ MediaMetadataCompat createFromParcel(Parcel parcel) {
                return new MediaMetadataCompat(parcel);
            }

            @Override // android.os.Parcelable.Creator
            public /* bridge */ /* synthetic */ MediaMetadataCompat[] newArray(int i) {
                return new MediaMetadataCompat[i];
            }
        };
    }

    public MediaMetadataCompat(Parcel parcel) {
        this.mBundle = parcel.readBundle(MediaSessionCompat.class.getClassLoader());
    }

    public static MediaMetadataCompat fromMediaMetadata(Object obj) {
        if (obj == null || Build.VERSION.SDK_INT < 21) {
            return null;
        }
        Parcel obtain = Parcel.obtain();
        MediaMetadata mediaMetadata = (MediaMetadata) obj;
        mediaMetadata.writeToParcel(obtain, 0);
        obtain.setDataPosition(0);
        MediaMetadataCompat createFromParcel = CREATOR.createFromParcel(obtain);
        obtain.recycle();
        createFromParcel.mMetadataFwk = mediaMetadata;
        return createFromParcel;
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeBundle(this.mBundle);
    }
}
