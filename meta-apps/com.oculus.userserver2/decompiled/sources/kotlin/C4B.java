package kotlin;

import android.app.PendingIntent;
import android.graphics.drawable.Icon;
import android.os.Bundle;
import androidx.annotation.Nullable;
import androidx.core.graphics.drawable.IconCompat;

/* renamed from: X.4B, reason: invalid class name */
/* loaded from: classes.dex */
public class C4B {

    @java.lang.Deprecated
    public int A00;
    public PendingIntent A01;

    @Nullable
    public IconCompat A02;
    public CharSequence A03;
    public boolean A04;
    public final Bundle A05;
    public final boolean A06;
    public final C00164j[] A07;

    public C4B(@Nullable PendingIntent pendingIntent, @Nullable Bundle bundle, @Nullable IconCompat iconCompat, @Nullable CharSequence charSequence, @Nullable C00164j[] c00164jArr, @Nullable boolean z, boolean z2) {
        int i;
        this.A02 = iconCompat;
        if (iconCompat != null) {
            int i2 = iconCompat.A02;
            if ((i2 == -1 ? IconCompat.A01((Icon) iconCompat.A06) : i2) == 2) {
                int i3 = iconCompat.A02;
                if (i3 == -1) {
                    i = IconCompat.A00((Icon) iconCompat.A06);
                } else if (i3 == 2) {
                    i = iconCompat.A00;
                } else {
                    throw AnonymousClass00.A09(iconCompat, "called getResId() on ");
                }
                this.A00 = i;
            }
        }
        this.A03 = C4K.A00(charSequence);
        this.A01 = pendingIntent;
        this.A05 = bundle == null ? new Bundle() : bundle;
        this.A07 = c00164jArr;
        this.A04 = z;
        this.A06 = z2;
    }
}
