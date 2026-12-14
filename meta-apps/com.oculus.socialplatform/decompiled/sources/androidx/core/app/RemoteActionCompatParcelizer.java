package androidx.core.app;

import android.app.PendingIntent;
import android.os.Parcel;
import android.text.TextUtils;
import androidx.annotation.RestrictTo;
import androidx.core.graphics.drawable.IconCompat;
import kotlin.AnonymousClass001;
import kotlin.C02r;
import kotlin.C06330us;
import kotlin.C0H9;
import kotlin.C0HC;

@RestrictTo({C02r.LIBRARY})
/* loaded from: classes.dex */
public class RemoteActionCompatParcelizer {
    public static RemoteActionCompat read(C0H9 c0h9) {
        RemoteActionCompat remoteActionCompat = new RemoteActionCompat();
        C0HC c0hc = remoteActionCompat.A01;
        if (c0h9.A09(1)) {
            c0hc = c0h9.A04();
        }
        remoteActionCompat.A01 = (IconCompat) c0hc;
        CharSequence charSequence = remoteActionCompat.A03;
        if (c0h9.A09(2)) {
            charSequence = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(((C06330us) c0h9).A03);
        }
        remoteActionCompat.A03 = charSequence;
        CharSequence charSequence2 = remoteActionCompat.A02;
        if (c0h9.A09(3)) {
            charSequence2 = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(((C06330us) c0h9).A03);
        }
        remoteActionCompat.A02 = charSequence2;
        remoteActionCompat.A00 = (PendingIntent) c0h9.A02(remoteActionCompat.A00, 4);
        boolean z = remoteActionCompat.A04;
        if (c0h9.A09(5)) {
            z = AnonymousClass001.A1O(((C06330us) c0h9).A03.readInt());
        }
        remoteActionCompat.A04 = z;
        boolean z2 = remoteActionCompat.A05;
        if (c0h9.A09(6)) {
            z2 = AnonymousClass001.A1O(((C06330us) c0h9).A03.readInt());
        }
        remoteActionCompat.A05 = z2;
        return remoteActionCompat;
    }

    public static void write(RemoteActionCompat remoteActionCompat, C0H9 c0h9) {
        IconCompat iconCompat = remoteActionCompat.A01;
        c0h9.A05(1);
        c0h9.A08(iconCompat);
        CharSequence charSequence = remoteActionCompat.A03;
        c0h9.A05(2);
        Parcel parcel = ((C06330us) c0h9).A03;
        TextUtils.writeToParcel(charSequence, parcel, 0);
        CharSequence charSequence2 = remoteActionCompat.A02;
        c0h9.A05(3);
        TextUtils.writeToParcel(charSequence2, parcel, 0);
        c0h9.A07(remoteActionCompat.A00, 4);
        boolean z = remoteActionCompat.A04;
        c0h9.A05(5);
        parcel.writeInt(z ? 1 : 0);
        boolean z2 = remoteActionCompat.A05;
        c0h9.A05(6);
        parcel.writeInt(z2 ? 1 : 0);
    }
}
