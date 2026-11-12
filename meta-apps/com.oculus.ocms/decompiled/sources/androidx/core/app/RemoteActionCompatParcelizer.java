package androidx.core.app;

import android.app.PendingIntent;
import android.os.Parcel;
import android.text.TextUtils;
import androidx.annotation.RestrictTo;
import androidx.core.graphics.drawable.IconCompat;
import kotlin.AnonymousClass000;
import kotlin.C02h;
import kotlin.C0GT;
import kotlin.C0GW;
import kotlin.C0VE;

@RestrictTo({C02h.LIBRARY})
/* loaded from: classes.dex */
public class RemoteActionCompatParcelizer {
    public static RemoteActionCompat read(C0GT c0gt) throws Throwable {
        RemoteActionCompat remoteActionCompat = new RemoteActionCompat();
        C0GW c0gwA04 = remoteActionCompat.A01;
        if (c0gt.A09(1)) {
            c0gwA04 = c0gt.A04();
        }
        remoteActionCompat.A01 = (IconCompat) c0gwA04;
        CharSequence charSequence = remoteActionCompat.A03;
        if (c0gt.A09(2)) {
            charSequence = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(((C0VE) c0gt).A03);
        }
        remoteActionCompat.A03 = charSequence;
        CharSequence charSequence2 = remoteActionCompat.A02;
        if (c0gt.A09(3)) {
            charSequence2 = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(((C0VE) c0gt).A03);
        }
        remoteActionCompat.A02 = charSequence2;
        remoteActionCompat.A00 = (PendingIntent) c0gt.A02(remoteActionCompat.A00, 4);
        boolean zA1A = remoteActionCompat.A04;
        if (c0gt.A09(5)) {
            zA1A = AnonymousClass000.A1A(((C0VE) c0gt).A03.readInt());
        }
        remoteActionCompat.A04 = zA1A;
        boolean zA1A2 = remoteActionCompat.A05;
        if (c0gt.A09(6)) {
            zA1A2 = AnonymousClass000.A1A(((C0VE) c0gt).A03.readInt());
        }
        remoteActionCompat.A05 = zA1A2;
        return remoteActionCompat;
    }

    public static void write(RemoteActionCompat remoteActionCompat, C0GT c0gt) throws Throwable {
        IconCompat iconCompat = remoteActionCompat.A01;
        c0gt.A05(1);
        c0gt.A08(iconCompat);
        CharSequence charSequence = remoteActionCompat.A03;
        c0gt.A05(2);
        Parcel parcel = ((C0VE) c0gt).A03;
        TextUtils.writeToParcel(charSequence, parcel, 0);
        CharSequence charSequence2 = remoteActionCompat.A02;
        c0gt.A05(3);
        TextUtils.writeToParcel(charSequence2, parcel, 0);
        c0gt.A07(remoteActionCompat.A00, 4);
        boolean z = remoteActionCompat.A04;
        c0gt.A05(5);
        parcel.writeInt(z ? 1 : 0);
        boolean z2 = remoteActionCompat.A05;
        c0gt.A05(6);
        parcel.writeInt(z2 ? 1 : 0);
    }
}
