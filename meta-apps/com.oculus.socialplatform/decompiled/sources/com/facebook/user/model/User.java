package com.facebook.user.model;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.common.util.TriState;
import com.facebook.messaging.business.common.calltoaction.model.CallToAction;
import com.facebook.messaging.business.messengerextensions.model.MessengerExtensionProperties;
import com.facebook.messaging.games.model.InstantGameChannel;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.user.model.User;
import com.facebook.user.profilepic.PicSquare;
import com.facebook.user.profilepic.ProfilePicUriWithFilePath;
import com.facebook.xapp.messaging.capability.vector.Capabilities;
import com.google.common.collect.ImmutableList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass001;
import kotlin.C1bG;
import kotlin.C1c8;
import kotlin.C1cw;
import kotlin.C1d8;
import kotlin.C1di;
import kotlin.C1f6;
import kotlin.EnumC07671f2;
import kotlin.EnumC07891hq;
import kotlin.EnumC08121md;
import kotlin.EnumC08161mn;
import org.apache.commons.cli.HelpFormatter;

@DoNotStrip
@Immutable
/* loaded from: classes2.dex */
public class User implements Parcelable {
    public static final Parcelable.Creator<User> CREATOR = new Parcelable.Creator<User>() { // from class: X.1mi
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ User createFromParcel(Parcel parcel) {
            return new User(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ User[] newArray(int i) {
            return new User[i];
        }
    };
    public ImmutableList<UserPhoneNumber> A00;
    public long A01;
    public String A02;
    public final C1f6 A03;
    public final ImmutableList<UserEmailAddress> A04;
    public final String A05;
    public final boolean A06;
    public final float A07;
    public final float A08;
    public final int A09;
    public final int A0A;
    public final int A0B;
    public final int A0C;
    public final int A0D;
    public final int A0E;
    public final int A0F;
    public final int A0G;
    public final int A0H;
    public final long A0I;
    public final long A0J;
    public final long A0K;
    public final long A0L;
    public final long A0M;
    public final long A0N;
    public final long A0O;
    public final long A0P;
    public final long A0Q;
    public final long A0R;
    public final TriState A0S;
    public final TriState A0T;
    public final EnumC07891hq A0U;

    @Nullable
    public final MessengerExtensionProperties A0V;

    @Nullable
    public final InstantGameChannel A0W;
    public final Name A0X;
    public final Name A0Y;

    @Nullable
    public final NeoUserStatusSetting A0Z;
    public final C1bG A0a;
    public final EnumC08161mn A0b;
    public final C1cw A0c;

    @Nullable
    public final C1c8 A0d;
    public final C1d8 A0e;
    public final EnumC07671f2 A0f;

    @Nullable
    public final User A0g;

    @Nullable
    public final User A0h;

    @Nullable
    public final UserLightWeightStatus A0i;

    @Nullable
    public final WorkUserForeignEntityInfo A0j;

    @Nullable
    public final WorkUserInfo A0k;
    public final Capabilities A0l;
    public final EnumC08121md A0m;

    @Nullable
    public final ImmutableList<C1di> A0n;
    public final ImmutableList<AlohaUser> A0o;
    public final ImmutableList<AlohaProxyUser> A0p;

    @Nullable
    public final ImmutableList<String> A0q;

    @Nullable
    public final ImmutableList<String> A0r;

    @Nullable
    public final ImmutableList<CallToAction> A0s;
    public final ImmutableList<ManagingParent> A0t;

    @Nullable
    public final Integer A0u;

    @Nullable
    public final String A0v;
    public final String A0w;

    @Nullable
    public final String A0x;

    @Nullable
    public final String A0y;

    @Nullable
    public final String A0z;

    @Nullable
    public final String A10;

    @Nullable
    public final String A11;

    @Nullable
    public final String A12;

    @Nullable
    public final String A13;

    @Nullable
    public final String A14;

    @Nullable
    public final String A15;

    @Nullable
    public final String A16;

    @Nullable
    public final String A17;
    public final String A18;

    @Nullable
    public final String A19;

    @Nullable
    public final String A1A;
    public final String A1B;
    public final String A1C;
    public final String A1D;

    @Nullable
    public final String A1E;
    public final String A1F;

    @Nullable
    public final String A1G;

    @Nullable
    public final String A1H;
    public final String A1I;
    public final boolean A1J;
    public final boolean A1K;
    public final boolean A1L;
    public final boolean A1M;
    public final boolean A1N;
    public final boolean A1O;
    public final boolean A1P;
    public final boolean A1Q;
    public final boolean A1R;
    public final boolean A1S;
    public final boolean A1T;
    public final boolean A1U;
    public final boolean A1V;
    public final boolean A1W;
    public final boolean A1X;
    public final boolean A1Y;
    public final boolean A1Z;
    public final boolean A1a;
    public final boolean A1b;
    public final boolean A1c;
    public final boolean A1d;
    public final boolean A1e;
    public final boolean A1f;
    public final boolean A1g;
    public final boolean A1h;
    public final boolean A1i;
    public final boolean A1j;
    public final boolean A1k;
    public final boolean A1l;
    public final boolean A1m;
    public final boolean A1n;
    public final boolean A1o;
    public final boolean A1p;
    public final boolean A1q;
    public final boolean A1r;
    public final boolean A1s;
    public final boolean A1t;
    public final boolean A1u;
    public final boolean A1v;
    public final boolean A1w;
    public final boolean A1x;
    public final boolean A1y;
    public final boolean A1z;
    public volatile PicSquare A20;

    @Nullable
    public volatile ProfilePicUriWithFilePath A21;

    @Nullable
    public volatile String A22;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:110:0x0087, code lost:
    
        if (r2.equals("UNKNOWN") != false) goto L18;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public User(android.os.Parcel r14) {
        /*
            Method dump skipped, instructions count: 1390
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.user.model.User.<init>(android.os.Parcel):void");
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        String str;
        int intValue;
        parcel.writeString(this.A05);
        parcel.writeString(this.A03.name());
        parcel.writeString(this.A1F);
        parcel.writeLong(this.A0R);
        parcel.writeList(this.A04);
        parcel.writeList(this.A0t);
        parcel.writeList(this.A00);
        parcel.writeParcelable(this.A0X, i);
        parcel.writeParcelable(this.A0Y, i);
        parcel.writeString(this.A18);
        int i2 = this.A0C;
        parcel.writeString(i2 != 0 ? i2 != 1 ? i2 != 2 ? "NEUTER" : "MALE" : "FEMALE" : "UNKNOWN");
        parcel.writeString(this.A1D);
        parcel.writeString(this.A1C);
        parcel.writeString(this.A0w);
        parcel.writeParcelable(this.A20, i);
        parcel.writeParcelable(this.A21, i);
        parcel.writeString("tmp_value");
        parcel.writeString(this.A1B);
        parcel.writeFloat(this.A08);
        parcel.writeString(this.A0S.name());
        parcel.writeInt(this.A1M ? 1 : 0);
        parcel.writeInt(this.A1S ? 1 : 0);
        parcel.writeString(this.A1I);
        parcel.writeString(this.A1G);
        parcel.writeString(this.A1A);
        parcel.writeInt(this.A1Q ? 1 : 0);
        parcel.writeLong(this.A0Q);
        parcel.writeLong(this.A0I);
        parcel.writeInt(this.A1O ? 1 : 0);
        parcel.writeInt(this.A1N ? 1 : 0);
        parcel.writeString(this.A0b.name());
        parcel.writeInt(this.A1P ? 1 : 0);
        parcel.writeInt(this.A1R ? 1 : 0);
        parcel.writeInt(this.A0B);
        parcel.writeInt(this.A0A);
        parcel.writeInt(this.A09);
        parcel.writeString(this.A0v);
        parcel.writeString(this.A1E);
        parcel.writeString(this.A1H);
        parcel.writeString(this.A0x);
        parcel.writeInt(this.A1t ? 1 : 0);
        parcel.writeInt(this.A1x ? 1 : 0);
        parcel.writeInt(this.A1s ? 1 : 0);
        parcel.writeInt(this.A0T.getDbValue());
        parcel.writeInt(this.A1Y ? 1 : 0);
        parcel.writeInt(this.A1K ? 1 : 0);
        parcel.writeInt(this.A1L ? 1 : 0);
        parcel.writeInt(this.A1a ? 1 : 0);
        parcel.writeInt(this.A1n ? 1 : 0);
        parcel.writeInt(0);
        Integer num = this.A0u;
        if (num != null) {
            switch (num.intValue()) {
                case 1:
                    str = "COMMERCE_PAGE_TYPE_BANK";
                    break;
                case 2:
                    str = "COMMERCE_PAGE_TYPE_BUSINESS";
                    break;
                case 3:
                    str = "COMMERCE_PAGE_TYPE_RIDE_SHARE";
                    break;
                case 4:
                    str = "COMMERCE_PAGE_TYPE_UNKNOWN";
                    break;
                case 5:
                    str = "COMMERCE_PAGE_TYPE_MESSENGER_EXTENSION";
                    break;
                default:
                    str = "COMMERCE_PAGE_TYPE_AGENT";
                    break;
            }
        } else {
            str = null;
        }
        parcel.writeString(str);
        parcel.writeInt(this.A1T ? 1 : 0);
        parcel.writeList(this.A0n);
        parcel.writeLong(this.A01);
        parcel.writeLong(this.A0O);
        parcel.writeInt(0);
        parcel.writeInt(this.A1J ? 1 : 0);
        parcel.writeInt(this.A1e ? 1 : 0);
        parcel.writeString(this.A02);
        parcel.writeString(this.A22);
        parcel.writeFloat(this.A07);
        parcel.writeList(ImmutableList.of());
        parcel.writeInt(this.A1q ? 1 : 0);
        parcel.writeInt(this.A1U ? 1 : 0);
        parcel.writeInt(this.A1p ? 1 : 0);
        parcel.writeInt(this.A1V ? 1 : 0);
        C1c8 c1c8 = this.A0d;
        parcel.writeString(c1c8 == null ? null : c1c8.name());
        parcel.writeInt(this.A1y ? 1 : 0);
        parcel.writeInt(this.A1X ? 1 : 0);
        parcel.writeInt(this.A1W ? 1 : 0);
        parcel.writeInt(0);
        parcel.writeParcelable(this.A0V, i);
        parcel.writeParcelable(this.A0h, i);
        parcel.writeString(this.A0a.name());
        parcel.writeString(this.A0c.name());
        parcel.writeParcelable(this.A0g, i);
        parcel.writeInt(this.A1m ? 1 : 0);
        parcel.writeString("tmp_value");
        parcel.writeList(this.A0s);
        parcel.writeString(this.A0z);
        parcel.writeParcelable(this.A0W, i);
        parcel.writeInt(this.A0E);
        parcel.writeString(this.A14);
        parcel.writeString("tmp_value");
        parcel.writeInt(this.A1Z ? 1 : 0);
        parcel.writeList(this.A0o);
        parcel.writeInt(this.A1r ? 1 : 0);
        parcel.writeInt(this.A1o ? 1 : 0);
        parcel.writeList(this.A0p);
        parcel.writeInt(0);
        parcel.writeInt(this.A1c ? 1 : 0);
        parcel.writeList(ImmutableList.of());
        parcel.writeInt(this.A1v ? 1 : 0);
        parcel.writeLong(this.A0P);
        parcel.writeString(this.A13);
        parcel.writeParcelable(this.A0k, i);
        parcel.writeParcelable(this.A0j, i);
        parcel.writeString(this.A11);
        parcel.writeList(this.A0q);
        parcel.writeList(this.A0r);
        parcel.writeInt(this.A1w ? 1 : 0);
        parcel.writeString(this.A12);
        parcel.writeString(this.A0y);
        parcel.writeString(this.A16);
        EnumC07671f2 enumC07671f2 = this.A0f;
        if (enumC07671f2 == null) {
            enumC07671f2 = EnumC07671f2.UNSET;
        }
        parcel.writeString(enumC07671f2.name());
        parcel.writeInt(this.A1l ? 1 : 0);
        parcel.writeInt(this.A0G);
        parcel.writeString(this.A0U.name());
        parcel.writeInt(this.A1d ? 1 : 0);
        parcel.writeInt(this.A1b ? 1 : 0);
        parcel.writeInt(this.A0D);
        parcel.writeInt(this.A1f ? 1 : 0);
        parcel.writeInt(this.A0F);
        parcel.writeInt(this.A0H);
        parcel.writeParcelable(this.A0Z, i);
        parcel.writeInt(this.A06 ? 1 : 0);
        parcel.writeString(this.A17);
        parcel.writeInt(this.A1u ? 1 : 0);
        parcel.writeInt(this.A1j ? 1 : 0);
        parcel.writeInt(this.A1i ? 1 : 0);
        parcel.writeInt(this.A1k ? 1 : 0);
        Integer dbValue = this.A0m.getDbValue();
        if (dbValue == null) {
            intValue = 0;
        } else {
            parcel.writeInt(1);
            intValue = dbValue.intValue();
        }
        parcel.writeInt(intValue);
        C1d8 c1d8 = this.A0e;
        parcel.writeString(c1d8 != null ? c1d8.name() : null);
        parcel.writeInt(this.A1z ? 1 : 0);
        parcel.writeLong(this.A0N);
        parcel.writeLong(this.A0J);
        parcel.writeLong(this.A0K);
        parcel.writeLong(this.A0L);
        parcel.writeInt(this.A1g ? 1 : 0);
        parcel.writeInt(this.A1h ? 1 : 0);
        parcel.writeString(this.A15);
        parcel.writeString(this.A19);
        parcel.writeParcelable(this.A0i, i);
        parcel.writeLong(this.A0M);
        parcel.writeString(this.A10);
    }

    public final String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(this.A0X);
        A0g.append(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
        A0g.append(this.A05);
        A0g.append(" [");
        A0g.append(this.A03.name());
        A0g.append("] ");
        ImmutableList<UserEmailAddress> immutableList = this.A04;
        if (!immutableList.isEmpty()) {
            A0g.append(immutableList.get(0).A00);
            A0g.append(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
        }
        ImmutableList<ManagingParent> immutableList2 = this.A0t;
        if (!immutableList2.isEmpty()) {
            A0g.append(immutableList2.get(0).mId);
            A0g.append(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
        }
        ImmutableList<UserPhoneNumber> immutableList3 = this.A00;
        if (!immutableList3.isEmpty()) {
            A0g.append(immutableList3.get(0).A01);
            A0g.append(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
        }
        A0g.append("restrictionType-");
        A0g.append(this.A0m);
        return AnonymousClass001.A0Z(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR, A0g);
    }
}
