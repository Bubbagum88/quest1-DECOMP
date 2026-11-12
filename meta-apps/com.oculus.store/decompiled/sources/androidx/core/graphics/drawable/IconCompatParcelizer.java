package androidx.core.graphics.drawable;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C2IL;
import X.C2IM;
import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.common.dextricks.StringTreeSet;
import java.nio.charset.Charset;

/* loaded from: classes.dex */
public class IconCompatParcelizer {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static IconCompat read(C2IL c2il) {
        Object obj;
        IconCompat iconCompat = new IconCompat();
        int i = iconCompat.A02;
        if (c2il.A06(1)) {
            i = ((C2IM) c2il).A05.readInt();
        }
        iconCompat.A02 = i;
        byte[] bArr = iconCompat.A09;
        if (c2il.A06(2)) {
            Parcel parcel = ((C2IM) c2il).A05;
            int i2 = parcel.readInt();
            if (i2 < 0) {
                bArr = null;
            } else {
                bArr = new byte[i2];
                parcel.readByteArray(bArr);
            }
        }
        iconCompat.A09 = bArr;
        iconCompat.A05 = c2il.A01(iconCompat.A05, 3);
        int i3 = iconCompat.A00;
        if (c2il.A06(4)) {
            i3 = ((C2IM) c2il).A05.readInt();
        }
        iconCompat.A00 = i3;
        int i4 = iconCompat.A01;
        if (c2il.A06(5)) {
            i4 = ((C2IM) c2il).A05.readInt();
        }
        iconCompat.A01 = i4;
        iconCompat.A03 = (ColorStateList) c2il.A01(iconCompat.A03, 6);
        String string = iconCompat.A08;
        if (c2il.A06(7)) {
            string = ((C2IM) c2il).A05.readString();
        }
        iconCompat.A08 = string;
        String string2 = iconCompat.A07;
        if (c2il.A06(8)) {
            string2 = ((C2IM) c2il).A05.readString();
        }
        iconCompat.A07 = string2;
        iconCompat.A04 = PorterDuff.Mode.valueOf(iconCompat.A08);
        switch (iconCompat.A02) {
            case -1:
                obj = iconCompat.A05;
                if (obj == null) {
                    throw AnonymousClass000.A0V("Invalid icon");
                }
                break;
            case 0:
            default:
                return iconCompat;
            case 1:
            case 5:
                obj = iconCompat.A05;
                if (obj == null) {
                    byte[] bArr2 = iconCompat.A09;
                    iconCompat.A06 = bArr2;
                    iconCompat.A02 = 3;
                    iconCompat.A00 = 0;
                    iconCompat.A01 = bArr2.length;
                    return iconCompat;
                }
                break;
            case 2:
            case 4:
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                String str = new String(iconCompat.A09, Charset.forName("UTF-16"));
                iconCompat.A06 = str;
                if (iconCompat.A02 == 2 && iconCompat.A07 == null) {
                    iconCompat.A07 = AnonymousClass001.A1a(str, ":")[0];
                    return iconCompat;
                }
                return iconCompat;
            case 3:
                obj = iconCompat.A09;
                break;
        }
        iconCompat.A06 = obj;
        return iconCompat;
    }

    public static void write(IconCompat iconCompat, C2IL c2il) {
        String string;
        byte[] bytes;
        iconCompat.A08 = iconCompat.A04.name();
        switch (iconCompat.A02) {
            case -1:
            case 1:
            case 5:
                iconCompat.A05 = (Parcelable) iconCompat.A06;
                break;
            case 2:
                string = (String) iconCompat.A06;
                bytes = string.getBytes(Charset.forName("UTF-16"));
                iconCompat.A09 = bytes;
                break;
            case 3:
                bytes = (byte[]) iconCompat.A06;
                iconCompat.A09 = bytes;
                break;
            case 4:
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                string = iconCompat.A06.toString();
                bytes = string.getBytes(Charset.forName("UTF-16"));
                iconCompat.A09 = bytes;
                break;
        }
        int i = iconCompat.A02;
        if (-1 != i) {
            c2il.A04(1);
            ((C2IM) c2il).A05.writeInt(i);
        }
        byte[] bArr = iconCompat.A09;
        if (bArr != null) {
            c2il.A04(2);
            Parcel parcel = ((C2IM) c2il).A05;
            parcel.writeInt(bArr.length);
            parcel.writeByteArray(bArr);
        }
        Parcelable parcelable = iconCompat.A05;
        if (parcelable != null) {
            c2il.A04(3);
            ((C2IM) c2il).A05.writeParcelable(parcelable, 0);
        }
        int i2 = iconCompat.A00;
        if (i2 != 0) {
            c2il.A04(4);
            ((C2IM) c2il).A05.writeInt(i2);
        }
        int i3 = iconCompat.A01;
        if (i3 != 0) {
            c2il.A04(5);
            ((C2IM) c2il).A05.writeInt(i3);
        }
        ColorStateList colorStateList = iconCompat.A03;
        if (colorStateList != null) {
            c2il.A04(6);
            ((C2IM) c2il).A05.writeParcelable(colorStateList, 0);
        }
        String str = iconCompat.A08;
        if (str != null) {
            c2il.A04(7);
            ((C2IM) c2il).A05.writeString(str);
        }
        String str2 = iconCompat.A07;
        if (str2 != null) {
            c2il.A04(8);
            ((C2IM) c2il).A05.writeString(str2);
        }
    }
}
