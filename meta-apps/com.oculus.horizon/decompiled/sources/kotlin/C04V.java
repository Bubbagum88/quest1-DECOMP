package kotlin;

import android.app.PendingIntent;
import androidx.annotation.Nullable;

@java.lang.Deprecated
/* renamed from: X.04V, reason: invalid class name */
/* loaded from: classes.dex */
public class C04V {
    public final long A00;
    public final PendingIntent A01;
    public final PendingIntent A02;
    public final C004404q A03;
    public final String[] A04;
    public final String[] A05;

    public C04V(@Nullable PendingIntent pendingIntent, @Nullable PendingIntent pendingIntent2, @Nullable C004404q c004404q, @Nullable String[] strArr, @Nullable String[] strArr2, long j) {
        this.A04 = strArr;
        this.A03 = c004404q;
        this.A01 = pendingIntent2;
        this.A02 = pendingIntent;
        this.A05 = strArr2;
        this.A00 = j;
    }
}
