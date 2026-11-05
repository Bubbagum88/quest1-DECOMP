package kotlin;

import android.app.PendingIntent;
import android.graphics.drawable.Icon;
import android.os.Bundle;
import androidx.annotation.Nullable;
import androidx.core.graphics.drawable.IconCompat;

/* renamed from: X.04K, reason: invalid class name */
/* loaded from: classes.dex */
public class C04K {

    @java.lang.Deprecated
    public int A00;
    public PendingIntent A01;
    public CharSequence A02;
    public boolean A03;
    public boolean A04;

    @Nullable
    public IconCompat A05;
    public final int A06;
    public final Bundle A07;
    public final boolean A08;
    public final C004404q[] A09;

    @Nullable
    public final IconCompat A00() {
        int i;
        IconCompat iconCompat = this.A05;
        if (iconCompat != null || (i = this.A00) == 0) {
            return iconCompat;
        }
        IconCompat iconCompatA04 = IconCompat.A04(null, "", i);
        this.A05 = iconCompatA04;
        return iconCompatA04;
    }

    public C04K(@Nullable PendingIntent pendingIntent, @Nullable Bundle bundle, @Nullable IconCompat iconCompat, @Nullable CharSequence charSequence, @Nullable C004404q[] c004404qArr, @Nullable int i, boolean z, boolean z2, boolean z3) {
        this.A04 = true;
        this.A05 = iconCompat;
        if (iconCompat != null) {
            int i2 = iconCompat.A02;
            if ((i2 == -1 ? IconCompat.A01((Icon) iconCompat.A06) : i2) == 2) {
                this.A00 = iconCompat.A08();
            }
        }
        this.A02 = C04T.A00(charSequence);
        this.A01 = pendingIntent;
        this.A07 = bundle == null ? AnonymousClass000.A06() : bundle;
        this.A09 = c004404qArr;
        this.A03 = z;
        this.A06 = i;
        this.A04 = z2;
        this.A08 = z3;
    }
}
