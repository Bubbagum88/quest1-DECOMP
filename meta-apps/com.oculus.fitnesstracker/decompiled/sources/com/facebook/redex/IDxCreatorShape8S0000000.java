package com.facebook.redex;

import X.AnonymousClass000;
import X.AnonymousClass015;
import android.graphics.Bitmap;
import android.media.MediaDescription;
import android.net.Uri;
import android.os.BadParcelableException;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.ResultReceiver;
import android.support.v4.media.MediaBrowserCompat$MediaItem;
import android.support.v4.media.MediaDescriptionCompat;
import android.support.v4.media.MediaMetadataCompat;
import android.support.v4.media.RatingCompat;
import android.support.v4.media.session.MediaSessionCompat$QueueItem;
import android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper;
import android.support.v4.media.session.MediaSessionCompat$Token;
import android.support.v4.media.session.ParcelableVolumeInfo;
import android.support.v4.media.session.PlaybackStateCompat;
import android.util.Log;
import androidx.activity.result.ActivityResult;
import androidx.core.widget.NestedScrollView;
import androidx.fragment.app.BackStackState;
import androidx.fragment.app.FragmentManager$LaunchedFragmentInfo;
import androidx.fragment.app.FragmentManagerState;
import androidx.fragment.app.FragmentState;
import androidx.versionedparcelable.ParcelImpl;
import com.facebook.profilo.ipc.TraceConfigExtras;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.redex.IDxCreatorShape8S0000000;

/* loaded from: classes.dex */
public class IDxCreatorShape8S0000000 implements Parcelable.Creator {
    public final int A00;

