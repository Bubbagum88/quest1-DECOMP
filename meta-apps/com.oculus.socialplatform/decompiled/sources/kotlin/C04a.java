package kotlin;

import android.app.PendingIntent;
import android.graphics.drawable.Icon;
import android.os.Bundle;
import androidx.annotation.Nullable;
import androidx.core.graphics.drawable.IconCompat;

/* renamed from: X.04a, reason: invalid class name */
/* loaded from: classes.dex */
public class C04a {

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
    public final AnonymousClass058[] A09;

    @Nullable
    public final IconCompat A00() {
        int i;
        IconCompat iconCompat = this.A05;
        if (iconCompat != null || (i = this.A00) == 0) {
            return iconCompat;
        }
        IconCompat A01 = IconCompat.A01(null, "", i);
        this.A05 = A01;
        return A01;
    }

    public C04a(@Nullable PendingIntent pendingIntent, @Nullable Bundle bundle, @Nullable IconCompat iconCompat, @Nullable CharSequence charSequence, @Nullable AnonymousClass058[] anonymousClass058Arr, @Nullable int i, boolean z, boolean z2, boolean z3) {
        this.A04 = true;
        this.A05 = iconCompat;
        if (iconCompat != null) {
            int i2 = iconCompat.A02;
            if ((i2 == -1 ? ((Icon) iconCompat.A06).getType() : i2) == 2) {
                this.A00 = iconCompat.A04();
            }
        }
        this.A02 = C04j.A00(charSequence);
        this.A01 = pendingIntent;
        this.A07 = bundle == null ? AnonymousClass002.A00() : bundle;
        this.A09 = anonymousClass058Arr;
        this.A03 = z;
        this.A06 = i;
        this.A04 = z2;
        this.A08 = z3;
    }
}
