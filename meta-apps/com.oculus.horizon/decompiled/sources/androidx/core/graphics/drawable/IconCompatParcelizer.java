package androidx.core.graphics.drawable;

import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.RestrictTo;
import java.nio.charset.Charset;
import kotlin.AnonymousClass000;
import kotlin.C02h;
import kotlin.C07730p6;
import kotlin.C0H9;

@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public class IconCompatParcelizer {
    public static void write(IconCompat iconCompat, C0H9 c0h9) {
        byte[] bytes;
        String string;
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
            case 6:
                string = iconCompat.A06.toString();
                bytes = string.getBytes(Charset.forName("UTF-16"));
                iconCompat.A09 = bytes;
                break;
        }
        int i = iconCompat.A02;
        if (-1 != i) {
            c0h9.A06(i, 1);
        }
        byte[] bArr = iconCompat.A09;
        if (bArr != null) {
            c0h9.A05(2);
            Parcel parcel = ((C07730p6) c0h9).A03;
            parcel.writeInt(bArr.length);
            parcel.writeByteArray(bArr);
        }
        Parcelable parcelable = iconCompat.A05;
        if (parcelable != null) {
            c0h9.A07(parcelable, 3);
        }
        int i2 = iconCompat.A00;
        if (i2 != 0) {
            c0h9.A06(i2, 4);
        }
        int i3 = iconCompat.A01;
        if (i3 != 0) {
            c0h9.A06(i3, 5);
        }
        ColorStateList colorStateList = iconCompat.A03;
        if (colorStateList != null) {
            c0h9.A07(colorStateList, 6);
        }
        String str = iconCompat.A08;
        if (str != null) {
            c0h9.A05(7);
            ((C07730p6) c0h9).A03.writeString(str);
        }
        String str2 = iconCompat.A07;
        if (str2 != null) {
            c0h9.A05(8);
            ((C07730p6) c0h9).A03.writeString(str2);
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static IconCompat read(C0H9 c0h9) {
        IconCompat iconCompat = new IconCompat();
        iconCompat.A02 = c0h9.A01(iconCompat.A02, 1);
        byte[] bArr = iconCompat.A09;
        if (c0h9.A09(2)) {
            Parcel parcel = ((C07730p6) c0h9).A03;
            int i = parcel.readInt();
            if (i < 0) {
                bArr = null;
            } else {
                bArr = new byte[i];
                parcel.readByteArray(bArr);
            }
        }
        iconCompat.A09 = bArr;
        iconCompat.A05 = c0h9.A02(iconCompat.A05, 3);
        iconCompat.A00 = c0h9.A01(iconCompat.A00, 4);
        iconCompat.A01 = c0h9.A01(iconCompat.A01, 5);
        iconCompat.A03 = (ColorStateList) c0h9.A02(iconCompat.A03, 6);
        String string = iconCompat.A08;
        if (c0h9.A09(7)) {
            string = ((C07730p6) c0h9).A03.readString();
        }
        iconCompat.A08 = string;
        String string2 = iconCompat.A07;
        if (c0h9.A09(8)) {
            string2 = ((C07730p6) c0h9).A03.readString();
        }
        iconCompat.A07 = string2;
        iconCompat.A04 = PorterDuff.Mode.valueOf(iconCompat.A08);
        switch (iconCompat.A02) {
            case -1:
                Parcelable parcelable = iconCompat.A05;
                if (parcelable == null) {
                    throw AnonymousClass000.A0H("Invalid icon");
                }
                iconCompat.A06 = parcelable;
                return iconCompat;
            case 0:
            default:
                return iconCompat;
            case 1:
            case 5:
                Parcelable parcelable2 = iconCompat.A05;
                if (parcelable2 != null) {
                    iconCompat.A06 = parcelable2;
                    return iconCompat;
                }
                byte[] bArr2 = iconCompat.A09;
                iconCompat.A06 = bArr2;
                iconCompat.A02 = 3;
                iconCompat.A00 = 0;
                iconCompat.A01 = bArr2.length;
                return iconCompat;
            case 2:
            case 4:
            case 6:
                String str = new String(iconCompat.A09, Charset.forName("UTF-16"));
                iconCompat.A06 = str;
                if (iconCompat.A02 == 2 && iconCompat.A07 == null) {
                    iconCompat.A07 = str.split(":", -1)[0];
                    return iconCompat;
                }
                return iconCompat;
            case 3:
                iconCompat.A06 = iconCompat.A09;
                return iconCompat;
        }
    }
}
