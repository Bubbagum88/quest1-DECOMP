package android.support.v4.media.session;

import X.AnonymousClass001;
import X.AnonymousClass002;
import android.os.Parcel;
import android.os.Parcelable;
import android.support.v4.media.session.MediaSessionCompat$Token;
import androidx.versionedparcelable.VersionedParcelable;

/* loaded from: classes.dex */
public final class MediaSessionCompat$Token implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: X.018
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            return new MediaSessionCompat$Token(parcel.readParcelable(null));
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new MediaSessionCompat$Token[i];
        }
    };
    public IMediaSession A00;
    public VersionedParcelable A01;
    public final Object A02;
    public final Object A03;

    public MediaSessionCompat$Token(IMediaSession iMediaSession, Object obj) {
        this.A03 = AnonymousClass002.A0j();
        this.A02 = obj;
        this.A00 = iMediaSession;
        this.A01 = null;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof MediaSessionCompat$Token) {
            Object obj2 = this.A02;
            Object obj3 = ((MediaSessionCompat$Token) obj).A02;
            if (obj2 == null) {
                return obj3 == null;
            }
            if (obj3 != null) {
                return obj2.equals(obj3);
            }
        }
        return false;
    }

    public final IMediaSession A00() {
        IMediaSession iMediaSession;
        synchronized (this.A03) {
            iMediaSession = this.A00;
        }
        return iMediaSession;
    }

    public final int hashCode() {
        return AnonymousClass001.A06(this.A02);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeParcelable((Parcelable) this.A02, i);
    }

    public MediaSessionCompat$Token(Object obj) {
        this.A03 = AnonymousClass002.A0j();
        this.A02 = obj;
        this.A00 = null;
        this.A01 = null;
    }
}
