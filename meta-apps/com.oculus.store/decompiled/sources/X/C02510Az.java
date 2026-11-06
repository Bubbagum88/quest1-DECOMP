package X;

import android.content.Context;
import android.os.Handler;
import android.os.Trace;
import com.facebook.debug.tracer.Tracer;
import com.facebook.react.devsupport.inspector.FrameTimingsObserver;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.io.File;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.Map;
import java.util.NavigableSet;
import java.util.Set;
import java.util.WeakHashMap;

/* renamed from: X.0Az, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02510Az {
    public static final char[] A0M = "0123456789abcdef".toCharArray();
    public int A00;
    public int A01;
    public C0CV A02;
    public C0B7 A03;
    public C0B4 A04;
    public C0B2 A05;
    public C015707b A06;
    public Map<String, C0CR> A07;
    public C04320Ij A08;
    public C02770Bz A09;
    public boolean A0A;
    public final Handler A0B;
    public final C07T A0C;
    public final InterfaceC04210Hv A0D;
    public final C0B9 A0E;
    public final HeroPlayerSetting A0F;
    public final ThreadLocal<byte[]> A0G;
    public final Map<?, ?> A0H;
    public final InterfaceC16980pn A0I;
    public final Context A0J;
    public final InterfaceC017307r A0K;
    public final C015707b A0L;

    public C02510Az(Context context, Handler handler, InterfaceC017307r interfaceC017307r, C02770Bz c02770Bz, C07T c07t, InterfaceC04210Hv interfaceC04210Hv, C015707b c015707b, C0B9 c0b9, HeroPlayerSetting heroPlayerSetting, Map map) {
        C0CV c0bo;
        C12060fs.A0P(context, 0);
        C12060fs.A0P(c02770Bz, 1);
        C12060fs.A0P(map, 2);
        C12060fs.A0P(handler, 6);
        this.A0J = context;
        this.A09 = c02770Bz;
        this.A0H = map;
        this.A0F = heroPlayerSetting;
        this.A0D = interfaceC04210Hv;
        this.A0L = c015707b;
        this.A0B = handler;
        this.A0E = c0b9;
        this.A0K = interfaceC017307r;
        this.A0C = c07t;
        this.A01 = FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT;
        this.A0G = new ThreadLocal<>();
        this.A0I = new C36021nD(new C12780hR(this, 10));
        Trace.beginSection("CacheManager.init");
        try {
            this.A06 = c015707b;
            this.A07 = new WeakHashMap();
            C02770Bz c02770Bz2 = this.A09;
            int i = c02770Bz2.A01;
            this.A00 = i;
            long j = i;
            int i2 = (int) heroPlayerSetting.gen.prefetch_chunk_size;
            if (i2 > 0) {
                this.A01 = i2;
            }
            C017207q c017207q = c02770Bz2.A02;
            C0B4 c0b4 = c017207q.A02 ? new C0B4(Long.valueOf(c017207q.A01), c017207q.A00) : null;
            this.A04 = c0b4;
            C02770Bz c02770Bz3 = this.A09;
            if (c02770Bz3.A06) {
                C02500Ay c02500Ay = heroPlayerSetting.cache;
                c0bo = new C0B5(c0b4, (float) c02500Ay.perVideoLRUMaxPercent, (float) c02500Ay.protectPrefetchCacheMaxPercent, c02500Ay.perVideoLRUMinOffset, c02500Ay.protectPrefetchCacheMinOffset, j, c02500Ay.trackLruEvictionsFix, c02500Ay.deferCacheInitUnlinks, c02500Ay.dedupeSpanRemovedNotification);
            } else if (c02770Bz3.A05) {
                C02500Ay c02500Ay2 = heroPlayerSetting.cache;
                c0bo = new C0B3(c02500Ay2.perVideoLRUMaxPercent, c02500Ay2.perVideoLRUMinOffset, j);
            } else {
                c0bo = new C0BO(j);
            }
            C02770Bz c02770Bz4 = this.A09;
            if (c02770Bz4.A04) {
                String str = c02770Bz4.A00;
                c0bo = new C0BS(c0bo, this.A06, heroPlayerSetting, str == null ? "" : str);
            }
            this.A02 = c0bo;
            if (!c02770Bz4.A03) {
                synchronized (this) {
                    if (this.A05 == null) {
                        A01();
                    }
                }
            }
        } finally {
            Trace.endSection();
        }
    }

    private final void A00() {
        String str = this.A09.A00;
        if (str == null) {
            str = "";
        }
        File file = new File(AbstractC10410d4.A0G(str, "/ExoPlayerCacheDir/videocache"));
        if (file.exists()) {
            return;
        }
        file.mkdirs();
    }

    /* JADX WARN: Removed duplicated region for block: B:134:0x026f A[Catch: all -> 0x0283, TRY_LEAVE, TryCatch #3 {all -> 0x0283, blocks: (B:3:0x0007, B:5:0x000f, B:7:0x0015, B:8:0x0021, B:10:0x0025, B:12:0x0029, B:13:0x002c, B:15:0x0035, B:20:0x0041, B:22:0x004b, B:24:0x0053, B:25:0x005a, B:26:0x0064, B:28:0x006a, B:30:0x0070, B:31:0x0072, B:49:0x00a3, B:47:0x00a0, B:119:0x0227, B:50:0x00a4, B:52:0x00af, B:53:0x00b9, B:55:0x00c3, B:56:0x00c5, B:57:0x00d1, B:59:0x00d7, B:61:0x00dd, B:62:0x00e3, B:67:0x00f0, B:69:0x00ff, B:70:0x0107, B:72:0x0173, B:74:0x017c, B:76:0x0180, B:78:0x0186, B:79:0x018c, B:81:0x0190, B:83:0x0198, B:84:0x019c, B:86:0x01a0, B:88:0x01a6, B:89:0x01ab, B:91:0x01af, B:92:0x01b8, B:93:0x01c0, B:95:0x01c9, B:97:0x01d0, B:120:0x0228, B:118:0x0224, B:121:0x022b, B:124:0x0235, B:126:0x023f, B:128:0x024e, B:130:0x0252, B:134:0x026f, B:131:0x025a, B:133:0x0264, B:63:0x00e8, B:17:0x0039, B:98:0x01d5, B:100:0x01d9, B:101:0x01e0, B:104:0x01e6, B:106:0x01f6, B:108:0x0210, B:109:0x0216, B:110:0x0218, B:116:0x0222, B:111:0x0219, B:112:0x021e, B:34:0x0076, B:36:0x007a, B:38:0x007e, B:39:0x0080, B:44:0x0096, B:42:0x0094, B:43:0x0095, B:45:0x0097), top: B:149:0x0007, outer: #4, inners: #1, #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:19:0x003f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A01() {
        /*
            Method dump skipped, instructions count: 658
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02510Az.A01():void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:101:0x021b A[Catch: all -> 0x031c, TRY_LEAVE, TryCatch #0 {all -> 0x031c, blocks: (B:3:0x0015, B:7:0x0034, B:9:0x003e, B:11:0x0044, B:13:0x005a, B:15:0x0062, B:29:0x00a9, B:31:0x00ad, B:33:0x00b1, B:37:0x00ba, B:39:0x00be, B:43:0x00d6, B:45:0x00de, B:47:0x00e4, B:49:0x00ec, B:51:0x00f2, B:53:0x00f8, B:54:0x00fc, B:56:0x0102, B:57:0x0106, B:61:0x0114, B:63:0x0145, B:65:0x0150, B:67:0x0154, B:69:0x0158, B:70:0x015e, B:79:0x017c, B:82:0x0189, B:85:0x0192, B:109:0x0247, B:113:0x025c, B:116:0x027b, B:118:0x027f, B:120:0x0285, B:123:0x0290, B:121:0x028a, B:127:0x0298, B:129:0x02a0, B:132:0x02b7, B:134:0x02c3, B:135:0x02c7, B:137:0x02cf, B:138:0x02da, B:143:0x0309, B:145:0x030f, B:131:0x02a8, B:112:0x0257, B:87:0x0198, B:91:0x01a7, B:92:0x01ab, B:94:0x01af, B:95:0x01b3, B:96:0x0201, B:98:0x0207, B:99:0x0216, B:101:0x021b, B:108:0x0231, B:71:0x0162, B:73:0x0166, B:74:0x016e, B:76:0x0172, B:18:0x0069, B:20:0x006d, B:22:0x0071, B:24:0x0075, B:26:0x009f, B:62:0x012c), top: B:153:0x0015 }] */
    /* JADX WARN: Removed duplicated region for block: B:111:0x0255  */
    /* JADX WARN: Removed duplicated region for block: B:112:0x0257 A[Catch: all -> 0x031c, TryCatch #0 {all -> 0x031c, blocks: (B:3:0x0015, B:7:0x0034, B:9:0x003e, B:11:0x0044, B:13:0x005a, B:15:0x0062, B:29:0x00a9, B:31:0x00ad, B:33:0x00b1, B:37:0x00ba, B:39:0x00be, B:43:0x00d6, B:45:0x00de, B:47:0x00e4, B:49:0x00ec, B:51:0x00f2, B:53:0x00f8, B:54:0x00fc, B:56:0x0102, B:57:0x0106, B:61:0x0114, B:63:0x0145, B:65:0x0150, B:67:0x0154, B:69:0x0158, B:70:0x015e, B:79:0x017c, B:82:0x0189, B:85:0x0192, B:109:0x0247, B:113:0x025c, B:116:0x027b, B:118:0x027f, B:120:0x0285, B:123:0x0290, B:121:0x028a, B:127:0x0298, B:129:0x02a0, B:132:0x02b7, B:134:0x02c3, B:135:0x02c7, B:137:0x02cf, B:138:0x02da, B:143:0x0309, B:145:0x030f, B:131:0x02a8, B:112:0x0257, B:87:0x0198, B:91:0x01a7, B:92:0x01ab, B:94:0x01af, B:95:0x01b3, B:96:0x0201, B:98:0x0207, B:99:0x0216, B:101:0x021b, B:108:0x0231, B:71:0x0162, B:73:0x0166, B:74:0x016e, B:76:0x0172, B:18:0x0069, B:20:0x006d, B:22:0x0071, B:24:0x0075, B:26:0x009f, B:62:0x012c), top: B:153:0x0015 }] */
    /* JADX WARN: Removed duplicated region for block: B:120:0x0285 A[Catch: all -> 0x031c, TryCatch #0 {all -> 0x031c, blocks: (B:3:0x0015, B:7:0x0034, B:9:0x003e, B:11:0x0044, B:13:0x005a, B:15:0x0062, B:29:0x00a9, B:31:0x00ad, B:33:0x00b1, B:37:0x00ba, B:39:0x00be, B:43:0x00d6, B:45:0x00de, B:47:0x00e4, B:49:0x00ec, B:51:0x00f2, B:53:0x00f8, B:54:0x00fc, B:56:0x0102, B:57:0x0106, B:61:0x0114, B:63:0x0145, B:65:0x0150, B:67:0x0154, B:69:0x0158, B:70:0x015e, B:79:0x017c, B:82:0x0189, B:85:0x0192, B:109:0x0247, B:113:0x025c, B:116:0x027b, B:118:0x027f, B:120:0x0285, B:123:0x0290, B:121:0x028a, B:127:0x0298, B:129:0x02a0, B:132:0x02b7, B:134:0x02c3, B:135:0x02c7, B:137:0x02cf, B:138:0x02da, B:143:0x0309, B:145:0x030f, B:131:0x02a8, B:112:0x0257, B:87:0x0198, B:91:0x01a7, B:92:0x01ab, B:94:0x01af, B:95:0x01b3, B:96:0x0201, B:98:0x0207, B:99:0x0216, B:101:0x021b, B:108:0x0231, B:71:0x0162, B:73:0x0166, B:74:0x016e, B:76:0x0172, B:18:0x0069, B:20:0x006d, B:22:0x0071, B:24:0x0075, B:26:0x009f, B:62:0x012c), top: B:153:0x0015 }] */
    /* JADX WARN: Removed duplicated region for block: B:121:0x028a A[Catch: all -> 0x031c, TryCatch #0 {all -> 0x031c, blocks: (B:3:0x0015, B:7:0x0034, B:9:0x003e, B:11:0x0044, B:13:0x005a, B:15:0x0062, B:29:0x00a9, B:31:0x00ad, B:33:0x00b1, B:37:0x00ba, B:39:0x00be, B:43:0x00d6, B:45:0x00de, B:47:0x00e4, B:49:0x00ec, B:51:0x00f2, B:53:0x00f8, B:54:0x00fc, B:56:0x0102, B:57:0x0106, B:61:0x0114, B:63:0x0145, B:65:0x0150, B:67:0x0154, B:69:0x0158, B:70:0x015e, B:79:0x017c, B:82:0x0189, B:85:0x0192, B:109:0x0247, B:113:0x025c, B:116:0x027b, B:118:0x027f, B:120:0x0285, B:123:0x0290, B:121:0x028a, B:127:0x0298, B:129:0x02a0, B:132:0x02b7, B:134:0x02c3, B:135:0x02c7, B:137:0x02cf, B:138:0x02da, B:143:0x0309, B:145:0x030f, B:131:0x02a8, B:112:0x0257, B:87:0x0198, B:91:0x01a7, B:92:0x01ab, B:94:0x01af, B:95:0x01b3, B:96:0x0201, B:98:0x0207, B:99:0x0216, B:101:0x021b, B:108:0x0231, B:71:0x0162, B:73:0x0166, B:74:0x016e, B:76:0x0172, B:18:0x0069, B:20:0x006d, B:22:0x0071, B:24:0x0075, B:26:0x009f, B:62:0x012c), top: B:153:0x0015 }] */
    /* JADX WARN: Removed duplicated region for block: B:131:0x02a8 A[Catch: all -> 0x031c, TryCatch #0 {all -> 0x031c, blocks: (B:3:0x0015, B:7:0x0034, B:9:0x003e, B:11:0x0044, B:13:0x005a, B:15:0x0062, B:29:0x00a9, B:31:0x00ad, B:33:0x00b1, B:37:0x00ba, B:39:0x00be, B:43:0x00d6, B:45:0x00de, B:47:0x00e4, B:49:0x00ec, B:51:0x00f2, B:53:0x00f8, B:54:0x00fc, B:56:0x0102, B:57:0x0106, B:61:0x0114, B:63:0x0145, B:65:0x0150, B:67:0x0154, B:69:0x0158, B:70:0x015e, B:79:0x017c, B:82:0x0189, B:85:0x0192, B:109:0x0247, B:113:0x025c, B:116:0x027b, B:118:0x027f, B:120:0x0285, B:123:0x0290, B:121:0x028a, B:127:0x0298, B:129:0x02a0, B:132:0x02b7, B:134:0x02c3, B:135:0x02c7, B:137:0x02cf, B:138:0x02da, B:143:0x0309, B:145:0x030f, B:131:0x02a8, B:112:0x0257, B:87:0x0198, B:91:0x01a7, B:92:0x01ab, B:94:0x01af, B:95:0x01b3, B:96:0x0201, B:98:0x0207, B:99:0x0216, B:101:0x021b, B:108:0x0231, B:71:0x0162, B:73:0x0166, B:74:0x016e, B:76:0x0172, B:18:0x0069, B:20:0x006d, B:22:0x0071, B:24:0x0075, B:26:0x009f, B:62:0x012c), top: B:153:0x0015 }] */
    /* JADX WARN: Removed duplicated region for block: B:134:0x02c3 A[Catch: all -> 0x031c, TryCatch #0 {all -> 0x031c, blocks: (B:3:0x0015, B:7:0x0034, B:9:0x003e, B:11:0x0044, B:13:0x005a, B:15:0x0062, B:29:0x00a9, B:31:0x00ad, B:33:0x00b1, B:37:0x00ba, B:39:0x00be, B:43:0x00d6, B:45:0x00de, B:47:0x00e4, B:49:0x00ec, B:51:0x00f2, B:53:0x00f8, B:54:0x00fc, B:56:0x0102, B:57:0x0106, B:61:0x0114, B:63:0x0145, B:65:0x0150, B:67:0x0154, B:69:0x0158, B:70:0x015e, B:79:0x017c, B:82:0x0189, B:85:0x0192, B:109:0x0247, B:113:0x025c, B:116:0x027b, B:118:0x027f, B:120:0x0285, B:123:0x0290, B:121:0x028a, B:127:0x0298, B:129:0x02a0, B:132:0x02b7, B:134:0x02c3, B:135:0x02c7, B:137:0x02cf, B:138:0x02da, B:143:0x0309, B:145:0x030f, B:131:0x02a8, B:112:0x0257, B:87:0x0198, B:91:0x01a7, B:92:0x01ab, B:94:0x01af, B:95:0x01b3, B:96:0x0201, B:98:0x0207, B:99:0x0216, B:101:0x021b, B:108:0x0231, B:71:0x0162, B:73:0x0166, B:74:0x016e, B:76:0x0172, B:18:0x0069, B:20:0x006d, B:22:0x0071, B:24:0x0075, B:26:0x009f, B:62:0x012c), top: B:153:0x0015 }] */
    /* JADX WARN: Removed duplicated region for block: B:137:0x02cf A[Catch: all -> 0x031c, TryCatch #0 {all -> 0x031c, blocks: (B:3:0x0015, B:7:0x0034, B:9:0x003e, B:11:0x0044, B:13:0x005a, B:15:0x0062, B:29:0x00a9, B:31:0x00ad, B:33:0x00b1, B:37:0x00ba, B:39:0x00be, B:43:0x00d6, B:45:0x00de, B:47:0x00e4, B:49:0x00ec, B:51:0x00f2, B:53:0x00f8, B:54:0x00fc, B:56:0x0102, B:57:0x0106, B:61:0x0114, B:63:0x0145, B:65:0x0150, B:67:0x0154, B:69:0x0158, B:70:0x015e, B:79:0x017c, B:82:0x0189, B:85:0x0192, B:109:0x0247, B:113:0x025c, B:116:0x027b, B:118:0x027f, B:120:0x0285, B:123:0x0290, B:121:0x028a, B:127:0x0298, B:129:0x02a0, B:132:0x02b7, B:134:0x02c3, B:135:0x02c7, B:137:0x02cf, B:138:0x02da, B:143:0x0309, B:145:0x030f, B:131:0x02a8, B:112:0x0257, B:87:0x0198, B:91:0x01a7, B:92:0x01ab, B:94:0x01af, B:95:0x01b3, B:96:0x0201, B:98:0x0207, B:99:0x0216, B:101:0x021b, B:108:0x0231, B:71:0x0162, B:73:0x0166, B:74:0x016e, B:76:0x0172, B:18:0x0069, B:20:0x006d, B:22:0x0071, B:24:0x0075, B:26:0x009f, B:62:0x012c), top: B:153:0x0015 }] */
    /* JADX WARN: Removed duplicated region for block: B:139:0x02fe  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x0302  */
    /* JADX WARN: Removed duplicated region for block: B:79:0x017c A[Catch: all -> 0x031c, TryCatch #0 {all -> 0x031c, blocks: (B:3:0x0015, B:7:0x0034, B:9:0x003e, B:11:0x0044, B:13:0x005a, B:15:0x0062, B:29:0x00a9, B:31:0x00ad, B:33:0x00b1, B:37:0x00ba, B:39:0x00be, B:43:0x00d6, B:45:0x00de, B:47:0x00e4, B:49:0x00ec, B:51:0x00f2, B:53:0x00f8, B:54:0x00fc, B:56:0x0102, B:57:0x0106, B:61:0x0114, B:63:0x0145, B:65:0x0150, B:67:0x0154, B:69:0x0158, B:70:0x015e, B:79:0x017c, B:82:0x0189, B:85:0x0192, B:109:0x0247, B:113:0x025c, B:116:0x027b, B:118:0x027f, B:120:0x0285, B:123:0x0290, B:121:0x028a, B:127:0x0298, B:129:0x02a0, B:132:0x02b7, B:134:0x02c3, B:135:0x02c7, B:137:0x02cf, B:138:0x02da, B:143:0x0309, B:145:0x030f, B:131:0x02a8, B:112:0x0257, B:87:0x0198, B:91:0x01a7, B:92:0x01ab, B:94:0x01af, B:95:0x01b3, B:96:0x0201, B:98:0x0207, B:99:0x0216, B:101:0x021b, B:108:0x0231, B:71:0x0162, B:73:0x0166, B:74:0x016e, B:76:0x0172, B:18:0x0069, B:20:0x006d, B:22:0x0071, B:24:0x0075, B:26:0x009f, B:62:0x012c), top: B:153:0x0015 }] */
    /* JADX WARN: Removed duplicated region for block: B:82:0x0189 A[Catch: all -> 0x031c, TryCatch #0 {all -> 0x031c, blocks: (B:3:0x0015, B:7:0x0034, B:9:0x003e, B:11:0x0044, B:13:0x005a, B:15:0x0062, B:29:0x00a9, B:31:0x00ad, B:33:0x00b1, B:37:0x00ba, B:39:0x00be, B:43:0x00d6, B:45:0x00de, B:47:0x00e4, B:49:0x00ec, B:51:0x00f2, B:53:0x00f8, B:54:0x00fc, B:56:0x0102, B:57:0x0106, B:61:0x0114, B:63:0x0145, B:65:0x0150, B:67:0x0154, B:69:0x0158, B:70:0x015e, B:79:0x017c, B:82:0x0189, B:85:0x0192, B:109:0x0247, B:113:0x025c, B:116:0x027b, B:118:0x027f, B:120:0x0285, B:123:0x0290, B:121:0x028a, B:127:0x0298, B:129:0x02a0, B:132:0x02b7, B:134:0x02c3, B:135:0x02c7, B:137:0x02cf, B:138:0x02da, B:143:0x0309, B:145:0x030f, B:131:0x02a8, B:112:0x0257, B:87:0x0198, B:91:0x01a7, B:92:0x01ab, B:94:0x01af, B:95:0x01b3, B:96:0x0201, B:98:0x0207, B:99:0x0216, B:101:0x021b, B:108:0x0231, B:71:0x0162, B:73:0x0166, B:74:0x016e, B:76:0x0172, B:18:0x0069, B:20:0x006d, B:22:0x0071, B:24:0x0075, B:26:0x009f, B:62:0x012c), top: B:153:0x0015 }] */
    /* JADX WARN: Removed duplicated region for block: B:87:0x0198 A[Catch: all -> 0x031c, TryCatch #0 {all -> 0x031c, blocks: (B:3:0x0015, B:7:0x0034, B:9:0x003e, B:11:0x0044, B:13:0x005a, B:15:0x0062, B:29:0x00a9, B:31:0x00ad, B:33:0x00b1, B:37:0x00ba, B:39:0x00be, B:43:0x00d6, B:45:0x00de, B:47:0x00e4, B:49:0x00ec, B:51:0x00f2, B:53:0x00f8, B:54:0x00fc, B:56:0x0102, B:57:0x0106, B:61:0x0114, B:63:0x0145, B:65:0x0150, B:67:0x0154, B:69:0x0158, B:70:0x015e, B:79:0x017c, B:82:0x0189, B:85:0x0192, B:109:0x0247, B:113:0x025c, B:116:0x027b, B:118:0x027f, B:120:0x0285, B:123:0x0290, B:121:0x028a, B:127:0x0298, B:129:0x02a0, B:132:0x02b7, B:134:0x02c3, B:135:0x02c7, B:137:0x02cf, B:138:0x02da, B:143:0x0309, B:145:0x030f, B:131:0x02a8, B:112:0x0257, B:87:0x0198, B:91:0x01a7, B:92:0x01ab, B:94:0x01af, B:95:0x01b3, B:96:0x0201, B:98:0x0207, B:99:0x0216, B:101:0x021b, B:108:0x0231, B:71:0x0162, B:73:0x0166, B:74:0x016e, B:76:0x0172, B:18:0x0069, B:20:0x006d, B:22:0x0071, B:24:0x0075, B:26:0x009f, B:62:0x012c), top: B:153:0x0015 }] */
    /* JADX WARN: Removed duplicated region for block: B:89:0x01a3  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x01a7 A[Catch: all -> 0x031c, TryCatch #0 {all -> 0x031c, blocks: (B:3:0x0015, B:7:0x0034, B:9:0x003e, B:11:0x0044, B:13:0x005a, B:15:0x0062, B:29:0x00a9, B:31:0x00ad, B:33:0x00b1, B:37:0x00ba, B:39:0x00be, B:43:0x00d6, B:45:0x00de, B:47:0x00e4, B:49:0x00ec, B:51:0x00f2, B:53:0x00f8, B:54:0x00fc, B:56:0x0102, B:57:0x0106, B:61:0x0114, B:63:0x0145, B:65:0x0150, B:67:0x0154, B:69:0x0158, B:70:0x015e, B:79:0x017c, B:82:0x0189, B:85:0x0192, B:109:0x0247, B:113:0x025c, B:116:0x027b, B:118:0x027f, B:120:0x0285, B:123:0x0290, B:121:0x028a, B:127:0x0298, B:129:0x02a0, B:132:0x02b7, B:134:0x02c3, B:135:0x02c7, B:137:0x02cf, B:138:0x02da, B:143:0x0309, B:145:0x030f, B:131:0x02a8, B:112:0x0257, B:87:0x0198, B:91:0x01a7, B:92:0x01ab, B:94:0x01af, B:95:0x01b3, B:96:0x0201, B:98:0x0207, B:99:0x0216, B:101:0x021b, B:108:0x0231, B:71:0x0162, B:73:0x0166, B:74:0x016e, B:76:0x0172, B:18:0x0069, B:20:0x006d, B:22:0x0071, B:24:0x0075, B:26:0x009f, B:62:0x012c), top: B:153:0x0015 }] */
    /* JADX WARN: Removed duplicated region for block: B:94:0x01af A[Catch: all -> 0x031c, TryCatch #0 {all -> 0x031c, blocks: (B:3:0x0015, B:7:0x0034, B:9:0x003e, B:11:0x0044, B:13:0x005a, B:15:0x0062, B:29:0x00a9, B:31:0x00ad, B:33:0x00b1, B:37:0x00ba, B:39:0x00be, B:43:0x00d6, B:45:0x00de, B:47:0x00e4, B:49:0x00ec, B:51:0x00f2, B:53:0x00f8, B:54:0x00fc, B:56:0x0102, B:57:0x0106, B:61:0x0114, B:63:0x0145, B:65:0x0150, B:67:0x0154, B:69:0x0158, B:70:0x015e, B:79:0x017c, B:82:0x0189, B:85:0x0192, B:109:0x0247, B:113:0x025c, B:116:0x027b, B:118:0x027f, B:120:0x0285, B:123:0x0290, B:121:0x028a, B:127:0x0298, B:129:0x02a0, B:132:0x02b7, B:134:0x02c3, B:135:0x02c7, B:137:0x02cf, B:138:0x02da, B:143:0x0309, B:145:0x030f, B:131:0x02a8, B:112:0x0257, B:87:0x0198, B:91:0x01a7, B:92:0x01ab, B:94:0x01af, B:95:0x01b3, B:96:0x0201, B:98:0x0207, B:99:0x0216, B:101:0x021b, B:108:0x0231, B:71:0x0162, B:73:0x0166, B:74:0x016e, B:76:0x0172, B:18:0x0069, B:20:0x006d, B:22:0x0071, B:24:0x0075, B:26:0x009f, B:62:0x012c), top: B:153:0x0015 }] */
    /* JADX WARN: Removed duplicated region for block: B:98:0x0207 A[Catch: all -> 0x031c, LOOP:0: B:96:0x0201->B:98:0x0207, LOOP_END, TryCatch #0 {all -> 0x031c, blocks: (B:3:0x0015, B:7:0x0034, B:9:0x003e, B:11:0x0044, B:13:0x005a, B:15:0x0062, B:29:0x00a9, B:31:0x00ad, B:33:0x00b1, B:37:0x00ba, B:39:0x00be, B:43:0x00d6, B:45:0x00de, B:47:0x00e4, B:49:0x00ec, B:51:0x00f2, B:53:0x00f8, B:54:0x00fc, B:56:0x0102, B:57:0x0106, B:61:0x0114, B:63:0x0145, B:65:0x0150, B:67:0x0154, B:69:0x0158, B:70:0x015e, B:79:0x017c, B:82:0x0189, B:85:0x0192, B:109:0x0247, B:113:0x025c, B:116:0x027b, B:118:0x027f, B:120:0x0285, B:123:0x0290, B:121:0x028a, B:127:0x0298, B:129:0x02a0, B:132:0x02b7, B:134:0x02c3, B:135:0x02c7, B:137:0x02cf, B:138:0x02da, B:143:0x0309, B:145:0x030f, B:131:0x02a8, B:112:0x0257, B:87:0x0198, B:91:0x01a7, B:92:0x01ab, B:94:0x01af, B:95:0x01b3, B:96:0x0201, B:98:0x0207, B:99:0x0216, B:101:0x021b, B:108:0x0231, B:71:0x0162, B:73:0x0166, B:74:0x016e, B:76:0x0172, B:18:0x0069, B:20:0x006d, B:22:0x0071, B:24:0x0075, B:26:0x009f, B:62:0x012c), top: B:153:0x0015 }] */
    /* JADX WARN: Type inference failed for: r0v73, types: [X.0Aq] */
    /* JADX WARN: Type inference failed for: r38v2, types: [X.0D9] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0D7 A02(X.C0CC r53, X.C0CC r54, final com.facebook.exoplayer.monitor.VpsEventCallback r55, X.C0BZ r56, X.AnonymousClass096 r57, final X.C0BK r58, X.InterfaceC51782e1 r59, java.lang.String r60, java.lang.String r61, java.lang.String r62, java.lang.String r63, java.util.Collection r64, final java.util.Map r65, final java.util.concurrent.atomic.AtomicBoolean r66, final java.util.concurrent.atomic.AtomicBoolean r67, java.util.concurrent.atomic.AtomicBoolean r68, final int r69, int r70, int r71, long r72, boolean r74, boolean r75, boolean r76, boolean r77, boolean r78, boolean r79, boolean r80, boolean r81) {
        /*
            Method dump skipped, instructions count: 801
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02510Az.A02(X.0CC, X.0CC, com.facebook.exoplayer.monitor.VpsEventCallback, X.0BZ, X.096, X.0BK, X.2e1, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.util.Collection, java.util.Map, java.util.concurrent.atomic.AtomicBoolean, java.util.concurrent.atomic.AtomicBoolean, java.util.concurrent.atomic.AtomicBoolean, int, int, int, long, boolean, boolean, boolean, boolean, boolean, boolean, boolean, boolean):X.0D7");
    }

    public final synchronized C0B2 A03() {
        if (!this.A0F.cache.onlyRunStartupCriticalCacheInit && this.A05 == null) {
            A01();
        }
        return this.A05;
    }

    public final void A04() {
        Long l;
        C0BE c0beA00;
        Tracer.A01("CacheManager.runTimeToLiveCacheEviction");
        try {
            C0B2 c0b2A03 = A03();
            if (c0b2A03 != null) {
                C02910Co c02910Co = (C02910Co) this.A0I.getValue();
                HeroPlayerSetting heroPlayerSetting = this.A0F;
                long j = heroPlayerSetting.cache.timeToLiveMs;
                Set<String> setA7u = c0b2A03.A7u();
                if (setA7u != null && !setA7u.isEmpty()) {
                    Iterator<String> it = setA7u.iterator();
                    while (it.hasNext()) {
                        NavigableSet<C0IX> navigableSetA60 = c0b2A03.A60(AnonymousClass001.A0k(it));
                        if (navigableSetA60 != null && !navigableSetA60.isEmpty()) {
                            Iterator<C0IX> it2 = navigableSetA60.iterator();
                            C12060fs.A0L(it2);
                            while (it2.hasNext()) {
                                C0IX next = it2.next();
                                C0B4 c0b4 = c02910Co.A01;
                                if (c0b4 != null) {
                                    C12060fs.A0O(next);
                                    if (c0b4.A02(next)) {
                                    }
                                }
                                C12060fs.A0O(next);
                                if (System.currentTimeMillis() - next.A02 >= j) {
                                    c0b2A03.A04(next, "ttl_eviction");
                                }
                            }
                        }
                    }
                    C0B4 c0b42 = c02910Co.A01;
                    if (c0b42 != null && (l = c0b42.A02) != null) {
                        long jLongValue = l.longValue();
                        if (jLongValue > 0 && (c0beA00 = C0B4.A00(c0b2A03, c0b42)) != null) {
                            long jCurrentTimeMillis = System.currentTimeMillis();
                            ArrayList arrayListA0t = AnonymousClass000.A0t();
                            try {
                                synchronized (c0beA00) {
                                    synchronized (c0b42.A03) {
                                        LinkedHashSet linkedHashSetA0z = AnonymousClass000.A0z();
                                        Iterator itA0H = C12060fs.A0H(c0b42.A06);
                                        while (itA0H.hasNext()) {
                                            C0IX c0ix = (C0IX) C12060fs.A0C(itA0H);
                                            if (jCurrentTimeMillis - c0ix.A02 < jLongValue) {
                                                break;
                                            }
                                            String strA00 = AbstractC013806d.A00(c0ix.A06);
                                            if (strA00 != null) {
                                                linkedHashSetA0z.add(strA00);
                                            }
                                        }
                                        Iterator it3 = linkedHashSetA0z.iterator();
                                        while (it3.hasNext()) {
                                            C0BH c0bhA01 = C0B4.A01(c0beA00, c0b42, AnonymousClass001.A0k(it3), "ttl_eviction");
                                            if (c0bhA01 != null) {
                                                arrayListA0t.add(c0bhA01);
                                            }
                                        }
                                    }
                                }
                            } finally {
                                Iterator it4 = arrayListA0t.iterator();
                                while (it4.hasNext()) {
                                    ((C1Hd) it4.next()).ABD();
                                }
                            }
                        }
                    }
                }
                this.A0B.postDelayed(new Runnable() { // from class: X.0Cm
                    public static final String __redex_internal_original_name = "CacheManager$runTimeToLiveCacheEviction$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        this.A00.A04();
                    }
                }, heroPlayerSetting.cache.timeToLiveEvictionIntervalForegroundMs);
            }
        } finally {
            Tracer.A00();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x007e A[Catch: all -> 0x0133, TryCatch #0 {all -> 0x0133, blocks: (B:3:0x0005, B:5:0x000e, B:7:0x001f, B:10:0x0027, B:12:0x0043, B:14:0x0047, B:16:0x004f, B:18:0x0057, B:20:0x005b, B:24:0x007e, B:26:0x0086, B:28:0x008c, B:29:0x0091, B:30:0x009d, B:38:0x00b8, B:39:0x00b9, B:41:0x00bf, B:42:0x00c3, B:61:0x00fa, B:67:0x0100, B:68:0x0101, B:69:0x0102, B:71:0x0106, B:73:0x010e, B:75:0x0112, B:77:0x011a, B:64:0x00fd, B:78:0x011f, B:31:0x009e, B:33:0x00a8, B:35:0x00b0, B:37:0x00b6, B:43:0x00c4, B:44:0x00c8, B:46:0x00ce, B:48:0x00da, B:50:0x00e4, B:51:0x00e6, B:53:0x00eb, B:55:0x00ee, B:60:0x00f9, B:56:0x00f2), top: B:87:0x0005, inners: #2, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:78:0x011f A[Catch: all -> 0x0133, TryCatch #0 {all -> 0x0133, blocks: (B:3:0x0005, B:5:0x000e, B:7:0x001f, B:10:0x0027, B:12:0x0043, B:14:0x0047, B:16:0x004f, B:18:0x0057, B:20:0x005b, B:24:0x007e, B:26:0x0086, B:28:0x008c, B:29:0x0091, B:30:0x009d, B:38:0x00b8, B:39:0x00b9, B:41:0x00bf, B:42:0x00c3, B:61:0x00fa, B:67:0x0100, B:68:0x0101, B:69:0x0102, B:71:0x0106, B:73:0x010e, B:75:0x0112, B:77:0x011a, B:64:0x00fd, B:78:0x011f, B:31:0x009e, B:33:0x00a8, B:35:0x00b0, B:37:0x00b6, B:43:0x00c4, B:44:0x00c8, B:46:0x00ce, B:48:0x00da, B:50:0x00e4, B:51:0x00e6, B:53:0x00eb, B:55:0x00ee, B:60:0x00f9, B:56:0x00f2), top: B:87:0x0005, inners: #2, #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0025  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A05(android.net.Uri r23, java.lang.String r24, java.lang.String r25, long r26, long r28, boolean r30, boolean r31) {
        /*
            Method dump skipped, instructions count: 312
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02510Az.A05(android.net.Uri, java.lang.String, java.lang.String, long, long, boolean, boolean):boolean");
    }

    public final boolean A06(C0IX c0ix) {
        File parentFile;
        C0B4 c0b4 = this.A04;
        if (c0b4 != null) {
            return c0b4.A02(c0ix);
        }
        File file = c0ix.A05;
        return "offline".equals((file == null || (parentFile = file.getParentFile()) == null) ? null : parentFile.getName());
    }
}
