package X;

import android.util.Pair;
import java.util.Arrays;
import java.util.Locale;

/* renamed from: X.0BG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BG {
    public int A00;
    public int A01;
    public long A04;
    public long A05;
    public Pair<Long, Long> A06;
    public boolean A08;
    public boolean A09;
    public final C0BK A0A;
    public String A07 = "";
    public long A03 = Long.MAX_VALUE;
    public long A02 = -1;

    public C0BG(C0BK c0bk) {
        this.A0A = c0bk;
        Pair<Long, Long> pairCreate = Pair.create(-1L, -1L);
        C12060fs.A0L(pairCreate);
        this.A06 = pairCreate;
    }

    public final String toString() {
        return String.format(Locale.US, "isKeyCached=%s, networkRequests=%d, mCacheRequests=%d, mRequestedRange=[%d,%d], mDynamicRange=%s", Arrays.copyOf(new Object[]{Boolean.valueOf(this.A09), Integer.valueOf(this.A01), Integer.valueOf(this.A00), Long.valueOf(this.A05), Long.valueOf(this.A04), Pair.create(Long.valueOf(this.A03), Long.valueOf(this.A02))}, 6));
    }
}
