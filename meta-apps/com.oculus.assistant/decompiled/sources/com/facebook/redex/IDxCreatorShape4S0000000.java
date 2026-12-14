package com.facebook.redex;

import X.AnonymousClass000;
import X.C00w;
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
import com.facebook.assistant.clientplatform.clientstate.AssistantErrorType;
import com.facebook.redex.IDxCreatorShape4S0000000;
import com.oculus.aidl.OVRServiceInterface;

/* loaded from: classes.dex */
public class IDxCreatorShape4S0000000 implements Parcelable.Creator {
    public final int A00;

    public IDxCreatorShape4S0000000(int i) {
        this.A00 = i;
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object createFromParcel(final Parcel in) {
        Uri uri;
        switch (this.A00) {
            case 0:
                return new Parcelable(in) { // from class: android.support.v4.media.MediaBrowserCompat$MediaItem
                    public static final Parcelable.Creator CREATOR = new IDxCreatorShape4S0000000(0);
                    public final int A00;
                    public final MediaDescriptionCompat A01;

                    @Override // android.os.Parcelable
                    public final int describeContents() {
                        return 0;
                    }

                    public final String toString() {
                        StringBuilder A0O = AnonymousClass000.A0O("MediaItem{");
                        A0O.append("mFlags=");
                        A0O.append(this.A00);
                        A0O.append(", mDescription=");
                        A0O.append(this.A01);
                        return AnonymousClass000.A0I(A0O);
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
                    extras.setClassLoader(C00w.class.getClassLoader());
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
                    public static final Parcelable.Creator CREATOR = new IDxCreatorShape4S0000000(4);
                    public final long A00;
                    public final MediaDescriptionCompat A01;

                    @Override // android.os.Parcelable
                    public final int describeContents() {
                        return 0;
                    }

                    public final String toString() {
                        StringBuilder A0O = AnonymousClass000.A0O("MediaSession.QueueItem {Description=");
                        A0O.append(this.A01);
                        A0O.append(", Id=");
                        A0O.append(this.A00);
                        return AnonymousClass000.A0G(" }", A0O);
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
                    public static final Parcelable.Creator CREATOR = new IDxCreatorShape4S0000000(5);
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
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                final Parcelable readParcelable = in.readParcelable(null);
                return new Parcelable(readParcelable) { // from class: android.support.v4.media.session.MediaSessionCompat$Token
                    public static final Parcelable.Creator CREATOR = new IDxCreatorShape4S0000000(6);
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
                        return AnonymousClass000.A02(this.A00);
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
            case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                return new PlaybackStateCompat.CustomAction(in);
            case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                return new android.support.v4.os.ResultReceiver(in);
            case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
                return new ActivityResult(in);
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipPassthrough /* 12 */:
                return new NestedScrollView.SavedState(in);
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipMicrophoneMuted /* 13 */:
                return new BackStackState(in);
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipSuppressed /* 14 */:
                return new FragmentManager$LaunchedFragmentInfo(in);
            case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipData /* 15 */:
                return new FragmentManagerState(in);
            case 16:
                return new FragmentState(in);
            case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipStatus /* 17 */:
                return new ParcelImpl(in);
            case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipMicrophoneMuted /* 18 */:
                try {
                    return AssistantErrorType.valueOf(AssistantErrorType.class, in.readString());
                } catch (IllegalArgumentException unused2) {
                    return AssistantErrorType.UNKNOWN;
                }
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
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                return new MediaSessionCompat$Token[size];
            case 7:
                return new ParcelableVolumeInfo[size];
            case 8:
                return new PlaybackStateCompat[size];
            case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                return new PlaybackStateCompat.CustomAction[size];
            case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                return new android.support.v4.os.ResultReceiver[size];
            case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
                return new ActivityResult[size];
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipPassthrough /* 12 */:
                return new NestedScrollView.SavedState[size];
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipMicrophoneMuted /* 13 */:
                return new BackStackState[size];
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipSuppressed /* 14 */:
                return new FragmentManager$LaunchedFragmentInfo[size];
            case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipData /* 15 */:
                return new FragmentManagerState[size];
            case 16:
                return new FragmentState[size];
            case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipStatus /* 17 */:
                return new ParcelImpl[size];
            case OVRServiceInterface.Stub.TRANSACTION_getSystemVoipMicrophoneMuted /* 18 */:
                return new AssistantErrorType[size];
            default:
                return new Object[0];
        }
    }
}