    public IDxCreatorShape8S0000000(int i) {
        this.A00 = i;
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(final Parcel in) {
        Uri uri;
        switch (this.A00) {
            case 0:
                return new Parcelable(in) { // from class: android.support.v4.media.MediaBrowserCompat$MediaItem
                    public static final Parcelable.Creator CREATOR = new IDxCreatorShape8S0000000(0);
                    public final int A00;
                    public final MediaDescriptionCompat A01;

                    @Override // android.os.Parcelable
                    public final int describeContents() {
                        return 0;
                    }

                    public final String toString() {
                        StringBuilder A0h = AnonymousClass000.A0h("MediaItem{");
                        A0h.append("mFlags=");
                        A0h.append(this.A00);
                        A0h.append(", mDescription=");
                        A0h.append(this.A01);
                        return AnonymousClass000.A0S(A0h);
                    }

                    @Override // android.os.Parcelable
                    public final void writeToParcel(Parcel out, int flags) {
                        out.writeInt(this.A00);
                        this.A01.writeToParcel(out, flags);
                    }

                    {
                        this.A00 = in.readInt();
                        this.A01 = (MediaDescriptionCompat) MediaDescriptionCompat.CREATOR.createFromParcel(in);
                    }
                };
            case 1:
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
                    extras.setClassLoader(AnonymousClass015.class.getClassLoader());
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
            case 2:
                return new MediaMetadataCompat(in);
            case 3:
                return new RatingCompat(in.readInt(), in.readFloat());
            case 4:
                return new Parcelable(in) { // from class: android.support.v4.media.session.MediaSessionCompat$QueueItem
                    public static final Parcelable.Creator CREATOR = new IDxCreatorShape8S0000000(4);
                    public final long A00;
                    public final MediaDescriptionCompat A01;

                    @Override // android.os.Parcelable
                    public final int describeContents() {
                        return 0;
                    }

                    public final String toString() {
                        StringBuilder A0h = AnonymousClass000.A0h("MediaSession.QueueItem {Description=");
                        A0h.append(this.A01);
                        A0h.append(", Id=");
                        A0h.append(this.A00);
                        return AnonymousClass000.A0P(" }", A0h);
                    }

                    @Override // android.os.Parcelable
                    public final void writeToParcel(Parcel dest, int flags) {
                        this.A01.writeToParcel(dest, flags);
                        dest.writeLong(this.A00);
                    }

                    {
                        this.A01 = (MediaDescriptionCompat) MediaDescriptionCompat.CREATOR.createFromParcel(in);
                        this.A00 = in.readLong();
                    }
                };
            case 5:
                return new Parcelable(in) { // from class: android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper
                    public static final Parcelable.Creator CREATOR = new IDxCreatorShape8S0000000(5);
                    public ResultReceiver A00;

                    @Override // android.os.Parcelable
                    public final int describeContents() {
                        return 0;
                    }

                    @Override // android.os.Parcelable
                    public final void writeToParcel(Parcel dest, int flags) {
                        this.A00.writeToParcel(dest, flags);
                    }

                    {
                        this.A00 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(in);
                    }
                };
            case 6:
                final Parcelable readParcelable = in.readParcelable(null);
                return new Parcelable(readParcelable) { // from class: android.support.v4.media.session.MediaSessionCompat$Token
                    public static final Parcelable.Creator CREATOR = new IDxCreatorShape8S0000000(6);
                    public final Object A00;

                    @Override // android.os.Parcelable
                    public final int describeContents() {
                        return 0;
                    }

                    public final boolean equals(Object obj) {
                        if (this == obj) {
                            return true;
                        }
                        if (obj instanceof MediaSessionCompat$Token) {
                            Object obj2 = this.A00;
                            Object obj3 = ((MediaSessionCompat$Token) obj).A00;
                            if (obj2 == null) {
                                return obj3 == null;
                            }
                            if (obj3 != null) {
                                return obj2.equals(obj3);
                            }
                        }
                        return false;
                    }

                    public final int hashCode() {
                        return AnonymousClass000.A05(this.A00);
                    }

                    @Override // android.os.Parcelable
                    public final void writeToParcel(Parcel dest, int flags) {
                        dest.writeParcelable((Parcelable) this.A00, flags);
                    }

                    {
                        this.A00 = readParcelable;
                    }
                };
            case 7:
                return new ParcelableVolumeInfo(in);
            case 8:
                return new PlaybackStateCompat(in);
            case 9:
                return new PlaybackStateCompat.CustomAction(in);
            case 10:
                return new android.support.v4.os.ResultReceiver(in);
            case 11:
                return new ActivityResult(in);
            case 12:
                return new NestedScrollView.SavedState(in);
            case 13:
                return new BackStackState(in);
            case 14:
                return new FragmentManager$LaunchedFragmentInfo(in);
            case 15:
                return new FragmentManagerState(in);
            case 16:
                return new FragmentState(in);
            case 17:
                return new ParcelImpl(in);
            case 18:
                return new TraceConfigExtras(in);
            case 19:
                return new TraceContext(in);
            default:
                return null;
        }
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object[] newArray(int size) {
        switch (this.A00) {
            case 0:
                return new MediaBrowserCompat$MediaItem[size];
            case 1:
                return new MediaDescriptionCompat[size];
            case 2:
                return new MediaMetadataCompat[size];
            case 3:
                return new RatingCompat[size];
            case 4:
                return new MediaSessionCompat$QueueItem[size];
            case 5:
                return new MediaSessionCompat$ResultReceiverWrapper[size];
            case 6:
                return new MediaSessionCompat$Token[size];
            case 7:
                return new ParcelableVolumeInfo[size];
            case 8:
                return new PlaybackStateCompat[size];
            case 9:
                return new PlaybackStateCompat.CustomAction[size];
            case 10:
                return new android.support.v4.os.ResultReceiver[size];
            case 11:
                return new ActivityResult[size];
            case 12:
                return new NestedScrollView.SavedState[size];
            case 13:
                return new BackStackState[size];
            case 14:
                return new FragmentManager$LaunchedFragmentInfo[size];
            case 15:
                return new FragmentManagerState[size];
            case 16:
                return new FragmentState[size];
            case 17:
                return new ParcelImpl[size];
            case 18:
                return new TraceConfigExtras[size];
            case 19:
                return new TraceContext[size];
            default:
                return new Object[0];
        }
    }
}
