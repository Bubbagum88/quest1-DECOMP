package androidx.core.app;

import X.AnonymousClass000;
import X.C02540Px;
import X.C0DW;
import X.C0DZ;
import android.app.PendingIntent;
import android.os.Parcel;
import android.text.TextUtils;
import androidx.core.graphics.drawable.IconCompat;

/* loaded from: classes.dex */
public class RemoteActionCompatParcelizer {
    public static RemoteActionCompat read(C0DW c0dw) {
        RemoteActionCompat remoteActionCompat = new RemoteActionCompat();
        C0DZ c0dz = remoteActionCompat.A01;
        if (c0dw.A09(1)) {
            c0dz = c0dw.A04();
        }
        remoteActionCompat.A01 = (IconCompat) c0dz;
        CharSequence charSequence = remoteActionCompat.A03;
        if (c0dw.A09(2)) {
            charSequence = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(((C02540Px) c0dw).A03);
        }
        remoteActionCompat.A03 = charSequence;
        CharSequence charSequence2 = remoteActionCompat.A02;
        if (c0dw.A09(3)) {
            charSequence2 = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(((C02540Px) c0dw).A03);
        }
        remoteActionCompat.A02 = charSequence2;
        remoteActionCompat.A00 = (PendingIntent) c0dw.A02(remoteActionCompat.A00, 4);
        boolean z = remoteActionCompat.A04;
        if (c0dw.A09(5)) {
            z = AnonymousClass000.A0g(((C02540Px) c0dw).A03.readInt());
        }
        remoteActionCompat.A04 = z;
        boolean z2 = remoteActionCompat.A05;
        if (c0dw.A09(6)) {
            z2 = AnonymousClass000.A0g(((C02540Px) c0dw).A03.readInt());
        }
        remoteActionCompat.A05 = z2;
        return remoteActionCompat;
    }

    public static void write(RemoteActionCompat remoteActionCompat, C0DW c0dw) {
        IconCompat iconCompat = remoteActionCompat.A01;
        c0dw.A05(1);
        c0dw.A08(iconCompat);
        CharSequence charSequence = remoteActionCompat.A03;
        c0dw.A05(2);
        Parcel parcel = ((C02540Px) c0dw).A03;
        TextUtils.writeToParcel(charSequence, parcel, 0);
        CharSequence charSequence2 = remoteActionCompat.A02;
        c0dw.A05(3);
        TextUtils.writeToParcel(charSequence2, parcel, 0);
        c0dw.A07(remoteActionCompat.A00, 4);
        boolean z = remoteActionCompat.A04;
        c0dw.A05(5);
        parcel.writeInt(z ? 1 : 0);
        boolean z2 = remoteActionCompat.A05;
        c0dw.A05(6);
        parcel.writeInt(z2 ? 1 : 0);
    }
}
