package android.support.v4.media.session;

import X.AnonymousClass000;
import X.AnonymousClass015;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import com.facebook.redex.IDxCreatorShape8S0000000;
import java.util.List;

/* loaded from: classes.dex */
public final class PlaybackStateCompat implements Parcelable {
    public static final Parcelable.Creator CREATOR = new IDxCreatorShape8S0000000(8);
    public List A00;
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

    public final class CustomAction implements Parcelable {
        public static final Parcelable.Creator CREATOR = new IDxCreatorShape8S0000000(9);
        public final int A00;
        public final Bundle A01;
        public final CharSequence A02;
        public final String A03;

        @Override // android.os.Parcelable
        public final int describeContents() {
            return 0;
        }

        public final String toString() {
            StringBuilder A0h = AnonymousClass000.A0h("Action:mName='");
            A0h.append((Object) this.A02);
            A0h.append(", mIcon=");
            A0h.append(this.A00);
            A0h.append(", mExtras=");
            return AnonymousClass000.A0M(this.A01, A0h);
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
            this.A01 = in.readBundle(AnonymousClass015.class.getClassLoader());
        }
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("PlaybackState {");
        A0h.append("state=");
        A0h.append(this.A03);
        A0h.append(", position=");
        A0h.append(this.A07);
        A0h.append(", buffered position=");
        A0h.append(this.A06);
        A0h.append(", speed=");
        A0h.append(this.A01);
        A0h.append(", updated=");
        A0h.append(this.A08);
        A0h.append(", actions=");
        A0h.append(this.A04);
        A0h.append(", error code=");
        A0h.append(this.A02);
        A0h.append(", error message=");
        A0h.append(this.A0A);
        A0h.append(", custom actions=");
        A0h.append(this.A00);
        A0h.append(", active item id=");
        A0h.append(this.A05);
        return AnonymousClass000.A0P("}", A0h);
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
        this.A09 = in.readBundle(AnonymousClass015.class.getClassLoader());
        this.A02 = in.readInt();
    }
}
