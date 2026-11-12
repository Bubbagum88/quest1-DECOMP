package X;

import android.os.SystemClock;
import android.util.Log;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.video.heroplayer.ipc.FirstDataSegmentCacheCheckEndEvent;
import com.facebook.video.heroplayer.ipc.FirstDataSegmentCacheCheckStartEvent;
import com.google.common.base.Supplier;
import java.io.IOException;
import java.io.UnsupportedEncodingException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CopyOnWriteArraySet;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0As, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02450As implements C0BZ {
    public static final AtomicLong A1W = new AtomicLong(0);
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public int A08;
    public int A09;
    public int A0A;
    public int A0B;
    public long A0C;
    public long A0D;
    public long A0E;
    public long A0F;
    public long A0G;
    public long A0H;
    public long A0I;
    public long A0J;
    public long A0K;
    public long A0L;
    public long A0M;
    public long A0N;
    public long A0O;
    public long A0P;
    public long A0Q;
    public long A0R;
    public long A0S;
    public long A0T;
    public long A0U;
    public C08f A0V;
    public AnonymousClass096 A0W;
    public IOException A0X;
    public Long A0Y;
    public Long A0Z;
    public String A0a;
    public String A0b;
    public String A0c;
    public String A0d;
    public String A0e;
    public String A0f;
    public String A0g;
    public String A0h;
    public String A0i;
    public String A0j;
    public String A0k;
    public String A0l;
    public String A0m;
    public String A0n;
    public String A0o;
    public boolean A0p;
    public boolean A0q;
    public boolean A0r;
    public boolean A0s;
    public boolean A0t;
    public boolean A0u;
    public boolean A0v;
    public boolean A0w;
    public boolean A0x;
    public boolean A0y;
    public boolean A0z;
    public boolean A10;
    public int A11;
    public long A12;
    public final C0CC A13;
    public final C0CC A14;
    public final VpsEventCallback A15;
    public final C0KQ A16;
    public final Supplier<Long> A17;
    public final String A18;
    public final String A19;
    public final String A1A;
    public final String A1B;
    public final String A1C;
    public final String A1D;
    public final CopyOnWriteArraySet A1E;
    public final AtomicBoolean A1F;
    public final AtomicBoolean A1G;
    public final AtomicReference<String> A1H;
    public final AtomicReference<String> A1I;
    public final AtomicReference<String> A1J;
    public final boolean A1K;
    public final boolean A1L;
    public final boolean A1M;
    public final boolean A1N;
    public final boolean A1O;
    public final int A1P;
    public final C0W8 A1Q;
    public final C03T A1R;
    public final InterfaceC51782e1 A1S;
    public final AtomicBoolean A1T;
    public final AtomicLong A1U;
    public final boolean A1V;

    public C02450As(C0CC c0cc, C0CC c0cc2, VpsEventCallback vpsEventCallback, AnonymousClass096 anonymousClass096, C0KQ c0kq, C0BK c0bk, InterfaceC51782e1 interfaceC51782e1, Supplier supplier, String str, String str2, String str3, String str4, AtomicBoolean atomicBoolean, AtomicBoolean atomicBoolean2, AtomicBoolean atomicBoolean3, int i, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, boolean z9, boolean z10, boolean z11) {
        C12060fs.A0P(atomicBoolean, 7);
        C12060fs.A0P(atomicBoolean2, 8);
        C12060fs.A0P(atomicBoolean3, 10);
        C12060fs.A0P(c0kq, 29);
        this.A17 = supplier;
        this.A1A = str;
        this.A15 = vpsEventCallback;
        this.A0x = z;
        this.A1B = str2;
        this.A1F = atomicBoolean;
        this.A1G = atomicBoolean2;
        this.A1T = atomicBoolean3;
        this.A1Q = C0W8.A00;
        this.A1E = new CopyOnWriteArraySet();
        this.A1U = new AtomicLong(0L);
        String str5 = c0bk.A07;
        C12060fs.A0L(str5);
        this.A1C = str5;
        String str6 = c0bk.A03;
        this.A0k = str6 == null ? "" : str6;
        this.A0l = c0bk.A04;
        this.A1H = new AtomicReference<>();
        this.A1J = new AtomicReference<>();
        this.A1I = new AtomicReference<>();
        this.A07 = -1;
        this.A0U = -1L;
        this.A0I = -1L;
        this.A0J = -1L;
        this.A0K = -1L;
        this.A0L = -1L;
        this.A11 = -2;
        this.A13 = c0cc;
        this.A14 = c0cc2;
        this.A0V = C08f.NOT_APPLY;
        this.A0W = anonymousClass096;
        this.A1M = z2;
        this.A1N = z3;
        this.A0z = z4;
        this.A1S = interfaceC51782e1;
        this.A0r = z5;
        this.A0s = z6;
        this.A0u = z7;
        this.A1O = z8;
        this.A1V = z9;
        this.A1K = z10;
        this.A1L = z11;
        this.A18 = str3;
        this.A19 = c0bk.A02.name();
        this.A1P = i;
        this.A1D = str4;
        this.A16 = c0kq;
        C03T c03t = c0bk.A00;
        C12060fs.A0L(c03t);
        this.A1R = c03t;
    }

    public static final HashMap A00(C02450As c02450As) {
        HashMap map = new HashMap();
        String str = c02450As.A0o;
        if (str == null) {
            str = "<null>";
        }
        map.put("url", str);
        map.put("predicted_number", Integer.valueOf(c02450As.A04));
        map.put("tigon_transaction_id", 0);
        return map;
    }

    private final void A01(long j, boolean z) throws UnsupportedEncodingException {
        VpsEventCallback vpsEventCallback = this.A15;
        Iterator it = this.A1E.iterator();
        C12060fs.A0L(it);
        if (vpsEventCallback != null || it.hasNext()) {
            long jCurrentTimeMillis = System.currentTimeMillis();
            long j2 = this.A0M;
            if (j2 <= 0) {
                j2 = this.A0R;
            }
            IOException iOException = this.A0X;
            AnonymousClass096 anonymousClass096 = this.A0W;
            String message = iOException != null ? AbstractC011305c.A00(iOException) ? "FAILOVER" : iOException.getMessage() : "";
            String str = this.A1C;
            Long l = this.A17.get();
            long jLongValue = l != null ? l.longValue() : 0L;
            String strA00 = AbstractC06720Rx.A00(this.A0o);
            boolean z2 = this.A0x;
            String str2 = this.A1B;
            boolean z3 = this.A1T.get();
            int i = this.A02;
            long j3 = this.A0R;
            long jMax = (long) Math.max(j2 - j3, -1.0d);
            long jMax2 = (long) Math.max(this.A0S - j3, -1.0d);
            long jMax3 = (long) Math.max(j - j3, -1.0d);
            int i2 = this.A0B;
            C08f c08f = this.A0V;
            boolean z4 = this.A1F.get();
            boolean z5 = this.A1G.get();
            String str3 = this.A0k;
            String str4 = str3;
            if (str3 == null) {
                str4 = "";
            }
            long j4 = this.A0D;
            long j5 = this.A0E;
            int i3 = anonymousClass096.value;
            int i4 = this.A11;
            long j6 = this.A0N;
            int i5 = this.A0A;
            String str5 = this.A0n;
            String str6 = str5;
            if (str5 == null) {
                str6 = "";
            }
            String str7 = this.A0c;
            if (str7 == null) {
                str7 = "";
            }
            int i6 = this.A08;
            long j7 = this.A0C;
            boolean z6 = this.A0t;
            int i7 = this.A00;
            long j8 = this.A0O;
            long j9 = this.A0P;
            boolean z7 = this.A1M;
            boolean z8 = this.A1N;
            boolean z9 = this.A0z;
            String str8 = this.A0b;
            if (str8 == null) {
                str8 = "";
            }
            long j10 = this.A0T;
            String str9 = this.A0a;
            String str10 = this.A1H.get();
            String str11 = this.A1J.get();
            String str12 = this.A1I.get();
            long j11 = this.A0I;
            long j12 = this.A0J;
            long j13 = this.A0K;
            int i8 = this.A01;
            long j14 = this.A0H;
            String str13 = this.A0l;
            boolean z10 = this.A0r;
            boolean z11 = this.A0s;
            boolean z12 = this.A0y;
            boolean z13 = this.A0p;
            boolean z14 = this.A0u;
            boolean z15 = this.A0q;
            boolean z16 = this.A0w;
            int i9 = this.A09;
            int i10 = this.A04;
            long j15 = this.A0L;
            String str14 = this.A0e;
            if (str14 == null) {
                str14 = "";
            }
            String str15 = this.A0j;
            if (str15 == null) {
                str15 = "";
            }
            String str16 = this.A18;
            long j16 = this.A0F;
            C51022cj c51022cj = new C51022cj(c08f, this.A1R, this.A0Y, this.A0Z, str, strA00, message, str2, str4, str6, str7, str8, str9, str10, str11, str12, str13, str14, str15, str16, this.A19, this.A0g, this.A0h, this.A0f, this.A0i, this.A1A, this.A1D, this.A0m, this.A0d, i, i2, i3, i4, i5, i6, i7, i8, i9, i10, this.A06, this.A03, this.A07, this.A05, j, jLongValue, jMax, jMax2, jMax3, j4, j5, j6, j7, j8, j9, j10, j11, j12, j13, j14, j15, j16, this.A0G, (long) Math.max(this.A12 - this.A0R, -1.0d), this.A0U, z2, z3, z4, z5, z6, z7, z8, z9, z, z10, z11, z12, z13, z14, z15, z16, this.A0v);
            long j17 = this.A1U.get();
            while (it.hasNext()) {
                C02S c02s = (C02S) it.next();
                try {
                    synchronized (c02s) {
                        C0CA c0caRemove = c02s.A02.remove(Long.valueOf(j17));
                        if (c0caRemove != null) {
                            if (c51022cj.readBytesLength > 0) {
                                String str17 = c0caRemove.A00;
                                c0caRemove.A00 = null;
                                if (str17 != null) {
                                    C06T c06t = c0caRemove.A04;
                                    Long lRemove = c06t.A05.remove(str17);
                                    if (lRemove != null) {
                                        c06t.A02 = Math.max(c06t.A02, Math.min(lRemove.longValue(), c06t.A03));
                                    }
                                }
                            }
                            C06T c06t2 = c0caRemove.A04;
                            long j18 = c51022cj.requestQueueDurationMs;
                            String str18 = c51022cj.exceptionMessage;
                            if (!c0caRemove.A01) {
                                long j19 = c0caRemove.A02;
                                if (j19 != -1 && c0caRemove.A03 == c06t2.A01 && !c51022cj.cancelled && ((str18 == null || str18.isEmpty()) && c51022cj.cacheType == C08f.NOT_CACHED && c51022cj.requestedLength == j19 && c51022cj.readBytesLength == j19 && j18 >= 0)) {
                                    long j20 = c51022cj.transferEndDurationMs;
                                    if (j20 >= j18 && jCurrentTimeMillis >= 0) {
                                        c06t2.A04 = Math.max(0L, Math.min(j20 - j18, 600000L));
                                        c06t2.A00 = jCurrentTimeMillis;
                                        c06t2.A03++;
                                    }
                                }
                            }
                        }
                    }
                } catch (RuntimeException e) {
                    Log.w("HttpTransferEventTracker", "HTTP transfer observer failed", e);
                }
            }
            if (vpsEventCallback != null) {
                vpsEventCallback.A2M(c51022cj);
            }
        }
    }

    public static final void A02(C02450As c02450As, HashMap map) {
        map.put("transfer_start_time_ms", Long.valueOf(c02450As.A0S));
        map.put("request_start_time_ms", Long.valueOf(c02450As.A0M));
        map.put("transfer_end_time_ms", Long.valueOf(c02450As.A0Q));
        map.put("transfer_end_lastcall_time_ms", Long.valueOf(SystemClock.elapsedRealtime()));
        map.put("first_chunk_transfer_end_time_ms", Long.valueOf(c02450As.A12));
        map.put("total_bytes", Integer.valueOf(c02450As.A02));
    }

    public final void A03(long j) {
        if (this.A0X == null) {
            A01(j, false);
        }
        if (this.A0Q == 0) {
            this.A0Q = SystemClock.elapsedRealtime();
        }
        C0KQ.A00(this.A16, this, 5);
    }

    @Override // X.C0CB
    public final void ADa(C0CR c0cr, C0CP c0cp, final int i, boolean z) {
        int i2;
        AnonymousClass096 anonymousClass096;
        this.A02 += i;
        VpsEventCallback vpsEventCallback = this.A15;
        if (vpsEventCallback != null && (anonymousClass096 = this.A0W) == AnonymousClass096.LIVE_VIDEO && this.A10) {
            final String str = this.A1C;
            final String str2 = this.A0o;
            if (str2 == null) {
                str2 = "";
            }
            String str3 = anonymousClass096.name;
            final String str4 = str3 != null ? str3 : "";
            vpsEventCallback.A2M(new AbstractC02980Cv(str, str2, str4, i) { // from class: X.0Cu
                public final int bytesTransferred;

                {
                    C06w c06w = C06w.LIVE_STREAM_SEGMENT_DOWNLOAD;
                    this.bytesTransferred = i;
                }
            });
        }
        if (!this.A0q || (i2 = this.A05) <= 0 || this.A02 < i2) {
            return;
        }
        this.A12 = SystemClock.elapsedRealtime();
    }

    @Override // X.C0BZ
    public final void AEZ(C08f c08f, long j, long j2, long j3) {
        C12060fs.A0P(c08f, 0);
        VpsEventCallback vpsEventCallback = this.A15;
        if (vpsEventCallback != null) {
            AnonymousClass096 anonymousClass096 = this.A0W;
            String str = this.A1C;
            Long l = this.A17.get();
            vpsEventCallback.A2M(new FirstDataSegmentCacheCheckEndEvent(c08f, str, anonymousClass096.value, l != null ? l.longValue() : 0L, j, j2, j3));
        }
    }

    @Override // X.C0BZ
    public final void AEa(long j, long j2) {
        Long l;
        VpsEventCallback vpsEventCallback = this.A15;
        if (vpsEventCallback != null) {
            AnonymousClass096 anonymousClass096 = this.A0W;
            Supplier<Long> supplier = this.A17;
            long jLongValue = 0;
            if (supplier.get() != null && (l = supplier.get()) != null) {
                jLongValue = l.longValue();
            }
            vpsEventCallback.A2M(new FirstDataSegmentCacheCheckStartEvent(this.A1C, anonymousClass096.value, jLongValue, j, j2));
        }
    }

    @Override // X.C0BZ
    public final void AGR() {
        long j = this.A1U.get();
        Iterator itA0H = C12060fs.A0H(this.A1E);
        while (itA0H.hasNext()) {
            try {
                ((C02S) itA0H.next()).A02(j);
            } catch (RuntimeException e) {
                Log.w("HttpTransferEventTracker", "HTTP transfer observer failed", e);
            }
        }
    }

    @Override // X.C0BZ
    public final void AHi() throws UnsupportedEncodingException {
        long j = this.A1U.get();
        Iterator itA0H = C12060fs.A0H(this.A1E);
        while (itA0H.hasNext()) {
            try {
                ((C02S) itA0H.next()).A02(j);
            } catch (RuntimeException e) {
                Log.w("HttpTransferEventTracker", "HTTP transfer observer failed", e);
            }
        }
        A01(SystemClock.elapsedRealtime(), true);
        if (this.A0Q == 0) {
            this.A0Q = SystemClock.elapsedRealtime();
        }
        C0KQ.A00(this.A16, this, 4);
    }

    @Override // X.C0CB
    public final void AHj(C0CR c0cr, C0CP c0cp, boolean z) {
        C12060fs.A0P(c0cp, 1);
        if (this.A1K && (!this.A0x || this.A1L)) {
            AtomicReference<String> atomicReference = this.A1I;
            C02480Av c02480AvA00 = C02480Av.A00(c0cp);
            atomicReference.set(c02480AvA00 != null ? c02480AvA00.A0S : null);
        }
        A03(SystemClock.elapsedRealtime());
    }

    @Override // X.C0BZ
    public final void AHk(IOException iOException) {
        C12060fs.A0P(iOException, 0);
        long j = this.A1U.get();
        Iterator it = this.A1E.iterator();
        C12060fs.A0L(it);
        while (it.hasNext()) {
            try {
                ((C02S) it.next()).A02(j);
            } catch (RuntimeException e) {
                Log.w("HttpTransferEventTracker", "HTTP transfer observer failed", e);
            }
        }
        this.A0X = iOException;
        if (iOException instanceof C05q) {
            C05q c05q = (C05q) iOException;
            Map<String, List<String>> map = c05q.headerFields;
            C12060fs.A0K(map);
            this.A0h = String.valueOf(C0BD.A01(C0MS.A02(map)));
            Map<String, List<String>> map2 = c05q.headerFields;
            C12060fs.A0K(map2);
            this.A0f = String.valueOf(C0BD.A04(C0MS.A02(map2), this.A1P));
            Map<String, List<String>> map3 = c05q.headerFields;
            C12060fs.A0K(map3);
            this.A0i = C0BD.A03("x-fb-one-variant", C0MS.A02(map3));
            if (c05q.responseCode == 416) {
                this.A0Z = Long.valueOf(C0MS.A00(c05q.headerFields, false));
            }
        }
        A01(SystemClock.elapsedRealtime(), false);
        if (this.A0Q == 0) {
            this.A0Q = SystemClock.elapsedRealtime();
        }
        this.A16.A01(new CallableC52382fl(this, 0, iOException));
    }

    @Override // X.C0DD
    public final void AHl(String str, Object obj) {
        C12060fs.A0P(str, 0);
        try {
            if ("X-FB-Connection-Quality".equals(str)) {
                this.A0c = (String) obj;
                return;
            }
            if ("up-ttfb".equals(str) && obj != null) {
                this.A0T = Long.parseLong((String) obj);
                return;
            }
            if ("x-fb-session-id".equals(str) && obj != null) {
                this.A0a = (String) obj;
                return;
            }
            if ("x-fb-conn-uuid-client".equals(str) && obj != null && this.A1K && (!this.A0x || this.A1L)) {
                this.A1H.set(obj);
                return;
            }
            if ("x-fb-ptm-uuid".equals(str) && obj != null && this.A1K && (!this.A0x || this.A1L)) {
                this.A1J.set(obj);
                return;
            }
            if ("x-fb-edge-hit".equals(str) && obj != null) {
                this.A0e = (String) obj;
                return;
            }
            if ("x-fb-origin-hit".equals(str) && obj != null) {
                this.A0j = (String) obj;
                return;
            }
            if ("x-fb-response-time-ms".equals(str) && obj != null) {
                this.A0F = Long.parseLong((String) obj);
                return;
            }
            if ("x-fb-dynamic-latest-segment-id".equals(str) && obj != null) {
                this.A06 = Integer.parseInt((String) obj);
                return;
            }
            if (!"x-fb-dynamic-predictive-response-chunk-size".equalsIgnoreCase(str) || obj == null) {
                if (!"x-fb-dynamic-client-wallclock-offset-ms".equalsIgnoreCase(str) || obj == null) {
                    return;
                }
                this.A0Y = Long.valueOf(Long.parseLong((String) obj));
                return;
            }
            try {
                this.A05 = Integer.parseInt((String) obj);
            } catch (NumberFormatException e) {
                Log.w("HttpTransferEventTracker", "Malformed chunk-size CDN header", e);
            }
        } catch (NumberFormatException e2) {
            Log.w("HttpTransferEventTracker", "Malformed numeric CDN header", e2);
        }
    }

    @Override // X.C0CB
    public final void AHm(C0CR c0cr, C0CP c0cp, boolean z) {
    }

    /* JADX WARN: Removed duplicated region for block: B:100:0x039c  */
    @Override // X.C0BZ
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AHn(X.C0CP r96, X.C08f r97) {
        /*
            Method dump skipped, instructions count: 1341
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02450As.AHn(X.0CP, X.08f):void");
    }

    @Override // X.C0CB
    public final void AHo(C0CR c0cr, C0CP c0cp, boolean z) throws UnsupportedEncodingException {
        VpsEventCallback vpsEventCallback;
        Long l;
        C12060fs.A0P(c0cp, 1);
        C02480Av c02480AvA00 = C02480Av.A00(c0cp);
        this.A0q = c02480AvA00.A0Y;
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        this.A0S = jElapsedRealtime;
        if (c0cp.A07 != null) {
            this.A11 = c02480AvA00.A0E;
        }
        if (this.A1V && this.A0N == 0 && (vpsEventCallback = this.A15) != null) {
            long j = this.A0M;
            long jLongValue = 0;
            if (j <= 0) {
                j = this.A0R;
            }
            IOException iOException = this.A0X;
            AnonymousClass096 anonymousClass096 = this.A0W;
            String message = iOException != null ? iOException.getMessage() : "";
            String str = this.A1C;
            Supplier<Long> supplier = this.A17;
            if (supplier.get() != null && (l = supplier.get()) != null) {
                jLongValue = l.longValue();
            }
            String strA00 = AbstractC06720Rx.A00(this.A0o);
            boolean z2 = this.A0x;
            String str2 = this.A1B;
            long j2 = this.A0R;
            long jMax = (long) Math.max(j - j2, -1.0d);
            long jMax2 = (long) Math.max(this.A0S - j2, -1.0d);
            int i = this.A0B;
            C08f c08f = this.A0V;
            boolean z3 = this.A1F.get();
            boolean z4 = this.A1G.get();
            String str3 = this.A0k;
            long j3 = this.A0D;
            long j4 = this.A0E;
            int i2 = anonymousClass096.value;
            long j5 = this.A0N;
            int i3 = this.A0A;
            String str4 = this.A0n;
            String str5 = this.A0c;
            int i4 = this.A08;
            long j6 = this.A0C;
            boolean z5 = this.A0t;
            int i5 = this.A00;
            long j7 = this.A0O;
            long j8 = this.A0P;
            boolean z6 = this.A1M;
            boolean z7 = this.A1N;
            boolean z8 = this.A0z;
            String str6 = this.A0b;
            long j9 = this.A0T;
            String str7 = this.A0a;
            long j10 = this.A0I;
            long j11 = this.A0J;
            long j12 = this.A0K;
            int i6 = this.A01;
            long j13 = this.A0H;
            String str8 = this.A0l;
            boolean z9 = this.A0r;
            boolean z10 = this.A0s;
            boolean z11 = this.A0y;
            boolean z12 = this.A0p;
            boolean z13 = this.A0u;
            boolean z14 = this.A0q;
            boolean z15 = this.A0w;
            int i7 = this.A09;
            int i8 = this.A04;
            long j14 = this.A0L;
            vpsEventCallback.A2M(new C51032ck(c08f, this.A0Y, this.A0Z, str, strA00, message, str2, str3, str4, str5, str6, str7, str8, this.A0e, this.A0j, this.A18, this.A19, this.A0g, this.A0h, this.A0f, this.A0i, this.A1A, this.A1D, i, i2, i3, i4, i5, i6, i7, i8, this.A06, this.A03, this.A07, this.A05, jElapsedRealtime, jLongValue, jMax, jMax2, j3, j4, j5, j6, j7, j8, j9, j10, j11, j12, j13, j14, this.A0F, this.A0G, z2, z3, z4, z5, z6, z7, z8, z9, z10, z11, z12, z13, z14, z15));
        }
        final String str9 = this.A0o;
        AnonymousClass096 anonymousClass0962 = this.A0W;
        VpsEventCallback vpsEventCallback2 = this.A15;
        if (vpsEventCallback2 != null && str9 != null && anonymousClass0962 == AnonymousClass096.LIVE_MANIFEST && this.A10) {
            final String str10 = this.A1C;
            final String str11 = anonymousClass0962.name;
            final long jCurrentTimeMillis = System.currentTimeMillis();
            vpsEventCallback2.A2M(new AbstractC02980Cv(jCurrentTimeMillis, str10, str9, str11) { // from class: X.0Ct
                public final long time;

                {
                    super(C06w.LIVE_STREAM_MANIFEST_FETCH, str10, str9, str11);
                    this.time = jCurrentTimeMillis;
                }
            });
        }
        this.A16.A01(new CallableC52372fk(this, 7));
    }

    @Override // X.C0BZ
    public final void ALc(long j) {
        this.A0Z = Long.valueOf(j);
    }

    @Override // X.C0BZ
    public final void ALf(String str) {
        C12060fs.A0P(str, 0);
        this.A0d = str;
    }

    @Override // X.C0BZ
    public final void ALq(boolean z) {
        this.A0v = z;
    }
}
