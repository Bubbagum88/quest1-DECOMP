package X;

import android.net.Uri;
import java.util.Collections;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.0H9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0H9 {
    public static final AtomicLong A06 = new AtomicLong();
    public final long A00;
    public final long A01;
    public final long A02;
    public final Uri A03;
    public final C0CP A04;
    public final Map<String, List<String>> A05;

    public C0H9(C0CP c0cp, long j, long j2) {
        this(c0cp != null ? c0cp.A06 : null, c0cp, Collections.EMPTY_MAP, j, j2, 0L);
    }

    public C0H9(Uri uri, C0CP c0cp, Map map, long j, long j2, long j3) {
        this.A02 = j;
        this.A04 = c0cp;
        this.A03 = uri;
        this.A05 = map;
        this.A00 = j2;
        this.A01 = j3;
    }
}
