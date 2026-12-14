package android.support.v4.media.session;

import android.annotation.SuppressLint;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.support.v4.media.session.PlaybackStateCompat;
import android.text.TextUtils;
import androidx.annotation.RestrictTo;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C01F;
import kotlin.C02r;

@SuppressLint({"BanParcelableUsage"})
/* loaded from: classes.dex */
public final class PlaybackStateCompat implements Parcelable {
    public static final Parcelable.Creator<PlaybackStateCompat> CREATOR = new Parcelable.Creator<PlaybackStateCompat>() { // from class: X.01I
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PlaybackStateCompat createFromParcel(Parcel in) {
            return new PlaybackStateCompat(in);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PlaybackStateCompat[] newArray(int size) {
            return new PlaybackStateCompat[size];
        }
    };
    public List<CustomAction> A00;
    public final float A01;
    public final int A02;
    public final int A03;
    public final long A04;
    public final long A05;
    public final long A06;
    public final long A07;
    public final long A08;
    public final Bundle A09;
    public final CharSequence A0A;

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public @interface Actions {
    }

    public static final class CustomAction implements Parcelable {
        public static final Parcelable.Creator<CustomAction> CREATOR = new Parcelable.Creator<CustomAction>() { // from class: X.01N
            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ PlaybackStateCompat.CustomAction createFromParcel(Parcel p) {
                return new PlaybackStateCompat.CustomAction(p);
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ PlaybackStateCompat.CustomAction[] newArray(int size) {
                return new PlaybackStateCompat.CustomAction[size];
            }
        };
        public final int A00;
        public final Bundle A01;
        public final CharSequence A02;
        public final String A03;

        @Override // android.os.Parcelable
        public final int describeContents() {
            return 0;
        }

        public final String toString() {
            StringBuilder A0j = AnonymousClass001.A0j("Action:mName='");
            A0j.append((Object) this.A02);
            A0j.append(", mIcon=");
            A0j.append(this.A00);
            A0j.append(", mExtras=");
            return AnonymousClass001.A0W(this.A01, A0j);
        }

        @Override // android.os.Parcelable
        public final void writeToParcel(Parcel dest, int flags) {
            dest.writeString(this.A03);
            TextUtils.writeToParcel(this.A02, dest, flags);
            dest.writeInt(this.A00);
            dest.writeBundle(this.A01);
        }

        public CustomAction(Parcel in) {
            this.A03 = in.readString();
            this.A02 = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(in);
            this.A00 = in.readInt();
            this.A01 = in.readBundle(C01F.class.getClassLoader());
        }
    }

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo({C02r.LIBRARY})
    public @interface MediaKeyAction {
    }

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public @interface RepeatMode {
    }

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public @interface ShuffleMode {
    }

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public @interface State {
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("PlaybackState {");
        A0j.append("state=");
        A0j.append(this.A03);
        A0j.append(", position=");
        A0j.append(this.A07);
        A0j.append(", buffered position=");
        A0j.append(this.A06);
        A0j.append(", speed=");
        A0j.append(this.A01);
        A0j.append(", updated=");
        A0j.append(this.A08);
        A0j.append(", actions=");
        A0j.append(this.A04);
        A0j.append(", error code=");
        A0j.append(this.A02);
        A0j.append(", error message=");
        A0j.append(this.A0A);
        A0j.append(", custom actions=");
        A0j.append(this.A00);
        A0j.append(", active item id=");
        A0j.append(this.A05);
        return AnonymousClass001.A0Z("}", A0j);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel dest, int flags) {
        dest.writeInt(this.A03);
        dest.writeLong(this.A07);
        dest.writeFloat(this.A01);
        dest.writeLong(this.A08);
        dest.writeLong(this.A06);
        dest.writeLong(this.A04);
        TextUtils.writeToParcel(this.A0A, dest, flags);
        dest.writeTypedList(this.A00);
        dest.writeLong(this.A05);
        dest.writeBundle(this.A09);
        dest.writeInt(this.A02);
    }

    public PlaybackStateCompat(Parcel in) {
        this.A03 = in.readInt();
        this.A07 = in.readLong();
        this.A01 = in.readFloat();
        this.A08 = in.readLong();
        this.A06 = in.readLong();
        this.A04 = in.readLong();
        this.A0A = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(in);
        this.A00 = in.createTypedArrayList(CustomAction.CREATOR);
        this.A05 = in.readLong();
        this.A09 = in.readBundle(C01F.class.getClassLoader());
        this.A02 = in.readInt();
    }
}
