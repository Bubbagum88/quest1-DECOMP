package kotlin;

import android.app.PendingIntent;
import androidx.annotation.Nullable;

@java.lang.Deprecated
/* renamed from: X.04N, reason: invalid class name */
/* loaded from: classes.dex */
public class C04N {
    public final long A00;
    public final PendingIntent A01;
    public final PendingIntent A02;
    public final C04k A03;
    public final String[] A04;
    public final String[] A05;

    public C04N(@Nullable PendingIntent pendingIntent, @Nullable PendingIntent pendingIntent2, @Nullable C04k c04k, @Nullable String[] strArr, @Nullable String[] strArr2, long j) {
        this.A04 = strArr;
        this.A03 = c04k;
        this.A01 = pendingIntent2;
        this.A02 = pendingIntent;
        this.A05 = strArr2;
        this.A00 = j;
    }
}
