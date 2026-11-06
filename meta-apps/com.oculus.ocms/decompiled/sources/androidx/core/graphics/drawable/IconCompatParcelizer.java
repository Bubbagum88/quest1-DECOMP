package androidx.core.graphics.drawable;

import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.RestrictTo;
import com.oculus.appmanager.info.ApkUpdateStorage;
import java.nio.charset.Charset;
import kotlin.AnonymousClass000;
import kotlin.C02h;
import kotlin.C0GT;
import kotlin.C0VE;

@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public class IconCompatParcelizer {
    public static void write(IconCompat iconCompat, C0GT c0gt) {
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
            c0gt.A06(i, 1);
        }
        byte[] bArr = iconCompat.A09;
        if (bArr != null) {
            c0gt.A05(2);
            Parcel parcel = ((C0VE) c0gt).A03;
            parcel.writeInt(bArr.length);
            parcel.writeByteArray(bArr);
        }
        Parcelable parcelable = iconCompat.A05;
        if (parcelable != null) {
            c0gt.A07(parcelable, 3);
        }
        int i2 = iconCompat.A00;
        if (i2 != 0) {
            c0gt.A06(i2, 4);
        }
        int i3 = iconCompat.A01;
        if (i3 != 0) {
            c0gt.A06(i3, 5);
        }
        ColorStateList colorStateList = iconCompat.A03;
        if (colorStateList != null) {
            c0gt.A07(colorStateList, 6);
        }
        String str = iconCompat.A08;
        if (str != null) {
            c0gt.A05(7);
            ((C0VE) c0gt).A03.writeString(str);
        }
        String str2 = iconCompat.A07;
        if (str2 != null) {
            c0gt.A05(8);
            ((C0VE) c0gt).A03.writeString(str2);
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static IconCompat read(C0GT c0gt) {
        IconCompat iconCompat = new IconCompat();
        iconCompat.A02 = c0gt.A01(iconCompat.A02, 1);
        byte[] bArr = iconCompat.A09;
        if (c0gt.A09(2)) {
            Parcel parcel = ((C0VE) c0gt).A03;
            int i = parcel.readInt();
            if (i < 0) {
                bArr = null;
            } else {
                bArr = new byte[i];
                parcel.readByteArray(bArr);
            }
        }
        iconCompat.A09 = bArr;
        iconCompat.A05 = c0gt.A02(iconCompat.A05, 3);
        iconCompat.A00 = c0gt.A01(iconCompat.A00, 4);
        iconCompat.A01 = c0gt.A01(iconCompat.A01, 5);
        iconCompat.A03 = (ColorStateList) c0gt.A02(iconCompat.A03, 6);
        String string = iconCompat.A08;
        if (c0gt.A09(7)) {
            string = ((C0VE) c0gt).A03.readString();
        }
        iconCompat.A08 = string;
        String string2 = iconCompat.A07;
        if (c0gt.A09(8)) {
            string2 = ((C0VE) c0gt).A03.readString();
        }
        iconCompat.A07 = string2;
        iconCompat.A04 = PorterDuff.Mode.valueOf(iconCompat.A08);
        switch (iconCompat.A02) {
            case -1:
                Parcelable parcelable = iconCompat.A05;
                if (parcelable == null) {
                    throw AnonymousClass000.A0G("Invalid icon");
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
                    iconCompat.A07 = str.split(ApkUpdateStorage.LIST_DELIMITER, -1)[0];
                    return iconCompat;
                }
                return iconCompat;
            case 3:
                iconCompat.A06 = iconCompat.A09;
                return iconCompat;
        }
    }
}
