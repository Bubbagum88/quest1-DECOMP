package androidx.core.app;

import android.app.PendingIntent;
import android.os.Parcel;
import android.text.TextUtils;
import androidx.annotation.RestrictTo;
import androidx.core.graphics.drawable.IconCompat;
import kotlin.AnonymousClass00;
import kotlin.C2g;
import kotlin.GG;
import kotlin.GI;
import kotlin.K5;

@RestrictTo({C2g.LIBRARY})
/* loaded from: classes.dex */
public class RemoteActionCompatParcelizer {
    public static RemoteActionCompat read(GG gg) {
        RemoteActionCompat remoteActionCompat = new RemoteActionCompat();
        GI gi = remoteActionCompat.A01;
        if (gg.A09(1)) {
            gi = gg.A04();
        }
        remoteActionCompat.A01 = (IconCompat) gi;
        CharSequence charSequence = remoteActionCompat.A03;
        if (gg.A09(2)) {
            charSequence = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(((K5) gg).A03);
        }
        remoteActionCompat.A03 = charSequence;
        CharSequence charSequence2 = remoteActionCompat.A02;
        if (gg.A09(3)) {
            charSequence2 = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(((K5) gg).A03);
        }
        remoteActionCompat.A02 = charSequence2;
        remoteActionCompat.A00 = (PendingIntent) gg.A02(remoteActionCompat.A00, 4);
        boolean z = remoteActionCompat.A04;
        if (gg.A09(5)) {
            z = AnonymousClass00.A0a(((K5) gg).A03.readInt());
        }
        remoteActionCompat.A04 = z;
        boolean z2 = remoteActionCompat.A05;
        if (gg.A09(6)) {
            z2 = AnonymousClass00.A0a(((K5) gg).A03.readInt());
        }
        remoteActionCompat.A05 = z2;
        return remoteActionCompat;
    }

    public static void write(RemoteActionCompat remoteActionCompat, GG gg) {
        IconCompat iconCompat = remoteActionCompat.A01;
        gg.A05(1);
        gg.A08(iconCompat);
        CharSequence charSequence = remoteActionCompat.A03;
        gg.A05(2);
        Parcel parcel = ((K5) gg).A03;
        TextUtils.writeToParcel(charSequence, parcel, 0);
        CharSequence charSequence2 = remoteActionCompat.A02;
        gg.A05(3);
        TextUtils.writeToParcel(charSequence2, parcel, 0);
        gg.A07(remoteActionCompat.A00, 4);
        boolean z = remoteActionCompat.A04;
        gg.A05(5);
        parcel.writeInt(z ? 1 : 0);
        boolean z2 = remoteActionCompat.A05;
        gg.A05(6);
        parcel.writeInt(z2 ? 1 : 0);
    }
}
