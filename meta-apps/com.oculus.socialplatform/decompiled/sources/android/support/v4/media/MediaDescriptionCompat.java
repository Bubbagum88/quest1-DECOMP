package android.support.v4.media;

import android.annotation.SuppressLint;
import android.graphics.Bitmap;
import android.media.MediaDescription;
import android.net.Uri;
import android.os.BadParcelableException;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.support.v4.media.MediaDescriptionCompat;
import android.util.Log;
import kotlin.AnonymousClass001;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class MediaDescriptionCompat implements Parcelable {
    public static final Parcelable.Creator<MediaDescriptionCompat> CREATOR = new Parcelable.Creator<MediaDescriptionCompat>() { // from class: X.00c
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ MediaDescriptionCompat createFromParcel(Parcel in) {
            Uri uri;
            Object createFromParcel = MediaDescription.CREATOR.createFromParcel(in);
            Bundle bundle = null;
            if (createFromParcel == null) {
                return null;
            }
            MediaDescription mediaDescription = (MediaDescription) createFromParcel;
            String mediaId = mediaDescription.getMediaId();
            CharSequence title = mediaDescription.getTitle();
            CharSequence subtitle = mediaDescription.getSubtitle();
            CharSequence description = mediaDescription.getDescription();
            Bitmap iconBitmap = mediaDescription.getIconBitmap();
            Uri iconUri = mediaDescription.getIconUri();
            Bundle extras = mediaDescription.getExtras();
            if (extras != null) {
                extras.setClassLoader(C01F.class.getClassLoader());
                try {
                    extras.isEmpty();
                } catch (BadParcelableException unused) {
                    Log.e("MediaSessionCompat", "Could not unparcel the data.");
                    extras = null;
                }
            }
            if (extras != null) {
                uri = (Uri) extras.getParcelable("android.support.v4.media.description.MEDIA_URI");
                if (uri != null) {
                    if (!extras.containsKey("android.support.v4.media.description.NULL_BUNDLE_FLAG") || extras.size() != 2) {
                        extras.remove("android.support.v4.media.description.MEDIA_URI");
                        extras.remove("android.support.v4.media.description.NULL_BUNDLE_FLAG");
                    }
                    MediaDescriptionCompat mediaDescriptionCompat = new MediaDescriptionCompat(iconBitmap, iconUri, uri, bundle, title, subtitle, description, mediaId);
                    mediaDescriptionCompat.A00 = mediaDescription;
                    return mediaDescriptionCompat;
                }
            } else {
                uri = null;
            }
            bundle = extras;
            if (uri == null) {
                uri = mediaDescription.getMediaUri();
            }
            MediaDescriptionCompat mediaDescriptionCompat2 = new MediaDescriptionCompat(iconBitmap, iconUri, uri, bundle, title, subtitle, description, mediaId);
            mediaDescriptionCompat2.A00 = mediaDescription;
            return mediaDescriptionCompat2;
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ MediaDescriptionCompat[] newArray(int size) {
            return new MediaDescriptionCompat[size];
        }
    };
    public MediaDescription A00;
    public final Bitmap A01;
    public final Uri A02;
    public final Uri A03;
    public final Bundle A04;
    public final CharSequence A05;
    public final CharSequence A06;
    public final CharSequence A07;
    public final String A08;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel dest, int flags) {
        MediaDescription mediaDescription = this.A00;
        if (mediaDescription == null) {
            MediaDescription.Builder builder = new MediaDescription.Builder();
            builder.setMediaId(this.A08);
            builder.setTitle(this.A07);
            builder.setSubtitle(this.A06);
            builder.setDescription(this.A05);
            builder.setIconBitmap(this.A01);
            builder.setIconUri(this.A02);
            builder.setExtras(this.A04);
            builder.setMediaUri(this.A03);
            mediaDescription = builder.build();
            this.A00 = mediaDescription;
        }
        mediaDescription.writeToParcel(dest, flags);
    }

    public MediaDescriptionCompat(Bitmap mediaId, Uri title, Uri subtitle, Bundle description, CharSequence icon, CharSequence iconUri, CharSequence extras, String mediaUri) {
        this.A08 = mediaUri;
        this.A07 = icon;
        this.A06 = iconUri;
        this.A05 = extras;
        this.A01 = mediaId;
        this.A02 = title;
        this.A04 = description;
        this.A03 = subtitle;
    }

    public final String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append((Object) this.A07);
        A0g.append(", ");
        A0g.append((Object) this.A06);
        A0g.append(", ");
        return AnonymousClass001.A0W(this.A05, A0g);
    }
}
