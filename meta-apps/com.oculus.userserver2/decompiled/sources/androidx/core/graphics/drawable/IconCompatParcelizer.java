package androidx.core.graphics.drawable;

import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.RestrictTo;
import java.nio.charset.Charset;
import kotlin.AnonymousClass00;
import kotlin.C2g;
import kotlin.GG;
import kotlin.K5;

@RestrictTo({C2g.LIBRARY})
/* loaded from: classes.dex */
public class IconCompatParcelizer {
    public static void write(IconCompat iconCompat, GG gg) {
        String obj;
        byte[] bArr;
        iconCompat.A08 = iconCompat.A04.name();
        switch (iconCompat.A02) {
            case -1:
            case 1:
            case 5:
                iconCompat.A05 = (Parcelable) iconCompat.A06;
                break;
            case 2:
                obj = (String) iconCompat.A06;
                bArr = obj.getBytes(Charset.forName("UTF-16"));
                iconCompat.A09 = bArr;
                break;
            case 3:
                bArr = (byte[]) iconCompat.A06;
                iconCompat.A09 = bArr;
                break;
            case 4:
            case 6:
                obj = iconCompat.A06.toString();
                bArr = obj.getBytes(Charset.forName("UTF-16"));
                iconCompat.A09 = bArr;
                break;
        }
        int i = iconCompat.A02;
        if (-1 != i) {
            gg.A06(i, 1);
        }
        byte[] bArr2 = iconCompat.A09;
        if (bArr2 != null) {
            gg.A05(2);
            Parcel parcel = ((K5) gg).A03;
            parcel.writeInt(bArr2.length);
            parcel.writeByteArray(bArr2);
        }
        Parcelable parcelable = iconCompat.A05;
        if (parcelable != null) {
            gg.A07(parcelable, 3);
        }
        int i2 = iconCompat.A00;
        if (i2 != 0) {
            gg.A06(i2, 4);
        }
        int i3 = iconCompat.A01;
        if (i3 != 0) {
            gg.A06(i3, 5);
        }
        ColorStateList colorStateList = iconCompat.A03;
        if (colorStateList != null) {
            gg.A07(colorStateList, 6);
        }
        String str = iconCompat.A08;
        if (str != null) {
            gg.A05(7);
            ((K5) gg).A03.writeString(str);
        }
        String str2 = iconCompat.A07;
        if (str2 != null) {
            gg.A05(8);
            ((K5) gg).A03.writeString(str2);
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static IconCompat read(GG gg) {
        IconCompat iconCompat = new IconCompat();
        iconCompat.A02 = gg.A01(iconCompat.A02, 1);
        byte[] bArr = iconCompat.A09;
        if (gg.A09(2)) {
            Parcel parcel = ((K5) gg).A03;
            int readInt = parcel.readInt();
            if (readInt < 0) {
                bArr = null;
            } else {
                bArr = new byte[readInt];
                parcel.readByteArray(bArr);
            }
        }
        iconCompat.A09 = bArr;
        iconCompat.A05 = gg.A02(iconCompat.A05, 3);
        iconCompat.A00 = gg.A01(iconCompat.A00, 4);
        iconCompat.A01 = gg.A01(iconCompat.A01, 5);
        iconCompat.A03 = (ColorStateList) gg.A02(iconCompat.A03, 6);
        String str = iconCompat.A08;
        if (gg.A09(7)) {
            str = ((K5) gg).A03.readString();
        }
        iconCompat.A08 = str;
        String str2 = iconCompat.A07;
        if (gg.A09(8)) {
            str2 = ((K5) gg).A03.readString();
        }
        iconCompat.A07 = str2;
        iconCompat.A04 = PorterDuff.Mode.valueOf(iconCompat.A08);
        switch (iconCompat.A02) {
            case -1:
                Parcelable parcelable = iconCompat.A05;
                if (parcelable == null) {
                    throw AnonymousClass00.A08("Invalid icon");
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
                String str3 = new String(iconCompat.A09, Charset.forName("UTF-16"));
                iconCompat.A06 = str3;
                if (iconCompat.A02 == 2 && iconCompat.A07 == null) {
                    iconCompat.A07 = str3.split(":", -1)[0];
                    return iconCompat;
                }
                return iconCompat;
            case 3:
                iconCompat.A06 = iconCompat.A09;
                return iconCompat;
        }
    }
}
