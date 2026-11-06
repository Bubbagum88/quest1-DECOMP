package X;

import android.os.SystemClock;
import android.util.LruCache;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0Dg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03090Dg {
    public static final C03090Dg A08 = new C03090Dg(null, 0 == true ? 1 : 0, 0 == true ? 1 : 0, 0, 7);
    public static final String A09 = C03090Dg.class.getName();
    public long A00;
    public C03230Dv A01;
    public C03140Dm A02;
    public String A03;
    public boolean A04;
    public boolean A05;
    public boolean A06;
    public final LruCache<String, C03140Dm> A07;

    public /* synthetic */ C03090Dg(AbstractC03210Dt abstractC03210Dt, C03230Dv c03230Dv, AnonymousClass035 anonymousClass035, int i, int i2) throws IOException, NumberFormatException {
        this.A01 = null;
        this.A07 = new LruCache<>(20);
        if (this.A01 != null) {
            A01(this);
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r3v0 X.0Dg) */
    public static final synchronized ArrayList A00(C03090Dg c03090Dg) {
        ArrayList arrayListA0t;
        synchronized (c03090Dg) {
            arrayListA0t = AnonymousClass000.A0t();
            Map<String, C03140Dm> mapSnapshot = c03090Dg.A07.snapshot();
            C12060fs.A0L(mapSnapshot);
            Iterator itA10 = AnonymousClass002.A10(mapSnapshot);
            while (itA10.hasNext()) {
                arrayListA0t.add(((C03140Dm) AnonymousClass002.A0h(itA10)).toString());
            }
        }
        return arrayListA0t;
    }

    /* JADX WARN: Removed duplicated region for block: B:113:0x0105 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:118:0x005b A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:37:0x00a8 A[Catch: IndexOutOfBoundsException | NumberFormatException | PatternSyntaxException -> 0x005b, TryCatch #0 {IndexOutOfBoundsException | NumberFormatException | PatternSyntaxException -> 0x005b, blocks: (B:26:0x006d, B:28:0x007f, B:29:0x0083, B:31:0x0089, B:33:0x008f, B:34:0x0093, B:37:0x00a8, B:39:0x00b6, B:52:0x0100, B:40:0x00bb, B:42:0x00c3, B:43:0x00cc, B:45:0x00d4, B:46:0x00de, B:48:0x00e6, B:49:0x00ef, B:51:0x00f7, B:54:0x0105, B:35:0x00a3), top: B:99:0x006d }] */
    /* JADX WARN: Removed duplicated region for block: B:87:0x01b1  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A01(X.C03090Dg r20) throws java.io.IOException, java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 444
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C03090Dg.A01(X.0Dg):void");
    }

    public final synchronized void A02(String str) {
        String strA00;
        String strA002;
        String strA003;
        boolean z;
        C03230Dv c03230Dv;
        if (!this.A06 && (strA00 = AbstractC06730Ry.A00(str, InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR, "-")) != null && (strA002 = AbstractC06730Ry.A00(strA00, "\n", "-")) != null && (strA003 = AbstractC06730Ry.A00(strA002, InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, "-")) != null) {
            String str2 = this.A03;
            if (!strA003.equals(str2)) {
                if (str2 != null && (c03230Dv = this.A01) != null) {
                    c03230Dv.A00(A00(this));
                    this.A00 = SystemClock.elapsedRealtime();
                }
                this.A03 = strA003;
                LruCache<String, C03140Dm> lruCache = this.A07;
                C03140Dm c03140Dm = lruCache.get(strA003);
                this.A02 = c03140Dm;
                if (c03140Dm == null) {
                    String str3 = this.A03;
                    C12060fs.A0O(str3);
                    C03140Dm c03140Dm2 = new C03140Dm(str3, -1L, -1L, -1L, -1L);
                    this.A02 = c03140Dm2;
                    lruCache.put(this.A03, c03140Dm2);
                }
                C03140Dm c03140Dm3 = this.A02;
                C12060fs.A0O(c03140Dm3);
                if (c03140Dm3.A02 != -1) {
                    long jElapsedRealtime = SystemClock.elapsedRealtime();
                    C03140Dm c03140Dm4 = this.A02;
                    C12060fs.A0O(c03140Dm4);
                    long j = jElapsedRealtime - c03140Dm4.A02;
                    z = false;
                    if (j >= 120000) {
                    }
                    this.A05 = z;
                }
                z = true;
                this.A05 = z;
            }
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Multi-variable type inference failed */
    public C03090Dg() {
        Object[] objArr = 0 == true ? 1 : 0;
        Object[] objArr2 = 0 == true ? 1 : 0;
        this(null, objArr, objArr2, 0, 7);
    }
}
