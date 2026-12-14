package androidx.core.app;

import android.app.PendingIntent;
import android.os.Parcel;
import android.text.TextUtils;
import androidx.annotation.RestrictTo;
import androidx.core.graphics.drawable.IconCompat;
import kotlin.AnonymousClass00;
import kotlin.BQ;
import kotlin.C2e;
import kotlin.Fy;
import kotlin.G1;

@RestrictTo({C2e.LIBRARY})
/* loaded from: classes.dex */
public class RemoteActionCompatParcelizer {
    public static RemoteActionCompat read(Fy fy) {
        RemoteActionCompat remoteActionCompat = new RemoteActionCompat();
        G1 g1 = remoteActionCompat.A01;
        if (fy.A09(1)) {
            g1 = fy.A04();
        }
        remoteActionCompat.A01 = (IconCompat) g1;
        CharSequence charSequence = remoteActionCompat.A03;
        if (fy.A09(2)) {
            charSequence = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(((BQ) fy).A03);
        }
        remoteActionCompat.A03 = charSequence;
        CharSequence charSequence2 = remoteActionCompat.A02;
        if (fy.A09(3)) {
            charSequence2 = (CharSequence) TextUtils.CHAR_SEQUENCE_CREATOR.createFromParcel(((BQ) fy).A03);
        }
        remoteActionCompat.A02 = charSequence2;
        remoteActionCompat.A00 = (PendingIntent) fy.A02(remoteActionCompat.A00, 4);
        boolean z = remoteActionCompat.A04;
        if (fy.A09(5)) {
            z = AnonymousClass00.A0J(((BQ) fy).A03.readInt());
        }
        remoteActionCompat.A04 = z;
        boolean z2 = remoteActionCompat.A05;
        if (fy.A09(6)) {
            z2 = AnonymousClass00.A0J(((BQ) fy).A03.readInt());
        }
        remoteActionCompat.A05 = z2;
        return remoteActionCompat;
    }

    public static void write(RemoteActionCompat remoteActionCompat, Fy fy) {
        IconCompat iconCompat = remoteActionCompat.A01;
        fy.A05(1);
        fy.A08(iconCompat);
        CharSequence charSequence = remoteActionCompat.A03;
        fy.A05(2);
        Parcel parcel = ((BQ) fy).A03;
        TextUtils.writeToParcel(charSequence, parcel, 0);
        CharSequence charSequence2 = remoteActionCompat.A02;
        fy.A05(3);
        TextUtils.writeToParcel(charSequence2, parcel, 0);
        fy.A07(remoteActionCompat.A00, 4);
        boolean z = remoteActionCompat.A04;
        fy.A05(5);
        parcel.writeInt(z ? 1 : 0);
        boolean z2 = remoteActionCompat.A05;
        fy.A05(6);
        parcel.writeInt(z2 ? 1 : 0);
    }
}
