package android.support.v4.media.session;

import android.annotation.SuppressLint;
import android.os.Parcel;
import android.os.Parcelable;
import android.support.v4.media.MediaDescriptionCompat;
import android.support.v4.media.session.MediaSessionCompat$QueueItem;
import kotlin.AnonymousClass001;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class MediaSessionCompat$QueueItem implements Parcelable {
    public static final Parcelable.Creator<MediaSessionCompat$QueueItem> CREATOR = new Parcelable.Creator<MediaSessionCompat$QueueItem>() { // from class: X.018
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ MediaSessionCompat$QueueItem createFromParcel(Parcel p) {
            return new MediaSessionCompat$QueueItem(p);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ MediaSessionCompat$QueueItem[] newArray(int size) {
            return new MediaSessionCompat$QueueItem[size];
        }
    };
    public final long A00;
    public final MediaDescriptionCompat A01;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("MediaSession.QueueItem {Description=");
        A0j.append(this.A01);
        A0j.append(", Id=");
        A0j.append(this.A00);
        return AnonymousClass001.A0Z(" }", A0j);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel dest, int flags) {
        this.A01.writeToParcel(dest, flags);
        dest.writeLong(this.A00);
    }

    public MediaSessionCompat$QueueItem(Parcel in) {
        this.A01 = MediaDescriptionCompat.CREATOR.createFromParcel(in);
        this.A00 = in.readLong();
    }
}
