package kotlin;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.util.Set;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2gh, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2gh {
    public static final long A0C = TimeUnit.HOURS.toMillis(2);
    public static final long A0D = TimeUnit.MINUTES.toMillis(30);
    public long A00;
    public final C2h1 A02;
    public final C2gd A03;
    public final C2gj A04;
    public final C0OL A05;
    public final C0ON A06;

    @GuardedBy("mLock")
    @VisibleForTesting
    public final Set<String> A08;
    public final CountDownLatch A09;
    public final C10372gy A0A;
    public final C10382gz A0B;
    public final Object A07 = C1Gd.A0e();
    public long A01 = 41943040;

    @GuardedBy("mLock")
    public static boolean A00(C2gh c2gh) {
        boolean z;
        long j;
        C0ON c0on = c2gh.A06;
        long now = c0on.now();
        C2gj c2gj = c2gh.A04;
        synchronized (c2gj) {
            z = c2gj.A02;
        }
        if (z) {
            long j2 = c2gh.A00;
            if (j2 != -1 && now - j2 <= A0D) {
                return false;
            }
        }
        long now2 = c0on.now();
        long j3 = A0C + now2;
        try {
            long j4 = 0;
            int i = 0;
            for (C2gV c2gV : c2gh.A03.A3J()) {
                i++;
                long j5 = c2gV.A00;
                if (j5 < 0) {
                    j5 = c2gV.A02.A00.length();
                    c2gV.A00 = j5;
                }
                j4 += j5;
                if (c2gV.A00() > j3) {
                    if (c2gV.A00 < 0) {
                        c2gV.A00 = c2gV.A02.A00.length();
                    }
                    c2gV.A00();
                }
            }
            synchronized (c2gj) {
                j = c2gj.A00;
            }
            long j6 = i;
            if (j != j6 || c2gj.A00() != j4) {
                synchronized (c2gj) {
                    c2gj.A00 = j6;
                    c2gj.A01 = j4;
                    c2gj.A02 = true;
                }
            }
            c2gh.A00 = now2;
            return true;
        } catch (IOException e) {
            e.getMessage();
            return false;
        }
    }

    public C2gh(C10372gy c10372gy, C10382gz c10382gz, C2h1 c2h1, C2gd c2gd) {
        C0OL c0ol;
        synchronized (C0OL.class) {
            c0ol = C0OL.A07;
            if (c0ol == null) {
                c0ol = new C0OL();
                C0OL.A07 = c0ol;
            }
        }
        this.A05 = c0ol;
        this.A03 = c2gd;
        this.A02 = c2h1;
        this.A00 = -1L;
        this.A0B = c10382gz;
        this.A0A = c10372gy;
        this.A04 = new C2gj();
        this.A06 = new C0rC();
        this.A08 = AnonymousClass001.A0q();
        this.A09 = new CountDownLatch(0);
    }
}
