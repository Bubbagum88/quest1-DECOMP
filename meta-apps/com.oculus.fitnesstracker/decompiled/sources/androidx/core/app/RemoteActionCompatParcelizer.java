package androidx.core.app;

import X.AnonymousClass000;
import X.C0EQ;
import X.C0ES;
import X.C0Rx;
import android.app.PendingIntent;
import android.os.Parcel;
import android.text.TextUtils;
import androidx.core.graphics.drawable.IconCompat;

/* loaded from: classes.dex */
public class RemoteActionCompatParcelizer {
    public static RemoteActionCompat read(C0EQ c0eq) {
        RemoteActionCompat remoteActionCompat = new RemoteActionCompat();
        C0ES c0es = remoteActionCompat.A01;
        if (c0eq.A09(1)) {
            c0es = c0eq.A04();
        }
        remoteActionCompat.A01 = (IconCompat) c0es;
        CharSequence charSequence = remoteActionCompat.A03;
        if (c0eq.A09(2)) {
            charSequence = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(((C0Rx) c0eq).A03);
        }
        remoteActionCompat.A03 = charSequence;
        CharSequence charSequence2 = remoteActionCompat.A02;
        if (c0eq.A09(3)) {
            charSequence2 = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(((C0Rx) c0eq).A03);
        }
        remoteActionCompat.A02 = charSequence2;
        remoteActionCompat.A00 = (PendingIntent) c0eq.A02(remoteActionCompat.A00, 4);
        boolean z = remoteActionCompat.A04;
        if (c0eq.A09(5)) {
            z = AnonymousClass000.A1P(((C0Rx) c0eq).A03.readInt());
        }
        remoteActionCompat.A04 = z;
        boolean z2 = remoteActionCompat.A05;
        if (c0eq.A09(6)) {
            z2 = AnonymousClass000.A1P(((C0Rx) c0eq).A03.readInt());
        }
        remoteActionCompat.A05 = z2;
        return remoteActionCompat;
    }

    public static void write(RemoteActionCompat remoteActionCompat, C0EQ c0eq) {
        IconCompat iconCompat = remoteActionCompat.A01;
        c0eq.A05(1);
        c0eq.A08(iconCompat);
        CharSequence charSequence = remoteActionCompat.A03;
        c0eq.A05(2);
        Parcel parcel = ((C0Rx) c0eq).A03;
        TextUtils.writeToParcel(charSequence, parcel, 0);
        CharSequence charSequence2 = remoteActionCompat.A02;
        c0eq.A05(3);
        TextUtils.writeToParcel(charSequence2, parcel, 0);
        c0eq.A07(remoteActionCompat.A00, 4);
        boolean z = remoteActionCompat.A04;
        c0eq.A05(5);
        parcel.writeInt(z ? 1 : 0);
        boolean z2 = remoteActionCompat.A05;
        c0eq.A05(6);
        parcel.writeInt(z2 ? 1 : 0);
    }
}
