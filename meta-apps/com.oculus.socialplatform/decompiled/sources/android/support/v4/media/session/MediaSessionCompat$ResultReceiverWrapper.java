package android.support.v4.media.session;

import android.annotation.SuppressLint;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.ResultReceiver;
import android.support.v4.media.session.MediaSessionCompat$ResultReceiverWrapper;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class MediaSessionCompat$ResultReceiverWrapper implements Parcelable {
    public static final Parcelable.Creator<MediaSessionCompat$ResultReceiverWrapper> CREATOR = new Parcelable.Creator<MediaSessionCompat$ResultReceiverWrapper>() { // from class: X.01B
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ MediaSessionCompat$ResultReceiverWrapper createFromParcel(Parcel p) {
            return new MediaSessionCompat$ResultReceiverWrapper(p);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ MediaSessionCompat$ResultReceiverWrapper[] newArray(int size) {
            return new MediaSessionCompat$ResultReceiverWrapper[size];
        }
    };
    public ResultReceiver A00;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel dest, int flags) {
        this.A00.writeToParcel(dest, flags);
    }

    public MediaSessionCompat$ResultReceiverWrapper(Parcel in) {
        this.A00 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(in);
    }
}
