package X;

import android.os.SystemClock;
import com.facebook.quicklog.QuickPerformanceLogger;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0F8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0F8 implements C0EN {
    public long A00;
    public long A02;
    public long A03;
    public C0OP A04;
    public C03440Eq A05;
    public C03440Eq A06;
    public String A07;
    public String A08;
    public boolean A09;
    public final C18150sE A0A;
    public final C0F6 A0B;
    public final C0FA A0D;
    public final C0F9 A0E;
    public final C0FF A0F;
    public final C0OV<?> A0M;
    public final C03590Ff A0N;
    public volatile C03640Fn A0R;
    public volatile C0FB A0S;
    public volatile Boolean A0T;
    public volatile Boolean A0U;
    public final InterfaceC16980pn A0L = AbstractC36071nI.A00(C1VU.A0C, new C12780hR(this, 11));
    public final C0OU A0O = new C0OU();
    public final AtomicBoolean A0I = AnonymousClass000.A11(false);
    public final AtomicLong A0Q = new AtomicLong(0);
    public final AtomicBoolean A0P = AnonymousClass000.A11(false);
    public final C0FO A0C = new C0FO(new C17950rj(this, 2));
    public final ConcurrentLinkedQueue<C0FR> A0G = new ConcurrentLinkedQueue<>();
    public final AtomicBoolean A0J = AnonymousClass000.A11(false);
    public final AtomicReference<Runnable> A0K = new AtomicReference<>(null);
    public final AtomicBoolean A0H = AnonymousClass000.A11(false);
    public long A01 = -1;

    public C0F8(C0OV c0ov, C18150sE c18150sE, C0F6 c0f6, C0FA c0fa, C03590Ff c03590Ff, C0FF c0ff) {
        this.A0M = c0ov;
        this.A0N = c03590Ff;
        this.A0F = c0ff;
        this.A0A = c18150sE;
        this.A0B = c0f6;
        this.A0D = c0fa;
        this.A0E = new C0F9(c03590Ff, c0ff);
    }

    private final C03550Fb A00() {
        C0FB c0fb = this.A0S;
        if (c0fb != null) {
            return c0fb.A00();
        }
        long j = this.A02;
        C03550Fb c03550Fb = new C03550Fb();
        Map<String, Object> map = c03550Fb.A00;
        map.put("current_watching_module", "video");
        map.put("media_id", Long.valueOf(j));
        map.put("tracking_type", C0FJ.ORGANIC.mValue);
        return c03550Fb;
    }

    public static final C0FZ A01(AnonymousClass005 anonymousClass005, boolean z) {
        C0FZ c0fz = new C0FZ();
        long j = anonymousClass005.A04;
        Long lValueOf = Long.valueOf(j + anonymousClass005.A08);
        Map<String, Object> map = c0fz.A00;
        map.put("total_frame_count", lValueOf);
        map.put("dropped_frame_count", Long.valueOf(j));
        map.put("large_dropped_frame_count", Long.valueOf(anonymousClass005.A05));
        map.put("very_large_dropped_frame_count", Long.valueOf(anonymousClass005.A0A));
        map.put("dropped_frame_bucketized", anonymousClass005.A0e);
        if (z) {
            map.put("hdr_frame_count", Long.valueOf(anonymousClass005.A0J));
        }
        String str = anonymousClass005.A0g;
        C12060fs.A0O(str);
        if (str.length() > 0) {
            map.put("renderer_type", str);
        }
        int i = anonymousClass005.A03;
        map.put("avg_decode_time", Long.valueOf(anonymousClass005.A02));
        map.put("avg_render_time", Long.valueOf(i));
        String str2 = anonymousClass005.A0i;
        if (str2.length() != 0) {
            map.put("video_decoder_name", AnonymousClass001.A0h(str2));
        }
        map.put("is_black_screen_detected", false);
        return c0fz;
    }

    public static C03640Fn A02(C0F8 c0f8, String str) {
        return c0f8.A0D.A00(c0f8.A0R, str);
    }

    public static final String A03(C0F8 c0f8) {
        String str;
        C0FB c0fb = c0f8.A0S;
        if (c0fb == null) {
            return "DEFAULT_TOKEN";
        }
        C03610Fi c03610Fi = c0fb.A01;
        synchronized (c03610Fi) {
            str = c03610Fi.A00;
            if (str == null) {
                str = "";
            }
        }
        return str;
    }

    private final void A04() throws JSONException {
        ConcurrentLinkedQueue<C0FR> concurrentLinkedQueue = this.A0G;
        if (concurrentLinkedQueue.isEmpty()) {
            return;
        }
        ArrayList arrayListA0v = AnonymousClass000.A0v(concurrentLinkedQueue);
        long jCurrentTimeMillis = System.currentTimeMillis();
        String string = null;
        if (!arrayListA0v.isEmpty()) {
            try {
                JSONObject jSONObjectA13 = AnonymousClass000.A13();
                jSONObjectA13.put("currentTimeMs", jCurrentTimeMillis);
                jSONObjectA13.put("streamId", ((C0FR) arrayListA0v.get(0)).A03);
                HashMap mapA0w = AnonymousClass000.A0w();
                HashMap mapA0w2 = AnonymousClass000.A0w();
                HashSet hashSetA0x = AnonymousClass000.A0x();
                Iterator it = arrayListA0v.iterator();
                while (it.hasNext()) {
                    C0FR c0fr = (C0FR) it.next();
                    for (long j : c0fr.A04) {
                        JSONObject jSONObjectA132 = AnonymousClass000.A13();
                        jSONObjectA132.put("id", j);
                        jSONObjectA132.put("timeMs", c0fr.A02);
                        Integer numValueOf = Integer.valueOf(c0fr.A01);
                        if (!hashSetA0x.contains(numValueOf)) {
                            hashSetA0x.add(numValueOf);
                        }
                        if (c0fr.A00 == 0) {
                            Object jSONArray = mapA0w.get(numValueOf);
                            if (jSONArray == null) {
                                jSONArray = new JSONArray();
                                mapA0w.put(numValueOf, jSONArray);
                            }
                            ((JSONArray) jSONArray).put(jSONObjectA132);
                        } else {
                            Object jSONArray2 = mapA0w2.get(numValueOf);
                            if (jSONArray2 == null) {
                                jSONArray2 = new JSONArray();
                                mapA0w2.put(numValueOf, jSONArray2);
                            }
                            ((JSONArray) jSONArray2).put(jSONObjectA132);
                        }
                    }
                }
                Iterator it2 = hashSetA0x.iterator();
                while (it2.hasNext()) {
                    int iA0K = AnonymousClass002.A0K(it2);
                    JSONObject jSONObjectA133 = AnonymousClass000.A13();
                    Integer numValueOf2 = Integer.valueOf(iA0K);
                    if (mapA0w.containsKey(numValueOf2)) {
                        jSONObjectA133.put("dl", mapA0w.get(numValueOf2));
                    }
                    if (mapA0w2.containsKey(numValueOf2)) {
                        jSONObjectA133.put("dis", mapA0w2.get(numValueOf2));
                    }
                    jSONObjectA13.put(String.valueOf(iA0K), jSONObjectA133);
                }
                string = jSONObjectA13.toString();
            } catch (JSONException e) {
                C18D.A05("LatencyMeasureFrameLog", "Unable to build latency measure frame JSON", e);
            }
        }
        concurrentLinkedQueue.clear();
        if (string == null || string.length() == 0) {
            return;
        }
        C0FZ c0fz = new C0FZ();
        AbstractC03540Fa.A00(c0fz, "live_latency_frames", string);
        A0L(c0fz);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0053  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0057 A[PHI: r4 r6
  0x0057: PHI (r4v2 java.lang.String) = (r4v3 java.lang.String), (r4v0 java.lang.String) binds: [B:14:0x0055, B:65:0x017d] A[DONT_GENERATE, DONT_INLINE]
  0x0057: PHI (r6v3 java.lang.String) = (r6v4 java.lang.String), (r6v0 java.lang.String) binds: [B:14:0x0055, B:65:0x017d] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0098  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x012b  */
    /* JADX WARN: Removed duplicated region for block: B:81:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A05(X.C0FK r55, X.C0FI r56, X.C0F8 r57, X.C002200u r58, java.lang.String r59, java.lang.String r60) {
        /*
            Method dump skipped, instructions count: 420
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0F8.A05(X.0FK, X.0FI, X.0F8, X.00u, java.lang.String, java.lang.String):void");
    }

    public static final void A06(C0FZ c0fz, C0F8 c0f8, String str, boolean z) {
        C0FB c0fb;
        if (c0fz != null) {
            String strA03 = A03(c0f8);
            if (str == null || str.equals(strA03)) {
                C03640Fn c03640FnA02 = A02(c0f8, strA03);
                long jA0D = (int) c0f8.A0B.A00.A0D();
                C0F9 c0f9 = c0f8.A0E;
                C35591mW c35591mW = new C35591mW();
                String[] strArr = C0FC.A00;
                int i = 0;
                do {
                    String str2 = strArr[i];
                    Object obj = c0fz.A00.get(str2);
                    if (obj != null) {
                        c35591mW.put(str2, obj.toString());
                    }
                    i++;
                } while (i < 15);
                c0f9.A02(strA03, AbstractC35561mT.A07(c35591mW));
                if (c03640FnA02 != null) {
                    c03640FnA02.A04(c0fz, "tags_changed", strA03, jA0D, c0f8.A03, SystemClock.elapsedRealtime());
                } else {
                    if (!z || (c0fb = c0f8.A0S) == null) {
                        return;
                    }
                    c0fb.A02.A00.put(strA03, c0fz);
                }
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:48:0x0129  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A07(X.C0OP r61, X.C0F8 r62, X.C0FB r63, java.lang.String r64, long r65) {
        /*
            Method dump skipped, instructions count: 687
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0F8.A07(X.0OP, X.0F8, X.0FB, java.lang.String, long):void");
    }

    public static final void A08(C0F8 c0f8) {
        C0FF c0ff = c0f8.A0F;
        if (!(c0ff.mFixLeakInPlayerListener && c0f8.A0H.get()) && c0ff.mEnableHeartbeat) {
            long j = c0f8.A0I.get() ? c0ff.mHeartbeatDelayMsForAds : c0ff.mHeartbeatDelayMsForOrganic;
            if (j != -1) {
                C0FA c0fa = c0f8.A0D;
                c0fa.A01();
                C0E3 c0e3 = c0f8.A0B.A00;
                if (c0e3.A0M() && c0e3.A0M()) {
                    String strA03 = A03(c0f8);
                    C03640Fn c03640FnA00 = c0fa.A00(c0f8.A0R, strA03);
                    long jA0D = (int) c0e3.A0D();
                    if (c03640FnA00 != null) {
                        c03640FnA00.A02(null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, "heartbeat", strA03, null, null, null, null, null, null, null, jA0D, c0f8.A03, SystemClock.elapsedRealtime(), false);
                        c03640FnA00.A01(1L);
                    }
                    Runnable c0fv = (c0ff.mEnableWeakReferenceInHeartbeatRunnable || c0ff.mFixLeakInPlayerListener) ? (Runnable) c0f8.A0L.getValue() : new C0FV(c0f8);
                    C18150sE c18150sE = c0f8.A0A;
                    C12060fs.A0P(c0fv, 2);
                    c18150sE.A00(c0fv, j);
                }
            }
        }
    }

    public static final void A09(C0F8 c0f8, int i, int i2) {
        C0FZ c0fz = new C0FZ();
        Long lValueOf = Long.valueOf(i);
        Map<String, Object> map = c0fz.A00;
        map.put("video_width", lValueOf);
        map.put("video_height", Long.valueOf(i2));
        c0f8.A0L(c0fz);
    }

    public static final void A0A(C0F8 c0f8, C002200u c002200u, C000900h c000900h, AnonymousClass005 anonymousClass005, String str) {
        if (c0f8.A0F.mEnableSuppressingError && c0f8.A0P.getAndSet(false)) {
            return;
        }
        long jA0D = (int) c0f8.A0B.A00.A0D();
        C03560Fc c03560Fc = new C03560Fc();
        Map<String, Object> map = c03560Fc.A00;
        map.put("name", "failed_playing");
        map.put("type", "failed_playing");
        EnumC001800q enumC001800q = c002200u.A01;
        String string = enumC001800q.toString();
        map.put("code", string);
        map.put("error", enumC001800q.name());
        String str2 = c002200u.A03;
        map.put("description", str2);
        String string2 = c002200u.A02.toString();
        map.put("domain", string2);
        map.put("last_encoding_tag", c0f8.A07);
        long j = c000900h.A02;
        if (j > 0) {
            c0f8.A03 = j;
        }
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        long j2 = c0f8.A03;
        Long lA01 = C0FC.A01(c000900h, anonymousClass005);
        C03640Fn c03640FnA00 = c0f8.A0D.A00(c0f8.A0R, str);
        if (c03640FnA00 != null) {
            c03640FnA00.A02(c03560Fc, null, null, null, null, null, null, null, null, null, null, lA01, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, "error", str, null, null, null, null, null, null, null, jA0D, j2, jElapsedRealtime, false);
            c03640FnA00.A01(1L);
            C0F9 c0f9 = c0f8.A0E;
            String strA03 = A03(c0f8);
            C12060fs.A0K(str2);
            C12060fs.A0R(string, 1, string2);
            C0F9.A00(C0FE.A0D, c0f9, strA03);
            C03590Ff c03590Ff = c0f9.A00;
            int iHashCode = strA03.hashCode();
            QuickPerformanceLogger quickPerformanceLogger = c03590Ff.A00;
            if (quickPerformanceLogger != null) {
                quickPerformanceLogger.markerAnnotate(409476402, iHashCode, "ERROR_CODE", string);
            }
            if (quickPerformanceLogger != null) {
                quickPerformanceLogger.markerAnnotate(409476402, iHashCode, "ERROR_DESCRIPTION", str2);
            }
            if (quickPerformanceLogger != null) {
                quickPerformanceLogger.markerAnnotate(409476402, iHashCode, "ERROR_DOMAIN", string2);
            }
            C0F9.A01(c0f9, strA03);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x005a  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x005e  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0077  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0093 A[PHI: r45 r47
  0x0093: PHI (r45v1 java.lang.Long) = (r45v4 java.lang.Long), (r45v6 java.lang.Long) binds: [B:36:0x0091, B:34:0x008d] A[DONT_GENERATE, DONT_INLINE]
  0x0093: PHI (r47v0 java.lang.Long) = (r47v3 java.lang.Long), (r47v4 java.lang.Long) binds: [B:36:0x0091, B:34:0x008d] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:39:0x009d A[PHI: r45 r47
  0x009d: PHI (r45v3 java.lang.Long) = (r45v1 java.lang.Long), (r45v4 java.lang.Long) binds: [B:38:0x009b, B:36:0x0091] A[DONT_GENERATE, DONT_INLINE]
  0x009d: PHI (r47v2 java.lang.Long) = (r47v0 java.lang.Long), (r47v3 java.lang.Long) binds: [B:38:0x009b, B:36:0x0091] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00ab  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00dd  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0167  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x017f  */
    /* JADX WARN: Removed duplicated region for block: B:62:0x0195  */
    /* JADX WARN: Removed duplicated region for block: B:68:0x01a9  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x01ad  */
    /* JADX WARN: Removed duplicated region for block: B:74:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A0B(X.C0F8 r64, X.C000900h r65, X.AnonymousClass005 r66) {
        /*
            Method dump skipped, instructions count: 444
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0F8.A0B(X.0F8, X.00h, X.005):void");
    }

    public static final void A0C(C0F8 c0f8, C000900h c000900h, AnonymousClass005 anonymousClass005, String str) {
        long j = c000900h.A02;
        if (j > 0) {
            c0f8.A03 = j;
        }
        long jA02 = anonymousClass005.A02();
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        long j2 = c0f8.A03;
        String strA03 = A03(c0f8);
        Long lA01 = C0FC.A01(c000900h, anonymousClass005);
        Boolean bool = anonymousClass005.A0a;
        C03640Fn c03640FnA00 = c0f8.A0D.A00(c0f8.A0R, str);
        if (c03640FnA00 != null) {
            c03640FnA00.A02(null, null, null, null, bool, null, null, null, null, null, null, lA01, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, "cancelled", strA03, null, null, null, null, null, null, null, jA02, j2, jElapsedRealtime, false);
            c03640FnA00.A01(1L);
            C0F9 c0f9 = c0f8.A0E;
            String strA032 = A03(c0f8);
            C0F9.A00(C0FE.A04, c0f9, strA032);
            C0F9.A01(c0f9, strA032);
        }
    }

    public static final void A0D(final C0F8 c0f8, C000900h c000900h, AnonymousClass005 anonymousClass005, String str) {
        String str2 = str;
        String strA03 = A03(c0f8);
        C0OV<?> c0ov = c0f8.A0M;
        C0FF c0ff = c0f8.A0F;
        C0OU.A00(c0ov, c0f8.A00(), c0ff, "client_video_started_playing", null);
        C03550Fb c03550FbA00 = c0f8.A00();
        String str3 = c0ff.mEnableStartState ? c0f8.A0D.A02(c0f8.A02, true) ? "started" : "unpaused" : null;
        SystemClock.elapsedRealtime();
        long j = c000900h.A02;
        if (j <= 0) {
            j = anonymousClass005.A0s;
        }
        c0f8.A03 = j;
        long jA02 = anonymousClass005.A02();
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        C0E3 c0e3 = c0f8.A0B.A00;
        long j2 = c0e3.A0Y;
        long j3 = c0f8.A03;
        C03640Fn c03640FnA02 = A02(c0f8, strA03);
        if (c03640FnA02 != null) {
            c03640FnA02.A03(c03550FbA00);
            c03640FnA02.A02(null, null, null, null, null, null, null, null, null, null, Long.valueOf(j2), null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, "started_playing", strA03, str3, null, null, String.valueOf(j2), null, null, null, jA02, j3, jElapsedRealtime, false);
            if (c0f8.A0Q.getAndSet(c0e3.A0Y) != c0e3.A0Y) {
                C0FB c0fb = c0f8.A0S;
                if ((c0fb != null ? c0fb.A05 : null) == C1VU.A06) {
                    str2 = null;
                }
                C0FZ c0fz = new C0FZ();
                if (str2 != null) {
                    Map<String, Object> map = c0fz.A00;
                    map.put("fb_manifest_identifier", str2);
                    map.put("dash_manifest_identifier", str2);
                }
                Boolean boolValueOf = Boolean.valueOf(c000900h.A0B);
                Map<String, Object> map2 = c0fz.A00;
                map2.put("is_predictive_playback", boolValueOf);
                String str4 = anonymousClass005.A0t;
                if (str4 != null) {
                    map2.put("client_latency_setting", str4);
                }
                String str5 = anonymousClass005.A0h;
                if ("DASH_LIVE".equals(str5) || "MOQ_LIVE".equals(str5)) {
                    String str6 = anonymousClass005.A0f;
                    if (str6 != null) {
                        map2.put("initial_manifest_source", str6);
                    }
                    Boolean bool = anonymousClass005.A0X;
                    if (bool != null) {
                        map2.put("inline_manifest_provided", bool);
                    }
                }
                map2.put("is_mixed_codec_manifest", Boolean.valueOf(anonymousClass005.A0m));
                int i = anonymousClass005.A07;
                map2.put("available_qualities_count", Long.valueOf(i));
                map2.put("is_abr_enabled", Boolean.valueOf(i > 1));
                map2.put("warmed", false);
                String str7 = anonymousClass005.A0i;
                if (str7.length() != 0) {
                    map2.put("video_decoder_name", AnonymousClass001.A0h(str7));
                }
                c0f8.A0L(c0fz);
                final C0FB c0fb2 = c0f8.A0S;
                if (c0fb2 != null) {
                    final String strA032 = A03(c0f8);
                    c0f8.A0A.A00(new Runnable() { // from class: X.0FG
                        public static final String __redex_internal_original_name = "PlayerListener$fetchTagMetadataInBackground$runnable$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            C03640Fn c03640FnA022;
                            C0F8 c0f82 = this.A00;
                            String strA033 = C0F8.A03(c0f82);
                            String str8 = strA032;
                            if (strA033.equals(str8)) {
                                C0FB c0fb3 = c0f82.A0S;
                                C0FB c0fb4 = c0fb2;
                                if (c0fb3 == c0fb4 && C0F8.A03(c0f82).equals(str8) && c0f82.A0S == c0fb4 && c0f82.A0F.gen.cache_attribution_id_v2_root) {
                                    C03550Fb c03550FbA002 = c0fb4.A00();
                                    if (C0F8.A03(c0f82).equals(str8) && c0f82.A0S == c0fb4 && (c03640FnA022 = C0F8.A02(c0f82, str8)) != null) {
                                        c03640FnA022.A03(c03550FbA002);
                                    }
                                }
                            }
                        }
                    }, 0L);
                }
            }
            c0f8.A08 = strA03;
            C0F9.A00(C0FE.A0R, c0f8.A0E, strA03);
            c0f8.A0J.set(false);
            c0f8.A09 = true;
            c0f8.A01 = anonymousClass005.A08;
            c0f8.A00 = SystemClock.elapsedRealtime();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0054  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A0E(X.C0F8 r54, X.C000900h r55, X.AnonymousClass005 r56, java.lang.String r57, long r58) throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 263
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0F8.A0E(X.0F8, X.00h, X.005, java.lang.String, long):void");
    }

    public static final void A0F(C0F8 c0f8, C000900h c000900h, AnonymousClass005 anonymousClass005, String str, boolean z) throws JSONException {
        long j = c000900h.A02;
        if (j > 0) {
            c0f8.A03 = j;
        }
        c0f8.A04();
        C0FF c0ff = c0f8.A0F;
        if (c0ff.gen.enable_dropped_frames_metadata) {
            C0FB c0fb = c0f8.A0S;
            if (c0fb != null) {
                c0fb.A00.get();
            }
            c0f8.A0L(A01(anonymousClass005, c0ff.gen.enable_hdr_frame_count_metadata));
        }
        long jA02 = anonymousClass005.A02();
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        long j2 = c0f8.A03;
        long j3 = c0f8.A0B.A00.A0Y;
        C03640Fn c03640FnA00 = c0f8.A0D.A00(c0f8.A0R, str);
        if (c03640FnA00 != null) {
            c03640FnA00.A02(null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, "completed", str, null, null, null, null, null, null, null, jA02, j2, jElapsedRealtime, z);
            c03640FnA00.A01(1L);
            if (z) {
                c03640FnA00.A02(null, null, null, null, null, null, null, null, null, null, Long.valueOf(j3), null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, "started_playing", str, null, null, null, String.valueOf(j3), null, null, null, 0L, j2, jElapsedRealtime, true);
                SystemClock.elapsedRealtime();
            }
            c0f8.A0K(anonymousClass005, A03(c0f8));
            C0F9 c0f9 = c0f8.A0E;
            String strA03 = A03(c0f8);
            if (c0f9.A01.mEnablePlaybackStateQplLogger) {
                C03590Ff c03590Ff = c0f9.A00;
                int iHashCode = strA03.hashCode();
                long j4 = anonymousClass005.A02;
                QuickPerformanceLogger quickPerformanceLogger = c03590Ff.A00;
                if (quickPerformanceLogger != null) {
                    quickPerformanceLogger.markerAnnotate(409476402, iHashCode, "AVG_DECODE_TIME_MS", j4);
                }
                long j5 = anonymousClass005.A03;
                if (quickPerformanceLogger != null) {
                    quickPerformanceLogger.markerAnnotate(409476402, iHashCode, "AVG_RENDER_TIME_MS", j5);
                }
            }
            C0F9.A00(C0FE.A06, c0f9, strA03);
            c0f8.A0J.set(false);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x000f  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x0145 A[PHI: r8
  0x0145: PHI (r8v1 boolean) = (r8v0 boolean), (r8v3 boolean) binds: [B:7:0x0010, B:9:0x0018] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0012 A[PHI: r8
  0x0012: PHI (r8v3 boolean) = (r8v0 boolean), (r8v4 boolean) binds: [B:7:0x0010, B:5:0x000d] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A0G(X.C0F8 r9, X.C03440Eq r10) {
        /*
            Method dump skipped, instructions count: 328
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0F8.A0G(X.0F8, X.0Eq):void");
    }

    public static final void A0H(C0F8 c0f8, AnonymousClass005 anonymousClass005) {
        Integer num;
        C0OV<?> c0ov = c0f8.A0M;
        C0FF c0ff = c0f8.A0F;
        C0OU.A00(c0ov, c0f8.A00(), c0ff, "client_video_requested_playing", null);
        String strA03 = A03(c0f8);
        C0FO c0fo = c0f8.A0C;
        try {
            throw AnonymousClass000.A0p();
        } catch (Throwable unused) {
            Long lValueOf = null;
            synchronized (c0fo) {
                String str = c0ff.mEnableStartState ? c0f8.A0D.A02(c0f8.A02, false) ? "started" : "unpaused" : null;
                Boolean bool = anonymousClass005 != null ? anonymousClass005.A0Z : null;
                long jElapsedRealtime = SystemClock.elapsedRealtime();
                long j = c0f8.A0B.A00.A0Y;
                if (anonymousClass005 != null && (num = anonymousClass005.A0d) != null) {
                    lValueOf = Long.valueOf(num.intValue());
                }
                C03640Fn c03640FnA02 = A02(c0f8, strA03);
                if (c03640FnA02 != null) {
                    c03640FnA02.A02(null, null, null, bool, null, null, null, null, null, null, Long.valueOf(j), null, lValueOf, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, "requested_playing", strA03, str, null, null, String.valueOf(j), null, null, null, 0L, c0f8.A03, jElapsedRealtime, false);
                    C0F9.A00(C0FE.A0M, c0f8.A0E, strA03);
                    c0f8.A0J.set(false);
                }
            }
        }
    }

    public static final void A0I(C0F8 c0f8, AnonymousClass005 anonymousClass005, long j, boolean z) {
        Long lValueOf;
        Long lValueOf2;
        String strA03 = A03(c0f8);
        if (c0f8.A0F.gen.enable_induced_in_play_stall_config_logging) {
            lValueOf = anonymousClass005.A0b != null ? Long.valueOf(r0.intValue()) : null;
            lValueOf2 = anonymousClass005.A0c != null ? Long.valueOf(r0.intValue()) : null;
        } else {
            lValueOf = null;
            lValueOf2 = null;
        }
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        Boolean bool = c0f8.A0U;
        c0f8.A0U = null;
        Boolean bool2 = c0f8.A0T;
        c0f8.A0T = null;
        C03640Fn c03640FnA02 = A02(c0f8, strA03);
        if (c03640FnA02 != null) {
            c03640FnA02.A02(null, Boolean.valueOf(z), null, null, null, bool, bool2, null, null, null, null, null, null, lValueOf, lValueOf2, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, "stopped_buffering", strA03, null, null, null, null, null, null, null, j, c0f8.A03, jElapsedRealtime, false);
            C0F9 c0f9 = c0f8.A0E;
            boolean zA0M = c0f8.A0B.A00.A0M();
            Map<String, C0FH> map = c0f9.A02;
            C0FH c0fh = map.get(strA03);
            if (c0fh == null) {
                c0fh = new C0FH();
                map.put(strA03, c0fh);
            }
            if (c0fh.A06.A00 == C1VU.A01 || !zA0M) {
                return;
            }
            C0F9.A00(C0FE.A0P, c0f9, strA03);
        }
    }

    public static final void A0J(C0F8 c0f8, String str) {
        String strA03 = A03(c0f8);
        C0E3 c0e3 = c0f8.A0B.A00;
        long jA0D = (int) c0e3.A0D();
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        long j = c0e3.A0Y;
        C03640Fn c03640FnA00 = c0f8.A0D.A00(c0f8.A0R, strA03);
        if (c03640FnA00 != null) {
            c03640FnA00.A02(null, null, null, null, null, null, null, null, null, null, Long.valueOf(j), null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, "requested_seek", strA03, null, str, null, String.valueOf(j), null, null, null, jA0D, c0f8.A03, jElapsedRealtime, false);
        }
    }

    private final void A0K(AnonymousClass005 anonymousClass005, String str) {
        if (this.A09) {
            long j = this.A01;
            if (j < 0 || anonymousClass005.A08 != j) {
                return;
            }
            long j2 = this.A00;
            if (j2 > 0) {
                long jElapsedRealtime = SystemClock.elapsedRealtime() - j2;
                if (jElapsedRealtime > 5000) {
                    C0F9 c0f9 = this.A0E;
                    if (c0f9.A01.mEnablePlaybackStateQplLogger) {
                        C0F9.A00(C0FE.A08, c0f9, str);
                        C03590Ff c03590Ff = c0f9.A00;
                        int iHashCode = str.hashCode();
                        QuickPerformanceLogger quickPerformanceLogger = c03590Ff.A00;
                        if (quickPerformanceLogger != null) {
                            quickPerformanceLogger.markerAnnotate(409476402, iHashCode, "STALL_DURATION_MS", jElapsedRealtime);
                        }
                    }
                }
            }
        }
    }

    public final void A0L(C0FZ c0fz) {
        A06(c0fz, this, null, true);
    }

    public final void A0M(C002200u c002200u, C000900h c000900h, AnonymousClass005 anonymousClass005, String str) {
        C12060fs.A0T(anonymousClass005, c000900h);
        C12060fs.A0P(str, 3);
        C0FF c0ff = this.A0F;
        if (c0ff.mEnableMoveOffListenerDispatcher) {
            if (!c0ff.mEnableErrorLoggingSuppression) {
                A0A(this, c002200u, c000900h, anonymousClass005, str);
            } else {
                this.A0K.set(new RunnableC03490Ev(this, c002200u, c000900h, anonymousClass005, str));
            }
        }
    }

    @Override // X.C0EN
    public final void ADM(int i) {
    }

    @Override // X.C0EN
    public final /* synthetic */ void ADP(C03440Eq c03440Eq) {
    }

    @Override // X.C0EN
    public final /* synthetic */ void ADX(String str, long j) {
    }

    @Override // X.C0EN
    public final /* synthetic */ void ADi(String str, boolean z) {
    }

    @Override // X.C0EN
    public final /* synthetic */ void ADj(String str, boolean z) {
    }

    @Override // X.C0EN
    public final void ADr(List<AnonymousClass067> list) {
    }

    @Override // X.C0EN
    public final void ADt(long j, String str, boolean z) {
        C12060fs.A0P(str, 0);
        if (z) {
            C0F9 c0f9 = this.A0E;
            String strA03 = A03(this);
            if (c0f9.A01.mEnablePlaybackStateQplLogger) {
                C0F9.A00(C0FE.A07, c0f9, strA03);
                C03590Ff c03590Ff = c0f9.A00;
                int iHashCode = strA03.hashCode();
                QuickPerformanceLogger quickPerformanceLogger = c03590Ff.A00;
                if (quickPerformanceLogger != null) {
                    quickPerformanceLogger.markerAnnotate(409476402, iHashCode, "DECODER_NAME", str);
                }
                if (quickPerformanceLogger != null) {
                    quickPerformanceLogger.markerAnnotate(409476402, iHashCode, "DECODER_INIT_DURATION_MS", j);
                }
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Eq;JLjava/lang/String;Ljava/util/List<Ljava/lang/String;>;Z)V */
    @Override // X.C0EN
    public final void AE0(C03440Eq c03440Eq, String str, List list, long j, boolean z) {
        C12060fs.A0U(c03440Eq, str);
        if (this.A0F.mEnableMoveOffListenerDispatcher) {
            return;
        }
        A0G(this, c03440Eq);
    }

    @Override // X.C0EN
    public final void AE1(C011805i c011805i) {
        if (c011805i != null) {
            C0FZ c0fz = new C0FZ();
            C011705h c011705h = c011805i.A02;
            int i = c011805i.A00;
            int i2 = c011805i.A01;
            C0FB c0fb = this.A0S;
            if ((c0fb != null ? c0fb.A05 : null) == C1VU.A04) {
                C08f c08f = c011705h.A00;
                AbstractC03540Fa.A00(c0fz, "video_cached", Boolean.valueOf(c08f != null && (c08f == C08f.CACHED || c08f == C08f.SEMI_CACHED)));
            }
            Long lValueOf = Long.valueOf(i);
            Map<String, Object> map = c0fz.A00;
            map.put("first_frame_avg_decode_time", lValueOf);
            map.put("first_frame_avg_render_time", Long.valueOf(i2));
            A0L(c0fz);
        }
    }

    @Override // X.C0EN
    public final void AEF(C002200u c002200u, String str, String str2, String str3, long j) {
        C12060fs.A0S(str2, 3, str3);
        if (this.A0F.mEnableMoveOffListenerDispatcher) {
            return;
        }
        A05(C0FK.UNKNOWN, C0FI.UNKNOWN, this, c002200u, str3, str2);
    }

    @Override // X.C0EN
    public final /* synthetic */ void AEc() {
    }

    @Override // X.C0EN
    public final /* synthetic */ void AEe(String str, long j) {
    }

    @Override // X.C0EN
    public final /* synthetic */ void AEm(C0CJ c0cj) {
    }

    @Override // X.C0EN
    public final /* synthetic */ void AEx(boolean z) {
    }

    @Override // X.C0EN
    public final void AF0(String str, long j, long j2, long j3, long j4) {
    }

    @Override // X.C0EN
    public final void AF3(boolean z) {
        if (this.A0F.mEnableMoveOffListenerDispatcher) {
            return;
        }
        C0FZ c0fz = new C0FZ();
        AbstractC03540Fa.A00(c0fz, "is_broadcast_interrupted", Boolean.valueOf(z));
        A0L(c0fz);
    }

    @Override // X.C0EN
    public final void AF4(byte[] bArr, String str, long j, long j2) {
    }

    @Override // X.C0EN
    public final void AF6(C0FR c0fr) {
        C12060fs.A0P(c0fr, 0);
        if (this.A0F.mEnableMoveOffListenerDispatcher) {
            return;
        }
        this.A0G.offer(c0fr);
    }

    @Override // X.C0EN
    public final void AFO(Object obj) {
    }

    @Override // X.C0EN
    public final void AFT(byte[] bArr, long j) {
    }

    @Override // X.C0EN
    public final /* synthetic */ void AFU(byte[] bArr) {
    }

    @Override // X.C0EN
    public final /* synthetic */ void AFg(String str, String str2) {
    }

    @Override // X.C0EN
    public final /* synthetic */ void AFj() {
    }

    @Override // X.C0EN
    public final void AFk(C05450Mu c05450Mu, C002200u c002200u, C000900h c000900h, AnonymousClass005 anonymousClass005, String str) {
        C12060fs.A0T(anonymousClass005, c000900h);
        C12060fs.A0S(c002200u, 3, str);
        C0FF c0ff = this.A0F;
        if (c0ff.mEnableMoveOffListenerDispatcher) {
            return;
        }
        if (!c0ff.mEnableErrorLoggingSuppression) {
            A0A(this, c002200u, c000900h, anonymousClass005, str);
        } else {
            this.A0K.set(new RunnableC03490Ev(this, c002200u, c000900h, anonymousClass005, str));
        }
    }

    @Override // X.C0EN
    public final /* synthetic */ void AFm(C02F c02f) {
    }

    @Override // X.C0EN
    public final void AFp(AnonymousClass005 anonymousClass005, float f, long j) {
        if (this.A0F.mEnableMoveOffListenerDispatcher) {
            return;
        }
        C0FZ c0fz = new C0FZ();
        AbstractC03540Fa.A00(c0fz, "playback_speed", Double.valueOf(f));
        A0L(c0fz);
    }

    @Override // X.C0EN
    public final void AGB(AnonymousClass005 anonymousClass005, String str) {
        C0F9.A00(C0FE.A0G, this.A0E, A03(this));
    }

    @Override // X.C0EN
    public final void AGC() {
    }

    @Override // X.C0EN
    public final /* synthetic */ void AGx(long j, long j2) {
    }

    @Override // X.C0EN
    public final void AGy(long j, String str) {
        C12060fs.A0P(str, 1);
        if (this.A0F.mEnableMoveOffListenerDispatcher) {
            return;
        }
        A0J(this, str);
    }

    @Override // X.C0EN
    public final void AHG(C000900h c000900h, AnonymousClass005 anonymousClass005, String str, long j, boolean z, boolean z2) {
        C12060fs.A0T(anonymousClass005, c000900h);
        this.A0T = Boolean.valueOf(z2);
        if (this.A0F.mEnableMoveOffListenerDispatcher) {
            return;
        }
        A0B(this, c000900h, anonymousClass005);
    }

    @Override // X.C0EN
    public final void AHN(AnonymousClass005 anonymousClass005, long j, long j2, boolean z, boolean z2, boolean z3) {
        C12060fs.A0P(anonymousClass005, 0);
        if (this.A0F.mEnableMoveOffListenerDispatcher) {
            return;
        }
        A0I(this, anonymousClass005, j, z3);
    }

    @Override // X.C0EN
    public final /* synthetic */ void AHR(C05450Mu c05450Mu) {
    }

    @Override // X.C0EN
    public final void AHS(boolean z) {
    }

    @Override // X.C0EN
    public final void AHc(List<? extends C01O> list) {
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Eq;LX/0Eq;JLjava/lang/String;Ljava/util/List<Ljava/lang/String;>;Ljava/lang/String;LX/00u;)V */
    @Override // X.C0EN
    public final void AHd(C002200u c002200u, C03440Eq c03440Eq, C03440Eq c03440Eq2, String str, String str2, List list, long j) {
    }

    @Override // X.C0EN
    public final void AHy(C000900h c000900h, AnonymousClass005 anonymousClass005, String str, String str2, String str3, String str4, long j, boolean z) {
        C12060fs.A0T(anonymousClass005, c000900h);
        C12060fs.A0P(str4, 7);
        if (this.A0F.mEnableMoveOffListenerDispatcher) {
            return;
        }
        A0C(this, c000900h, anonymousClass005, str4);
    }

    @Override // X.C0EN
    public final void AHz(C05450Mu c05450Mu, C000900h c000900h, AnonymousClass005 anonymousClass005, Integer num, String str, String str2, String str3, boolean z, boolean z2) throws JSONException {
        C12060fs.A0R(anonymousClass005, 0, c000900h);
        C12060fs.A0P(str3, 8);
        if (this.A0F.mEnableMoveOffListenerDispatcher) {
            return;
        }
        A0F(this, c000900h, anonymousClass005, str3, z2);
    }

    @Override // X.C0EN
    public final void AI3(String str, String str2) {
    }

    @Override // X.C0EN
    public final /* synthetic */ void AI6(C002200u c002200u) {
    }

    @Override // X.C0EN
    public final /* synthetic */ void AI8(C05450Mu c05450Mu, C000900h c000900h, AnonymousClass005 anonymousClass005, Integer num, String str, String str2, String str3, String str4, String str5, long j, long j2, boolean z, boolean z2) throws JSONException {
        C12060fs.A0R(anonymousClass005, 0, c000900h);
        C12060fs.A0P(str5, 11);
        if (this.A0F.mEnableMoveOffListenerDispatcher) {
            return;
        }
        A0E(this, c000900h, anonymousClass005, str5, j);
    }

    @Override // X.C0EN
    public final void AI9(AnonymousClass005 anonymousClass005) {
        C0FF c0ff = this.A0F;
        if (!c0ff.mEnableMoveRequestedPlayingCallback || c0ff.mEnableMoveRequestCloseToFbLegacy) {
            return;
        }
        A0H(this, anonymousClass005);
    }

    @Override // X.C0EN
    public final void AIA() {
    }

    @Override // X.C0EN
    public final void AIC(float f, int i, int i2) {
        if (this.A0F.mEnableMoveOffListenerDispatcher) {
            return;
        }
        A09(this, i, i2);
    }

    @Override // X.C0EN
    public final void AID(C000900h c000900h, AnonymousClass005 anonymousClass005, String str, String str2, String str3, String str4, String str5, String str6, String str7, long j, boolean z, boolean z2) {
        C12060fs.A0R(anonymousClass005, 0, c000900h);
        if (this.A0F.mEnableMoveOffListenerDispatcher) {
            return;
        }
        A0D(this, c000900h, anonymousClass005, str4);
    }

    @Override // X.C0EN
    public final void AIF(boolean z, boolean z2) {
    }

    @Override // X.C0EN
    public final void AIG(float f) {
    }

    @Override // X.C0EN
    public final void AIJ(C002200u c002200u) {
        EnumC001900r enumC001900r;
        C12060fs.A0P(c002200u, 0);
        C0FF c0ff = this.A0F;
        if ((c0ff.mEnableWarningLogging || c0ff.gen.enable_player_on_warn_events) && ((enumC001900r = c002200u.A02) == null || enumC001900r != EnumC001900r.A04)) {
            String strA03 = A03(this);
            C0E3 c0e3 = this.A0B.A00;
            long jA0D = (int) c0e3.A0D();
            C03560Fc c03560Fc = new C03560Fc();
            Map<String, Object> map = c03560Fc.A00;
            map.put("name", "player_warning");
            map.put("type", "player_warning");
            EnumC001800q enumC001800q = c002200u.A01;
            map.put("code", enumC001800q.toString());
            map.put("error", enumC001800q.name());
            map.put("description", c002200u.A03);
            map.put("domain", enumC001900r.toString());
            String str = c0ff.gen.log_warning_as_warning ? "warning" : "error";
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            long j = c0e3.A0Y;
            C03640Fn c03640FnA00 = this.A0D.A00(this.A0R, strA03);
            if (c03640FnA00 != null) {
                c03640FnA00.A02(c03560Fc, null, null, null, null, null, null, null, null, null, Long.valueOf(j), null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, null, str, strA03, null, null, null, null, null, null, null, jA0D, this.A03, jElapsedRealtime, false);
            }
        }
        EnumC001900r enumC001900r2 = c002200u.A02;
        if (enumC001900r2 == null || !AbstractC11310eY.A0C(enumC001900r2.toString(), "AV1", false)) {
            C0F9 c0f9 = this.A0E;
            String strA032 = A03(this);
            String string = c002200u.A01.toString();
            String str2 = c002200u.A03;
            C12060fs.A0K(str2);
            String string2 = enumC001900r2.toString();
            C12060fs.A0R(string, 1, string2);
            String strA00 = C0F9.A00(C0FE.A0F, c0f9, strA032);
            C03590Ff c03590Ff = c0f9.A00;
            int iHashCode = strA032.hashCode();
            String strA0G = AbstractC10410d4.A0G(strA00, "_ERROR_CODE");
            QuickPerformanceLogger quickPerformanceLogger = c03590Ff.A00;
            if (quickPerformanceLogger != null) {
                quickPerformanceLogger.markerAnnotate(409476402, iHashCode, strA0G, string);
            }
            String strA0G2 = AbstractC10410d4.A0G(strA00, "_ERROR_DESCRIPTION");
            if (quickPerformanceLogger != null) {
                quickPerformanceLogger.markerAnnotate(409476402, iHashCode, strA0G2, str2);
            }
            String strA0G3 = AbstractC10410d4.A0G(strA00, "_ERROR_DOMAIN");
            if (quickPerformanceLogger != null) {
                quickPerformanceLogger.markerAnnotate(409476402, iHashCode, strA0G3, string2);
            }
        }
    }

    @Override // X.C0EN
    public final void onImfEventEmsgReceived(byte[] bArr, String str, long j) {
    }
}
