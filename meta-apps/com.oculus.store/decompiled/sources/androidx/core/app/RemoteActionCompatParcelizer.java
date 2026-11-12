package androidx.core.app;

import X.AnonymousClass002;
import X.C2IL;
import X.C2IM;
import X.InterfaceC48052Se;
import android.app.PendingIntent;
import android.os.Parcel;
import android.text.TextUtils;
import androidx.core.graphics.drawable.IconCompat;

/* loaded from: classes.dex */
public class RemoteActionCompatParcelizer {
    public static RemoteActionCompat read(C2IL c2il) throws Throwable {
        RemoteActionCompat remoteActionCompat = new RemoteActionCompat();
        InterfaceC48052Se interfaceC48052SeA03 = remoteActionCompat.A01;
        if (c2il.A06(1)) {
            interfaceC48052SeA03 = c2il.A03();
        }
        remoteActionCompat.A01 = (IconCompat) interfaceC48052SeA03;
        CharSequence charSequence = remoteActionCompat.A03;
        if (c2il.A06(2)) {
            charSequence = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(((C2IM) c2il).A05);
        }
        remoteActionCompat.A03 = charSequence;
        CharSequence charSequence2 = remoteActionCompat.A02;
        if (c2il.A06(3)) {
            charSequence2 = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(((C2IM) c2il).A05);
        }
        remoteActionCompat.A02 = charSequence2;
        remoteActionCompat.A00 = (PendingIntent) c2il.A01(remoteActionCompat.A00, 4);
        boolean zA1I = remoteActionCompat.A04;
        if (c2il.A06(5)) {
            zA1I = AnonymousClass002.A1I(((C2IM) c2il).A05.readInt());
        }
        remoteActionCompat.A04 = zA1I;
        boolean zA1I2 = remoteActionCompat.A05;
        if (c2il.A06(6)) {
            zA1I2 = AnonymousClass002.A1I(((C2IM) c2il).A05.readInt());
        }
        remoteActionCompat.A05 = zA1I2;
        return remoteActionCompat;
    }

    public static void write(RemoteActionCompat remoteActionCompat, C2IL c2il) throws Throwable {
        IconCompat iconCompat = remoteActionCompat.A01;
        c2il.A04(1);
        c2il.A05(iconCompat);
        CharSequence charSequence = remoteActionCompat.A03;
        c2il.A04(2);
        Parcel parcel = ((C2IM) c2il).A05;
        TextUtils.writeToParcel(charSequence, parcel, 0);
        CharSequence charSequence2 = remoteActionCompat.A02;
        c2il.A04(3);
        TextUtils.writeToParcel(charSequence2, parcel, 0);
        PendingIntent pendingIntent = remoteActionCompat.A00;
        c2il.A04(4);
        parcel.writeParcelable(pendingIntent, 0);
        boolean z = remoteActionCompat.A04;
        c2il.A04(5);
        parcel.writeInt(z ? 1 : 0);
        boolean z2 = remoteActionCompat.A05;
        c2il.A04(6);
        parcel.writeInt(z2 ? 1 : 0);
    }
}
