package X;

import android.os.Process;
import com.facebook.quicklog.QPLConfigConstants;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1Ys, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28331Ys {
    public final int A00;
    public final int A01;
    public final int A02;
    public final long A03;
    public final Object A04;
    public final Object A05;
    public final String A06;
    public final String A07;
    public final TimeUnit A08;

    public C28331Ys(Object obj, Object obj2, String str, String str2, TimeUnit timeUnit, int i, int i2, int i3, long j) {
        if (QPLConfigConstants.LOG_TIDS_IN_QPL_OPERATIONS) {
            Process.myTid();
        }
        this.A02 = i;
        this.A01 = i2;
        this.A00 = i3;
        this.A03 = j;
        this.A08 = timeUnit;
        this.A06 = str;
        this.A04 = obj;
        this.A05 = obj2;
        this.A07 = str2;
    }
}
