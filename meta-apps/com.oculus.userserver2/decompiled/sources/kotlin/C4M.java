package kotlin;

import android.app.PendingIntent;
import androidx.annotation.Nullable;

@java.lang.Deprecated
/* renamed from: X.4M, reason: invalid class name */
/* loaded from: classes.dex */
public class C4M {
    public final long A00;
    public final PendingIntent A01;
    public final PendingIntent A02;
    public final C00164j A03;
    public final String[] A04;
    public final String[] A05;

    public C4M(@Nullable PendingIntent pendingIntent, @Nullable PendingIntent pendingIntent2, @Nullable C00164j c00164j, @Nullable String[] strArr, @Nullable String[] strArr2, long j) {
        this.A04 = strArr;
        this.A03 = c00164j;
        this.A01 = pendingIntent2;
        this.A02 = pendingIntent;
        this.A05 = strArr2;
        this.A00 = j;
    }
}
