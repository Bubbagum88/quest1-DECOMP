package X;

import android.os.SystemClock;
import androidx.media3.common.Timeline;
import androidx.media3.common.util.Util;
import com.google.common.collect.ImmutableList;
import java.util.List;

/* renamed from: X.0Uj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07350Uj {
    public static final C0PM A0L = new C0PM(AnonymousClass000.A0b(), -1);
    public final int A00;
    public final int A01;
    public final int A02;
    public final long A03;
    public final long A04;
    public final C05M A05;
    public final Timeline A06;
    public final C01T A07;
    public final C0PM A08;
    public final C0PM A09;
    public final C05030Lc A0A;
    public final C0VM A0B;
    public final List<C0SA> A0C;
    public final boolean A0D;
    public final boolean A0E;
    public final boolean A0F;
    public volatile long A0G;
    public volatile long A0H;
    public volatile long A0I;
    public volatile long A0J;
    public volatile long A0K;

    /* JADX WARN: Incorrect types in method signature: (Landroidx/media3/common/Timeline;LX/0PM;JJILX/01T;ZLX/0Lc;LX/0VM;Ljava/util/List<LX/0SA;>;LX/0PM;ZIILX/05M;JJJJJZ)V */
    public C07350Uj(C05M c05m, Timeline timeline, C01T c01t, C0PM c0pm, C0PM c0pm2, C05030Lc c05030Lc, C0VM c0vm, List list, int i, int i2, int i3, long j, long j2, long j3, long j4, long j5, long j6, long j7, boolean z, boolean z2, boolean z3) {
        this.A06 = timeline;
        this.A09 = c0pm;
        this.A04 = j;
        this.A03 = j2;
        this.A01 = i;
        this.A07 = c01t;
        this.A0D = z;
        this.A0A = c05030Lc;
        this.A0B = c0vm;
        this.A0C = list;
        this.A08 = c0pm2;
        this.A0E = z2;
        this.A00 = i2;
        this.A02 = i3;
        this.A05 = c05m;
        this.A0G = j3;
        this.A0K = j4;
        this.A0J = j5;
        this.A0I = j6;
        this.A0H = j7;
        this.A0F = z3;
    }

    public static C07350Uj A00(C0VM c0vm) {
        Timeline timeline = Timeline.A00;
        C0PM c0pm = A0L;
        return new C07350Uj(C05M.A03, timeline, null, c0pm, c0pm, C05030Lc.A03, c0vm, ImmutableList.of(), 1, 1, 0, -9223372036854775807L, 0L, 0L, 0L, -9223372036854775807L, 0L, 0L, false, false, false);
    }

    public final long A01() {
        long j;
        long j2;
        if (!A0B()) {
            return this.A0I;
        }
        do {
            j = this.A0H;
            j2 = this.A0I;
        } while (j != this.A0H);
        return Util.A0D(Util.A0E(j2) + ((long) ((SystemClock.elapsedRealtime() - j) * this.A05.A01)));
    }

    public final C07350Uj A02() {
        Timeline timeline = this.A06;
        C0PM c0pm = this.A09;
        long j = this.A04;
        long j2 = this.A03;
        int i = this.A01;
        C01T c01t = this.A07;
        boolean z = this.A0D;
        C05030Lc c05030Lc = this.A0A;
        C0VM c0vm = this.A0B;
        List<C0SA> list = this.A0C;
        C0PM c0pm2 = this.A08;
        boolean z2 = this.A0E;
        return new C07350Uj(this.A05, timeline, c01t, c0pm, c0pm2, c05030Lc, c0vm, list, i, this.A00, this.A02, j, j2, this.A0G, this.A0K, this.A0J, this.A0I, this.A0H, z, z2, false);
    }

    public final C07350Uj A03(int i) {
        Timeline timeline = this.A06;
        C0PM c0pm = this.A09;
        long j = this.A04;
        long j2 = this.A03;
        C01T c01t = this.A07;
        boolean z = this.A0D;
        C05030Lc c05030Lc = this.A0A;
        C0VM c0vm = this.A0B;
        List<C0SA> list = this.A0C;
        C0PM c0pm2 = this.A08;
        boolean z2 = this.A0E;
        return new C07350Uj(this.A05, timeline, c01t, c0pm, c0pm2, c05030Lc, c0vm, list, i, this.A00, this.A02, j, j2, this.A0G, this.A0K, this.A0J, this.A0I, this.A0H, z, z2, this.A0F);
    }

    public final C07350Uj A04(int i, int i2, boolean z) {
        Timeline timeline = this.A06;
        C0PM c0pm = this.A09;
        long j = this.A04;
        long j2 = this.A03;
        int i3 = this.A01;
        C01T c01t = this.A07;
        boolean z2 = this.A0D;
        C05030Lc c05030Lc = this.A0A;
        C0VM c0vm = this.A0B;
        List<C0SA> list = this.A0C;
        return new C07350Uj(this.A05, timeline, c01t, c0pm, this.A08, c05030Lc, c0vm, list, i3, i, i2, j, j2, this.A0G, this.A0K, this.A0J, this.A0I, this.A0H, z2, z, this.A0F);
    }

    public final C07350Uj A05(C05M c05m) {
        Timeline timeline = this.A06;
        C0PM c0pm = this.A09;
        long j = this.A04;
        long j2 = this.A03;
        int i = this.A01;
        C01T c01t = this.A07;
        boolean z = this.A0D;
        C05030Lc c05030Lc = this.A0A;
        C0VM c0vm = this.A0B;
        List<C0SA> list = this.A0C;
        return new C07350Uj(c05m, timeline, c01t, c0pm, this.A08, c05030Lc, c0vm, list, i, this.A00, this.A02, j, j2, this.A0G, this.A0K, this.A0J, this.A0I, this.A0H, z, this.A0E, this.A0F);
    }

    public final C07350Uj A06(Timeline timeline) {
        C0PM c0pm = this.A09;
        long j = this.A04;
        long j2 = this.A03;
        int i = this.A01;
        C01T c01t = this.A07;
        boolean z = this.A0D;
        C05030Lc c05030Lc = this.A0A;
        C0VM c0vm = this.A0B;
        List<C0SA> list = this.A0C;
        C0PM c0pm2 = this.A08;
        boolean z2 = this.A0E;
        return new C07350Uj(this.A05, timeline, c01t, c0pm, c0pm2, c05030Lc, c0vm, list, i, this.A00, this.A02, j, j2, this.A0G, this.A0K, this.A0J, this.A0I, this.A0H, z, z2, this.A0F);
    }

    public final C07350Uj A07(C01T c01t) {
        Timeline timeline = this.A06;
        C0PM c0pm = this.A09;
        long j = this.A04;
        long j2 = this.A03;
        int i = this.A01;
        boolean z = this.A0D;
        C05030Lc c05030Lc = this.A0A;
        C0VM c0vm = this.A0B;
        List<C0SA> list = this.A0C;
        C0PM c0pm2 = this.A08;
        boolean z2 = this.A0E;
        return new C07350Uj(this.A05, timeline, c01t, c0pm, c0pm2, c05030Lc, c0vm, list, i, this.A00, this.A02, j, j2, this.A0G, this.A0K, this.A0J, this.A0I, this.A0H, z, z2, this.A0F);
    }

    public final C07350Uj A08(C0PM c0pm) {
        Timeline timeline = this.A06;
        C0PM c0pm2 = this.A09;
        long j = this.A04;
        long j2 = this.A03;
        int i = this.A01;
        C01T c01t = this.A07;
        boolean z = this.A0D;
        C05030Lc c05030Lc = this.A0A;
        C0VM c0vm = this.A0B;
        List<C0SA> list = this.A0C;
        boolean z2 = this.A0E;
        return new C07350Uj(this.A05, timeline, c01t, c0pm2, c0pm, c05030Lc, c0vm, list, i, this.A00, this.A02, j, j2, this.A0G, this.A0K, this.A0J, this.A0I, this.A0H, z, z2, this.A0F);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0PM;JJJJLX/0Lc;LX/0VM;Ljava/util/List<LX/0SA;>;)LX/0Uj; */
    public final C07350Uj A09(C0PM c0pm, C05030Lc c05030Lc, C0VM c0vm, List list, long j, long j2, long j3, long j4) {
        Timeline timeline = this.A06;
        int i = this.A01;
        C01T c01t = this.A07;
        boolean z = this.A0D;
        C0PM c0pm2 = this.A08;
        boolean z2 = this.A0E;
        return new C07350Uj(this.A05, timeline, c01t, c0pm, c0pm2, c05030Lc, c0vm, list, i, this.A00, this.A02, j2, j3, this.A0G, j4, -9223372036854775807L, j, SystemClock.elapsedRealtime(), z, z2, this.A0F);
    }

    public final C07350Uj A0A(boolean z) {
        Timeline timeline = this.A06;
        C0PM c0pm = this.A09;
        long j = this.A04;
        long j2 = this.A03;
        int i = this.A01;
        C01T c01t = this.A07;
        C05030Lc c05030Lc = this.A0A;
        C0VM c0vm = this.A0B;
        List<C0SA> list = this.A0C;
        C0PM c0pm2 = this.A08;
        boolean z2 = this.A0E;
        return new C07350Uj(this.A05, timeline, c01t, c0pm, c0pm2, c05030Lc, c0vm, list, i, this.A00, this.A02, j, j2, this.A0G, this.A0K, this.A0J, this.A0I, this.A0H, z, z2, this.A0F);
    }

    public final boolean A0B() {
        return this.A01 == 3 && this.A0E && this.A02 == 0;
    }
}
