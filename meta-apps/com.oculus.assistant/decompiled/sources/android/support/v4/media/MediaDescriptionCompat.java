package android.support.v4.media;

import X.AnonymousClass000;
import android.graphics.Bitmap;
import android.media.MediaDescription;
import android.net.Uri;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.redex.IDxCreatorShape4S0000000;

/* loaded from: classes.dex */
public final class MediaDescriptionCompat implements Parcelable {
    public static final Parcelable.Creator CREATOR = new IDxCreatorShape4S0000000(1);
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
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append((Object) this.A07);
        A0L.append(", ");
        A0L.append((Object) this.A06);
        A0L.append(", ");
        return AnonymousClass000.A0E(this.A05, A0L);
    }
}
