package androidx.core.graphics.drawable;

import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.os.Parcel;
import android.os.Parcelable;
import androidx.annotation.RestrictTo;
import com.facebook.quicklog.QPLConfigConstants;
import java.nio.charset.Charset;
import kotlin.AnonymousClass00;
import kotlin.BQ;
import kotlin.C2e;
import kotlin.Fy;

@RestrictTo({C2e.LIBRARY})
/* loaded from: classes.dex */
public class IconCompatParcelizer {
    public static void write(IconCompat iconCompat, Fy fy) {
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
            fy.A06(i, 1);
        }
        byte[] bArr2 = iconCompat.A09;
        if (bArr2 != null) {
            fy.A05(2);
            Parcel parcel = ((BQ) fy).A03;
            parcel.writeInt(bArr2.length);
            parcel.writeByteArray(bArr2);
        }
        Parcelable parcelable = iconCompat.A05;
        if (parcelable != null) {
            fy.A07(parcelable, 3);
        }
        int i2 = iconCompat.A00;
        if (i2 != 0) {
            fy.A06(i2, 4);
        }
        int i3 = iconCompat.A01;
        if (i3 != 0) {
            fy.A06(i3, 5);
        }
        ColorStateList colorStateList = iconCompat.A03;
        if (colorStateList != null) {
            fy.A07(colorStateList, 6);
        }
        String str = iconCompat.A08;
        if (str != null) {
            fy.A05(7);
            ((BQ) fy).A03.writeString(str);
        }
        String str2 = iconCompat.A07;
        if (str2 != null) {
            fy.A05(8);
            ((BQ) fy).A03.writeString(str2);
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static IconCompat read(Fy fy) {
        IconCompat iconCompat = new IconCompat();
        iconCompat.A02 = fy.A01(iconCompat.A02, 1);
        byte[] bArr = iconCompat.A09;
        if (fy.A09(2)) {
            Parcel parcel = ((BQ) fy).A03;
            int readInt = parcel.readInt();
            if (readInt < 0) {
                bArr = null;
            } else {
                bArr = new byte[readInt];
                parcel.readByteArray(bArr);
            }
        }
        iconCompat.A09 = bArr;
        iconCompat.A05 = fy.A02(iconCompat.A05, 3);
        iconCompat.A00 = fy.A01(iconCompat.A00, 4);
        iconCompat.A01 = fy.A01(iconCompat.A01, 5);
        iconCompat.A03 = (ColorStateList) fy.A02(iconCompat.A03, 6);
        String str = iconCompat.A08;
        if (fy.A09(7)) {
            str = ((BQ) fy).A03.readString();
        }
        iconCompat.A08 = str;
        String str2 = iconCompat.A07;
        if (fy.A09(8)) {
            str2 = ((BQ) fy).A03.readString();
        }
        iconCompat.A07 = str2;
        iconCompat.A04 = PorterDuff.Mode.valueOf(iconCompat.A08);
        switch (iconCompat.A02) {
            case -1:
                Parcelable parcelable = iconCompat.A05;
                if (parcelable == null) {
                    throw AnonymousClass00.A04("Invalid icon");
                }
                iconCompat.A06 = parcelable;
                return iconCompat;
            case QPLConfigConstants.DUMMY_INSTANCE_KEY /* 0 */:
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
