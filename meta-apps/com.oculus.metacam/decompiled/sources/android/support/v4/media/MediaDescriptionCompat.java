package android.support.v4.media;

import android.annotation.SuppressLint;
import android.graphics.Bitmap;
import android.media.MediaDescription;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import androidx.annotation.RequiresApi;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class MediaDescriptionCompat implements Parcelable {
    public static final Parcelable.Creator<MediaDescriptionCompat> CREATOR = new Parcelable.Creator<MediaDescriptionCompat>() { // from class: android.support.v4.media.MediaDescriptionCompat.1
        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ MediaDescriptionCompat createFromParcel(Parcel parcel) {
            if (Build.VERSION.SDK_INT < 21) {
                return new MediaDescriptionCompat(parcel);
            }
            return MediaDescriptionCompat.fromMediaDescription(MediaDescription.CREATOR.createFromParcel(parcel));
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ MediaDescriptionCompat[] newArray(int i) {
            return new MediaDescriptionCompat[i];
        }
    };
    public final CharSequence mDescription;
    public MediaDescription mDescriptionFwk;
    public final Bundle mExtras;
    public final Bitmap mIcon;
    public final Uri mIconUri;
    public final String mMediaId;
    public final Uri mMediaUri;
    public final CharSequence mSubtitle;
    public final CharSequence mTitle;

    @RequiresApi(21)
    public static class Api21Impl {
    }

    @RequiresApi(23)
    public static class Api23Impl {
    }

    public static final class Builder {
        public CharSequence mDescription;
        public Bundle mExtras;
        public Bitmap mIcon;
        public Uri mIconUri;
        public String mMediaId;
        public Uri mMediaUri;
        public CharSequence mSubtitle;
        public CharSequence mTitle;
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public MediaDescriptionCompat(Parcel parcel) {
        this.mMediaId = parcel.readString();
        this.mTitle = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(parcel);
        this.mSubtitle = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(parcel);
        this.mDescription = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(parcel);
        ClassLoader classLoader = getClass().getClassLoader();
        this.mIcon = (Bitmap) parcel.readParcelable(classLoader);
        this.mIconUri = (Uri) parcel.readParcelable(classLoader);
        this.mExtras = parcel.readBundle(classLoader);
        this.mMediaUri = (Uri) parcel.readParcelable(classLoader);
    }

    public MediaDescriptionCompat(String str, CharSequence charSequence, CharSequence charSequence2, CharSequence charSequence3, Bitmap bitmap, Uri uri, Bundle bundle, Uri uri2) {
        this.mMediaId = str;
        this.mTitle = charSequence;
        this.mSubtitle = charSequence2;
        this.mDescription = charSequence3;
        this.mIcon = bitmap;
        this.mIconUri = uri;
        this.mExtras = bundle;
        this.mMediaUri = uri2;
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x005f  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x007b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.support.v4.media.MediaDescriptionCompat fromMediaDescription(java.lang.Object r16) {
        /*
            r2 = r16
            r8 = 0
            if (r16 == 0) goto L7a
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 21
            if (r1 < r0) goto L7a
            android.support.v4.media.MediaDescriptionCompat$Builder r3 = new android.support.v4.media.MediaDescriptionCompat$Builder
            r3.<init>()
            android.media.MediaDescription r2 = (android.media.MediaDescription) r2
            java.lang.String r0 = r2.getMediaId()
            r3.mMediaId = r0
            java.lang.CharSequence r0 = r2.getTitle()
            r3.mTitle = r0
            java.lang.CharSequence r0 = r2.getSubtitle()
            r3.mSubtitle = r0
            java.lang.CharSequence r0 = r2.getDescription()
            r3.mDescription = r0
            android.graphics.Bitmap r0 = r2.getIconBitmap()
            r3.mIcon = r0
            android.net.Uri r0 = r2.getIconUri()
            r3.mIconUri = r0
            android.os.Bundle r7 = r2.getExtras()
            if (r7 == 0) goto L40
            android.os.Bundle r7 = android.support.v4.media.session.MediaSessionCompat.unparcelWithClassLoader(r7)
        L40:
            java.lang.String r6 = "android.support.v4.media.description.MEDIA_URI"
            if (r7 == 0) goto L90
            android.os.Parcelable r5 = r7.getParcelable(r6)
            android.net.Uri r5 = (android.net.Uri) r5
        L4a:
            if (r5 == 0) goto L8e
            java.lang.String r4 = "android.support.v4.media.description.NULL_BUNDLE_FLAG"
            boolean r0 = r7.containsKey(r4)
            if (r0 == 0) goto L88
            int r1 = r7.size()
            r0 = 2
            if (r1 != r0) goto L88
        L5b:
            r3.mExtras = r8
            if (r5 == 0) goto L7b
            r3.mMediaUri = r5
        L61:
            java.lang.String r9 = r3.mMediaId
            java.lang.CharSequence r10 = r3.mTitle
            java.lang.CharSequence r11 = r3.mSubtitle
            java.lang.CharSequence r12 = r3.mDescription
            android.graphics.Bitmap r13 = r3.mIcon
            android.net.Uri r14 = r3.mIconUri
            android.os.Bundle r15 = r3.mExtras
            android.net.Uri r0 = r3.mMediaUri
            r16 = r0
            android.support.v4.media.MediaDescriptionCompat r8 = new android.support.v4.media.MediaDescriptionCompat
            r8.<init>(r9, r10, r11, r12, r13, r14, r15, r16)
            r8.mDescriptionFwk = r2
        L7a:
            return r8
        L7b:
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 23
            if (r1 < r0) goto L61
            android.net.Uri r0 = r2.getMediaUri()
            r3.mMediaUri = r0
            goto L61
        L88:
            r7.remove(r6)
            r7.remove(r4)
        L8e:
            r8 = r7
            goto L5b
        L90:
            r5 = r8
            goto L4a
        */
        throw new UnsupportedOperationException("Method not decompiled: android.support.v4.media.MediaDescriptionCompat.fromMediaDescription(java.lang.Object):android.support.v4.media.MediaDescriptionCompat");
    }

    public String toString() {
        return ((Object) this.mTitle) + ", " + ((Object) this.mSubtitle) + ", " + ((Object) this.mDescription);
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        Uri uri;
        int i2 = Build.VERSION.SDK_INT;
        if (i2 < 21) {
            parcel.writeString(this.mMediaId);
            TextUtils.writeToParcel(this.mTitle, parcel, i);
            TextUtils.writeToParcel(this.mSubtitle, parcel, i);
            TextUtils.writeToParcel(this.mDescription, parcel, i);
            parcel.writeParcelable(this.mIcon, i);
            parcel.writeParcelable(this.mIconUri, i);
            parcel.writeBundle(this.mExtras);
            parcel.writeParcelable(this.mMediaUri, i);
            return;
        }
        MediaDescription mediaDescription = this.mDescriptionFwk;
        if (mediaDescription == null && i2 >= 21) {
            MediaDescription.Builder builder = new MediaDescription.Builder();
            builder.setMediaId(this.mMediaId);
            builder.setTitle(this.mTitle);
            builder.setSubtitle(this.mSubtitle);
            builder.setDescription(this.mDescription);
            builder.setIconBitmap(this.mIcon);
            builder.setIconUri(this.mIconUri);
            Bundle bundle = this.mExtras;
            if (i2 < 23 && (uri = this.mMediaUri) != null) {
                if (bundle == null) {
                    bundle = new Bundle();
                    bundle.putBoolean("android.support.v4.media.description.NULL_BUNDLE_FLAG", true);
                }
                bundle.putParcelable("android.support.v4.media.description.MEDIA_URI", uri);
            }
            builder.setExtras(bundle);
            if (Build.VERSION.SDK_INT >= 23) {
                builder.setMediaUri(this.mMediaUri);
            }
            mediaDescription = builder.build();
            this.mDescriptionFwk = mediaDescription;
        }
        mediaDescription.writeToParcel(parcel, i);
    }
}
