package X;

import android.os.SystemClock;
import android.util.LruCache;
import com.facebook.perf.background.BackgroundStartupDetector;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0Mw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05470Mw implements InterfaceC05500Mz {
    public final C0NF A02;
    public final AtomicReference<C010204r> A01 = new AtomicReference<>();
    public final LruCache<String, AtomicInteger> A00 = new LruCache<>(BackgroundStartupDetector.ACTIVITY_REDIRECT_LAUNCH_TIMEOUT_MS);

    public C05470Mw(C0NF c0nf) {
        this.A02 = c0nf;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<Ljava/lang/String;Ljava/lang/Object;>;LX/005;)V */
    public static void A00(AnonymousClass005 anonymousClass005, Map map) {
        map.put("video_time_position", Double.valueOf(anonymousClass005.A02() / 1000.0d));
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<Ljava/lang/String;Ljava/lang/Object;>;LX/0N0;)V */
    public static void A01(C0N0 c0n0, Map map) {
        C0NE c0ne = c0n0.A01;
        map.put("stall_time", Float.valueOf(c0ne.A00));
        long j = c0ne.A01;
        long j2 = c0ne.A02;
        map.put("stall_count", Long.valueOf(j));
        map.put("stall_count_200_ms", Long.valueOf(j2));
        if (j > 0) {
            C0NH c0nh = c0n0.A00;
            if (c0nh != null) {
                map.put("first_stall_start_position", Long.valueOf(c0nh.A01));
                map.put("first_stall_time", Float.valueOf(c0nh.A00 / 1000.0f));
            }
            map.put("is_stalling", Boolean.valueOf(c0n0.A03));
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/0ND;Ljava/util/Map<Ljava/lang/String;Ljava/lang/Object;>;)V */
    private void A02(C0ND c0nd, String str, Map map) {
        HashMap map2 = new HashMap();
        C010204r c010204r = this.A01.get();
        if (c010204r != null) {
            String str2 = c010204r.A03.A0Q;
            if (str2 != null) {
                map2.put("video_id", str2);
            }
            map2.put("player_origin", c010204r.A03.A0F);
            map2.put("player_suborigin", c010204r.A03.A0G);
            map2.put("player_format", c010204r.A04);
            int iIncrementAndGet = 0;
            if (str2 != null) {
                synchronized (this) {
                    LruCache<String, AtomicInteger> lruCache = this.A00;
                    AtomicInteger atomicInteger = lruCache.get(str2);
                    if (atomicInteger == null) {
                        lruCache.put(str2, new AtomicInteger(0));
                    } else {
                        iIncrementAndGet = atomicInteger.incrementAndGet();
                    }
                }
            }
            map2.put("seq_num", Integer.valueOf(iIncrementAndGet));
            map2.put("vpts", Long.valueOf(SystemClock.elapsedRealtime()));
        }
        Integer num = c0nd.A01;
        if (num != null) {
            map2.put("streaming_format", C01S.A01(num));
        }
        map2.put("pigeon_reserved_keyword_module", "video");
        String str3 = c0nd.A02;
        if (str3 != null) {
            map2.put("player_instance_key", str3);
        }
        map2.putAll(map);
        if (!map2.containsKey("event_type")) {
            map2.put("event_type", str);
        }
        this.A02.ACI(str, map2);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<Ljava/lang/String;Ljava/lang/Object;>;LX/0ND;)V */
    private void A03(C0ND c0nd, Map map) {
        C0NA c0na = c0nd.A00;
        if (!C1VU.A01.equals(c0nd.A01) || c0na == null) {
            return;
        }
        C0N8 c0n8 = c0na.A04;
        if (c0n8 != null) {
            map.put("next_representation_id", c0n8.A03);
        }
        C0N8 c0n82 = c0na.A03;
        C0NI c0ni = c0na.A01;
        int i = c0ni != null ? c0ni.A00 : 0;
        map.put("available_qualities", Integer.valueOf(i));
        map.put("is_abr_enabled", Boolean.valueOf(i > 1));
        if (c0n82 != null) {
            String str = c0n82.A03;
            if (str != null) {
                map.put("representation_id", str);
            }
            map.put("video_width", Integer.valueOf(c0n82.A02));
            map.put("video_height", Integer.valueOf(c0n82.A01));
            map.put("bitrate", Integer.valueOf(c0n82.A00));
            String str2 = c0n82.A05;
            if (str2 != null) {
                map.put("quality_label", str2);
            }
            map.put("mime", c0n82.A04);
        }
    }

    public static void A04(Map<String, Object> map, long j) {
        map.put("video_time_position", Double.valueOf(j / 1000.0d));
    }

    @Override // X.InterfaceC05500Mz
    public final void ACJ(C0N6 c0n6) {
        HashMap map = new HashMap();
        A01(c0n6.A01, map);
        A02(c0n6, "cancelled_requested_playing", map);
    }

    @Override // X.InterfaceC05500Mz
    public final void ACK(C0N1 c0n1) {
        HashMap map = new HashMap();
        C002200u c002200u = c0n1.A01;
        map.put("error_domain", c002200u.A02.name());
        EnumC001800q enumC001800q = c002200u.A01;
        map.put("error", enumC001800q.name());
        map.put("error_code", Integer.valueOf(enumC001800q.errorCode));
        AnonymousClass047 anonymousClass047 = enumC001800q.reliabilityLabel;
        map.put("reliability_label", AbstractC10410d4.A0Y(anonymousClass047.A00.value, ".", anonymousClass047.A02, ".", AnonymousClass048.A00(anonymousClass047.A01)));
        map.put("error_type", AnonymousClass048.A00(enumC001800q.reliabilityLabel.A01));
        String str = c002200u.A03;
        map.put("debug_reason", str);
        map.put("error_description", str);
        A00(c0n1.A03, map);
        A02(c0n1, "failed_playing", map);
    }

    @Override // X.InterfaceC05500Mz
    public final void ACM(C0N5 c0n5) {
        HashMap map = new HashMap();
        A04(map, c0n5.A02);
        A01(c0n5.A03, map);
        A03(c0n5, map);
        int i = c0n5.A00;
        map.put("frame_drop_count", Integer.valueOf(i));
        map.put("total_frame_count", Integer.valueOf(i + c0n5.A01));
        A02(c0n5, "finished_playing", map);
    }

    @Override // X.InterfaceC05500Mz
    public final void ACN(C0N4 c0n4) {
        HashMap map = new HashMap();
        A00(c0n4.A02, map);
        A03(c0n4, map);
        int i = c0n4.A00;
        map.put("frame_drop_count", Integer.valueOf(i));
        map.put("total_frame_count", Integer.valueOf(i + c0n4.A01));
        A02(c0n4, "paused", map);
    }

    @Override // X.InterfaceC05500Mz
    public final void ACO(C0NB c0nb) {
    }

    @Override // X.InterfaceC05500Mz
    public final void ACP(C0N9 c0n9) {
        HashMap map = new HashMap();
        C002200u c002200u = c0n9.A00;
        map.put("error_domain", c002200u.A02.name());
        EnumC001800q enumC001800q = c002200u.A01;
        map.put("error", enumC001800q.name());
        map.put("error_code", Integer.valueOf(enumC001800q.errorCode));
        AnonymousClass047 anonymousClass047 = enumC001800q.reliabilityLabel;
        map.put("reliability_label", AbstractC10410d4.A0Y(anonymousClass047.A00.value, ".", anonymousClass047.A02, ".", AnonymousClass048.A00(anonymousClass047.A01)));
        map.put("error_type", AnonymousClass048.A00(enumC001800q.reliabilityLabel.A01));
        map.put("debug_reason", c002200u.A03);
        A02(c0n9, "player_warning", map);
    }

    @Override // X.InterfaceC05500Mz
    public final void ACQ(C0NC c0nc) {
        Integer num;
        C0NA c0na = ((C0ND) c0nc).A00;
        if (c0na == null || c0na.A03 == null || (num = c0nc.A01) == null || num != C1VU.A01) {
            return;
        }
        HashMap map = new HashMap();
        A04(map, c0nc.A00);
        A03(c0nc, map);
        A02(c0nc, "representation_ended", map);
    }

    @Override // X.InterfaceC05500Mz
    public final void ACR(C0N7 c0n7) {
        HashMap map = new HashMap();
        map.put("playback_is_first_video", Boolean.valueOf(c0n7.A02));
        map.put("state", c0n7.A01);
        A04(map, c0n7.A00);
        A02(c0n7, "requested_playing", map);
    }

    @Override // X.InterfaceC05500Mz
    public final void ACS(C0N2 c0n2) {
        HashMap map = new HashMap();
        A01(c0n2.A02, map);
        A00(c0n2.A01, map);
        A03(c0n2, map);
        A02(c0n2, "started_playing", map);
    }

    @Override // X.InterfaceC05500Mz
    public final void ACT(C0N3 c0n3) {
        HashMap map = new HashMap();
        A01(c0n3.A02, map);
        A03(c0n3, map);
        A00(c0n3.A01, map);
        A02(c0n3, "unpaused", map);
    }
}
