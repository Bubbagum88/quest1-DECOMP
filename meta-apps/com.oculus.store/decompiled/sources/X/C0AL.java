package X;

import android.net.Uri;
import com.facebook.exoplayer.monitor.VpsEventCallback;

/* renamed from: X.0AL, reason: invalid class name */
/* loaded from: classes.dex */
public class C0AL implements InterfaceC02630Bl {
    public boolean A00;
    public C0AQ A01;
    public boolean A02 = true;
    public final C0AO A03;
    public final AbstractC017107p A04;
    public final String A05;
    public final C0AS A06;
    public final String A07;
    public final boolean A08;

    public C0AL(C0AQ c0aq, C0AO c0ao, C0AS c0as, AbstractC017107p abstractC017107p, String str, String str2, boolean z) {
        this.A03 = c0ao;
        this.A07 = str;
        this.A05 = str2;
        this.A08 = z;
        this.A01 = c0aq;
        this.A06 = c0as;
        this.A04 = abstractC017107p;
    }

    public static void A00(VpsEventCallback vpsEventCallback, C0AL c0al, String str) {
        C0AO c0ao;
        C019708v c019708v;
        String str2;
        if (vpsEventCallback == null || (c0ao = c0al.A03) == null || (c019708v = c0ao.A0F) == null || (str2 = c019708v.A0Q) == null) {
            return;
        }
        vpsEventCallback.A2M(new C02840Cg(str2, String.valueOf(c0ao.A0S), str, 0, true));
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x003b  */
    @Override // X.InterfaceC02630Bl
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A2E() {
        /*
            r15 = this;
            boolean r0 = r15 instanceof X.C02460At
            if (r0 == 0) goto L58
            r0 = r15
            X.0At r0 = (X.C02460At) r0
            X.0AO r3 = r0.A03
            if (r3 == 0) goto L58
            X.0Az r1 = r0.A01
            java.lang.String r0 = "CacheManager.boostOngoingPrefetchPriority"
            com.facebook.debug.tracer.Tracer.A01(r0)
            X.08v r0 = r3.A0F     // Catch: java.lang.Throwable -> L53
            if (r0 == 0) goto L4f
            java.lang.String r6 = r0.A0Q     // Catch: java.lang.Throwable -> L53
            if (r6 == 0) goto L4f
            android.net.Uri r4 = r0.A08     // Catch: java.lang.Throwable -> L53
            if (r4 == 0) goto L4f
            java.lang.String r5 = r3.A0M     // Catch: java.lang.Throwable -> L53
            com.facebook.video.heroplayer.setting.HeroPlayerSetting r2 = r1.A0F     // Catch: java.lang.Throwable -> L53
            X.0GB r0 = r2.abrSetting     // Catch: java.lang.Throwable -> L53
            boolean r7 = r0.hashUrlForUnique     // Catch: java.lang.Throwable -> L53
            boolean r8 = r3.A0g     // Catch: java.lang.Throwable -> L53
            boolean r9 = r2.splitLastSegmentCachekey     // Catch: java.lang.Throwable -> L53
            boolean r10 = r2.skipThumbnailCacheKey     // Catch: java.lang.Throwable -> L53
            boolean r11 = r2.hashCacheKey     // Catch: java.lang.Throwable -> L53
            X.05N r2 = r2.gen     // Catch: java.lang.Throwable -> L53
            boolean r12 = r2.enable_shortern_uri_cache_key     // Catch: java.lang.Throwable -> L53
            boolean r0 = r2.enable_short_cache_key     // Catch: java.lang.Throwable -> L53
            if (r0 != 0) goto L3b
            boolean r0 = r2.enable_short_cache_key_igfbidv2     // Catch: java.lang.Throwable -> L53
            r13 = 0
            if (r0 == 0) goto L3c
        L3b:
            r13 = 1
        L3c:
            boolean r14 = r2.always_consider_exokey_in_cache_key     // Catch: java.lang.Throwable -> L53
            java.lang.String r0 = X.AbstractC03240Dw.A01(r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14)     // Catch: java.lang.Throwable -> L53
            java.util.Map<java.lang.String, X.0CR> r1 = r1.A07     // Catch: java.lang.Throwable -> L53
            if (r1 == 0) goto L4f
            monitor-enter(r1)     // Catch: java.lang.Throwable -> L53
            r1.get(r0)     // Catch: java.lang.Throwable -> L4c
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L53
            goto L4f
        L4c:
            r0 = move-exception
            monitor-exit(r1)     // Catch: java.lang.Throwable -> L53
            throw r0     // Catch: java.lang.Throwable -> L53
        L4f:
            com.facebook.debug.tracer.Tracer.A00()
            return
        L53:
            r0 = move-exception
            com.facebook.debug.tracer.Tracer.A00()
            throw r0
        L58:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0AL.A2E():void");
    }

    @Override // X.InterfaceC02630Bl
    public void A43() {
        if (!(this instanceof C0AT)) {
            throw AnonymousClass000.A0q("VodPrefetchTask is a base class. Please use more specific prefetch task");
        }
        ((C0AT) this).A02.run();
    }

    @Override // X.InterfaceC02630Bl
    public final C0AQ A90() {
        return this.A01;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:114:0x01b3 A[Catch: all -> 0x03a6, TryCatch #0 {all -> 0x03a6, blocks: (B:5:0x000d, B:7:0x0015, B:9:0x0019, B:11:0x0021, B:13:0x002b, B:27:0x0051, B:29:0x0055, B:31:0x005d, B:33:0x0067, B:34:0x0069, B:36:0x006d, B:38:0x0075, B:40:0x007f, B:47:0x008c, B:49:0x0097, B:50:0x00a0, B:52:0x00a7, B:54:0x00af, B:56:0x00b3, B:58:0x00bf, B:60:0x00c7, B:74:0x0105, B:76:0x011b, B:78:0x0121, B:80:0x0129, B:81:0x012b, B:82:0x0131, B:84:0x0135, B:86:0x013f, B:105:0x0179, B:107:0x0180, B:110:0x018b, B:112:0x01a2, B:115:0x01ba, B:130:0x01ea, B:133:0x020a, B:135:0x021e, B:141:0x0232, B:142:0x0259, B:144:0x025f, B:147:0x028f, B:149:0x02a6, B:150:0x02a8, B:152:0x02ac, B:154:0x02b7, B:155:0x02be, B:157:0x02c4, B:158:0x02d9, B:159:0x02dc, B:164:0x02e8, B:166:0x02ee, B:171:0x02fe, B:174:0x030e, B:176:0x0318, B:177:0x031a, B:179:0x031e, B:181:0x0322, B:183:0x0328, B:184:0x032a, B:186:0x0358, B:185:0x032c, B:189:0x035f, B:191:0x0380, B:192:0x038c, B:162:0x02e3, B:146:0x028d, B:145:0x028a, B:193:0x03a0, B:194:0x03a5, B:113:0x01ab, B:114:0x01b3, B:116:0x01c1, B:118:0x01ca, B:120:0x01d0, B:122:0x01d4, B:124:0x01d8, B:127:0x01de, B:128:0x01e6, B:89:0x0144, B:91:0x014a, B:93:0x0150, B:94:0x0153, B:96:0x0157, B:98:0x015b, B:100:0x0165, B:103:0x016c, B:73:0x00ff, B:66:0x00de, B:67:0x00e7, B:69:0x00eb, B:71:0x00f7, B:72:0x00fa, B:64:0x00ce, B:14:0x002e, B:16:0x0032, B:18:0x003a, B:20:0x0044), top: B:200:0x000d }] */
    /* JADX WARN: Removed duplicated region for block: B:116:0x01c1 A[Catch: all -> 0x03a6, TryCatch #0 {all -> 0x03a6, blocks: (B:5:0x000d, B:7:0x0015, B:9:0x0019, B:11:0x0021, B:13:0x002b, B:27:0x0051, B:29:0x0055, B:31:0x005d, B:33:0x0067, B:34:0x0069, B:36:0x006d, B:38:0x0075, B:40:0x007f, B:47:0x008c, B:49:0x0097, B:50:0x00a0, B:52:0x00a7, B:54:0x00af, B:56:0x00b3, B:58:0x00bf, B:60:0x00c7, B:74:0x0105, B:76:0x011b, B:78:0x0121, B:80:0x0129, B:81:0x012b, B:82:0x0131, B:84:0x0135, B:86:0x013f, B:105:0x0179, B:107:0x0180, B:110:0x018b, B:112:0x01a2, B:115:0x01ba, B:130:0x01ea, B:133:0x020a, B:135:0x021e, B:141:0x0232, B:142:0x0259, B:144:0x025f, B:147:0x028f, B:149:0x02a6, B:150:0x02a8, B:152:0x02ac, B:154:0x02b7, B:155:0x02be, B:157:0x02c4, B:158:0x02d9, B:159:0x02dc, B:164:0x02e8, B:166:0x02ee, B:171:0x02fe, B:174:0x030e, B:176:0x0318, B:177:0x031a, B:179:0x031e, B:181:0x0322, B:183:0x0328, B:184:0x032a, B:186:0x0358, B:185:0x032c, B:189:0x035f, B:191:0x0380, B:192:0x038c, B:162:0x02e3, B:146:0x028d, B:145:0x028a, B:193:0x03a0, B:194:0x03a5, B:113:0x01ab, B:114:0x01b3, B:116:0x01c1, B:118:0x01ca, B:120:0x01d0, B:122:0x01d4, B:124:0x01d8, B:127:0x01de, B:128:0x01e6, B:89:0x0144, B:91:0x014a, B:93:0x0150, B:94:0x0153, B:96:0x0157, B:98:0x015b, B:100:0x0165, B:103:0x016c, B:73:0x00ff, B:66:0x00de, B:67:0x00e7, B:69:0x00eb, B:71:0x00f7, B:72:0x00fa, B:64:0x00ce, B:14:0x002e, B:16:0x0032, B:18:0x003a, B:20:0x0044), top: B:200:0x000d }] */
    /* JADX WARN: Removed duplicated region for block: B:130:0x01ea A[Catch: all -> 0x03a6, TRY_LEAVE, TryCatch #0 {all -> 0x03a6, blocks: (B:5:0x000d, B:7:0x0015, B:9:0x0019, B:11:0x0021, B:13:0x002b, B:27:0x0051, B:29:0x0055, B:31:0x005d, B:33:0x0067, B:34:0x0069, B:36:0x006d, B:38:0x0075, B:40:0x007f, B:47:0x008c, B:49:0x0097, B:50:0x00a0, B:52:0x00a7, B:54:0x00af, B:56:0x00b3, B:58:0x00bf, B:60:0x00c7, B:74:0x0105, B:76:0x011b, B:78:0x0121, B:80:0x0129, B:81:0x012b, B:82:0x0131, B:84:0x0135, B:86:0x013f, B:105:0x0179, B:107:0x0180, B:110:0x018b, B:112:0x01a2, B:115:0x01ba, B:130:0x01ea, B:133:0x020a, B:135:0x021e, B:141:0x0232, B:142:0x0259, B:144:0x025f, B:147:0x028f, B:149:0x02a6, B:150:0x02a8, B:152:0x02ac, B:154:0x02b7, B:155:0x02be, B:157:0x02c4, B:158:0x02d9, B:159:0x02dc, B:164:0x02e8, B:166:0x02ee, B:171:0x02fe, B:174:0x030e, B:176:0x0318, B:177:0x031a, B:179:0x031e, B:181:0x0322, B:183:0x0328, B:184:0x032a, B:186:0x0358, B:185:0x032c, B:189:0x035f, B:191:0x0380, B:192:0x038c, B:162:0x02e3, B:146:0x028d, B:145:0x028a, B:193:0x03a0, B:194:0x03a5, B:113:0x01ab, B:114:0x01b3, B:116:0x01c1, B:118:0x01ca, B:120:0x01d0, B:122:0x01d4, B:124:0x01d8, B:127:0x01de, B:128:0x01e6, B:89:0x0144, B:91:0x014a, B:93:0x0150, B:94:0x0153, B:96:0x0157, B:98:0x015b, B:100:0x0165, B:103:0x016c, B:73:0x00ff, B:66:0x00de, B:67:0x00e7, B:69:0x00eb, B:71:0x00f7, B:72:0x00fa, B:64:0x00ce, B:14:0x002e, B:16:0x0032, B:18:0x003a, B:20:0x0044), top: B:200:0x000d }] */
    /* JADX WARN: Removed duplicated region for block: B:192:0x038c A[Catch: all -> 0x03a6, TryCatch #0 {all -> 0x03a6, blocks: (B:5:0x000d, B:7:0x0015, B:9:0x0019, B:11:0x0021, B:13:0x002b, B:27:0x0051, B:29:0x0055, B:31:0x005d, B:33:0x0067, B:34:0x0069, B:36:0x006d, B:38:0x0075, B:40:0x007f, B:47:0x008c, B:49:0x0097, B:50:0x00a0, B:52:0x00a7, B:54:0x00af, B:56:0x00b3, B:58:0x00bf, B:60:0x00c7, B:74:0x0105, B:76:0x011b, B:78:0x0121, B:80:0x0129, B:81:0x012b, B:82:0x0131, B:84:0x0135, B:86:0x013f, B:105:0x0179, B:107:0x0180, B:110:0x018b, B:112:0x01a2, B:115:0x01ba, B:130:0x01ea, B:133:0x020a, B:135:0x021e, B:141:0x0232, B:142:0x0259, B:144:0x025f, B:147:0x028f, B:149:0x02a6, B:150:0x02a8, B:152:0x02ac, B:154:0x02b7, B:155:0x02be, B:157:0x02c4, B:158:0x02d9, B:159:0x02dc, B:164:0x02e8, B:166:0x02ee, B:171:0x02fe, B:174:0x030e, B:176:0x0318, B:177:0x031a, B:179:0x031e, B:181:0x0322, B:183:0x0328, B:184:0x032a, B:186:0x0358, B:185:0x032c, B:189:0x035f, B:191:0x0380, B:192:0x038c, B:162:0x02e3, B:146:0x028d, B:145:0x028a, B:193:0x03a0, B:194:0x03a5, B:113:0x01ab, B:114:0x01b3, B:116:0x01c1, B:118:0x01ca, B:120:0x01d0, B:122:0x01d4, B:124:0x01d8, B:127:0x01de, B:128:0x01e6, B:89:0x0144, B:91:0x014a, B:93:0x0150, B:94:0x0153, B:96:0x0157, B:98:0x015b, B:100:0x0165, B:103:0x016c, B:73:0x00ff, B:66:0x00de, B:67:0x00e7, B:69:0x00eb, B:71:0x00f7, B:72:0x00fa, B:64:0x00ce, B:14:0x002e, B:16:0x0032, B:18:0x003a, B:20:0x0044), top: B:200:0x000d }] */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0082  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0084  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0089  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x008c A[Catch: all -> 0x03a6, TryCatch #0 {all -> 0x03a6, blocks: (B:5:0x000d, B:7:0x0015, B:9:0x0019, B:11:0x0021, B:13:0x002b, B:27:0x0051, B:29:0x0055, B:31:0x005d, B:33:0x0067, B:34:0x0069, B:36:0x006d, B:38:0x0075, B:40:0x007f, B:47:0x008c, B:49:0x0097, B:50:0x00a0, B:52:0x00a7, B:54:0x00af, B:56:0x00b3, B:58:0x00bf, B:60:0x00c7, B:74:0x0105, B:76:0x011b, B:78:0x0121, B:80:0x0129, B:81:0x012b, B:82:0x0131, B:84:0x0135, B:86:0x013f, B:105:0x0179, B:107:0x0180, B:110:0x018b, B:112:0x01a2, B:115:0x01ba, B:130:0x01ea, B:133:0x020a, B:135:0x021e, B:141:0x0232, B:142:0x0259, B:144:0x025f, B:147:0x028f, B:149:0x02a6, B:150:0x02a8, B:152:0x02ac, B:154:0x02b7, B:155:0x02be, B:157:0x02c4, B:158:0x02d9, B:159:0x02dc, B:164:0x02e8, B:166:0x02ee, B:171:0x02fe, B:174:0x030e, B:176:0x0318, B:177:0x031a, B:179:0x031e, B:181:0x0322, B:183:0x0328, B:184:0x032a, B:186:0x0358, B:185:0x032c, B:189:0x035f, B:191:0x0380, B:192:0x038c, B:162:0x02e3, B:146:0x028d, B:145:0x028a, B:193:0x03a0, B:194:0x03a5, B:113:0x01ab, B:114:0x01b3, B:116:0x01c1, B:118:0x01ca, B:120:0x01d0, B:122:0x01d4, B:124:0x01d8, B:127:0x01de, B:128:0x01e6, B:89:0x0144, B:91:0x014a, B:93:0x0150, B:94:0x0153, B:96:0x0157, B:98:0x015b, B:100:0x0165, B:103:0x016c, B:73:0x00ff, B:66:0x00de, B:67:0x00e7, B:69:0x00eb, B:71:0x00f7, B:72:0x00fa, B:64:0x00ce, B:14:0x002e, B:16:0x0032, B:18:0x003a, B:20:0x0044), top: B:200:0x000d }] */
    /* JADX WARN: Removed duplicated region for block: B:84:0x0135 A[Catch: all -> 0x03a6, TryCatch #0 {all -> 0x03a6, blocks: (B:5:0x000d, B:7:0x0015, B:9:0x0019, B:11:0x0021, B:13:0x002b, B:27:0x0051, B:29:0x0055, B:31:0x005d, B:33:0x0067, B:34:0x0069, B:36:0x006d, B:38:0x0075, B:40:0x007f, B:47:0x008c, B:49:0x0097, B:50:0x00a0, B:52:0x00a7, B:54:0x00af, B:56:0x00b3, B:58:0x00bf, B:60:0x00c7, B:74:0x0105, B:76:0x011b, B:78:0x0121, B:80:0x0129, B:81:0x012b, B:82:0x0131, B:84:0x0135, B:86:0x013f, B:105:0x0179, B:107:0x0180, B:110:0x018b, B:112:0x01a2, B:115:0x01ba, B:130:0x01ea, B:133:0x020a, B:135:0x021e, B:141:0x0232, B:142:0x0259, B:144:0x025f, B:147:0x028f, B:149:0x02a6, B:150:0x02a8, B:152:0x02ac, B:154:0x02b7, B:155:0x02be, B:157:0x02c4, B:158:0x02d9, B:159:0x02dc, B:164:0x02e8, B:166:0x02ee, B:171:0x02fe, B:174:0x030e, B:176:0x0318, B:177:0x031a, B:179:0x031e, B:181:0x0322, B:183:0x0328, B:184:0x032a, B:186:0x0358, B:185:0x032c, B:189:0x035f, B:191:0x0380, B:192:0x038c, B:162:0x02e3, B:146:0x028d, B:145:0x028a, B:193:0x03a0, B:194:0x03a5, B:113:0x01ab, B:114:0x01b3, B:116:0x01c1, B:118:0x01ca, B:120:0x01d0, B:122:0x01d4, B:124:0x01d8, B:127:0x01de, B:128:0x01e6, B:89:0x0144, B:91:0x014a, B:93:0x0150, B:94:0x0153, B:96:0x0157, B:98:0x015b, B:100:0x0165, B:103:0x016c, B:73:0x00ff, B:66:0x00de, B:67:0x00e7, B:69:0x00eb, B:71:0x00f7, B:72:0x00fa, B:64:0x00ce, B:14:0x002e, B:16:0x0032, B:18:0x003a, B:20:0x0044), top: B:200:0x000d }] */
    /* JADX WARN: Removed duplicated region for block: B:89:0x0144 A[Catch: all -> 0x03a6, TryCatch #0 {all -> 0x03a6, blocks: (B:5:0x000d, B:7:0x0015, B:9:0x0019, B:11:0x0021, B:13:0x002b, B:27:0x0051, B:29:0x0055, B:31:0x005d, B:33:0x0067, B:34:0x0069, B:36:0x006d, B:38:0x0075, B:40:0x007f, B:47:0x008c, B:49:0x0097, B:50:0x00a0, B:52:0x00a7, B:54:0x00af, B:56:0x00b3, B:58:0x00bf, B:60:0x00c7, B:74:0x0105, B:76:0x011b, B:78:0x0121, B:80:0x0129, B:81:0x012b, B:82:0x0131, B:84:0x0135, B:86:0x013f, B:105:0x0179, B:107:0x0180, B:110:0x018b, B:112:0x01a2, B:115:0x01ba, B:130:0x01ea, B:133:0x020a, B:135:0x021e, B:141:0x0232, B:142:0x0259, B:144:0x025f, B:147:0x028f, B:149:0x02a6, B:150:0x02a8, B:152:0x02ac, B:154:0x02b7, B:155:0x02be, B:157:0x02c4, B:158:0x02d9, B:159:0x02dc, B:164:0x02e8, B:166:0x02ee, B:171:0x02fe, B:174:0x030e, B:176:0x0318, B:177:0x031a, B:179:0x031e, B:181:0x0322, B:183:0x0328, B:184:0x032a, B:186:0x0358, B:185:0x032c, B:189:0x035f, B:191:0x0380, B:192:0x038c, B:162:0x02e3, B:146:0x028d, B:145:0x028a, B:193:0x03a0, B:194:0x03a5, B:113:0x01ab, B:114:0x01b3, B:116:0x01c1, B:118:0x01ca, B:120:0x01d0, B:122:0x01d4, B:124:0x01d8, B:127:0x01de, B:128:0x01e6, B:89:0x0144, B:91:0x014a, B:93:0x0150, B:94:0x0153, B:96:0x0157, B:98:0x015b, B:100:0x0165, B:103:0x016c, B:73:0x00ff, B:66:0x00de, B:67:0x00e7, B:69:0x00eb, B:71:0x00f7, B:72:0x00fa, B:64:0x00ce, B:14:0x002e, B:16:0x0032, B:18:0x003a, B:20:0x0044), top: B:200:0x000d }] */
    /* JADX WARN: Type inference failed for: r4v1, types: [X.0hc] */
    /* JADX WARN: Type inference failed for: r4v2 */
    /* JADX WARN: Type inference failed for: r4v5, types: [X.0hc] */
    /* JADX WARN: Type inference failed for: r4v8, types: [java.util.AbstractCollection, java.util.ArrayList] */
    @Override // X.InterfaceC02630Bl
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void ADk() {
        /*
            Method dump skipped, instructions count: 943
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0AL.ADk():void");
    }

    @Override // X.InterfaceC02630Bl
    public final /* synthetic */ void AEA() {
    }

    @Override // X.InterfaceC02630Bl
    public final void AEN() {
        VpsEventCallback vpsEventCallback;
        C0CE c0ceA02;
        if (this instanceof C02460At) {
            C02460At c02460At = (C02460At) this;
            if (!c02460At.A04 || (vpsEventCallback = c02460At.A00) == null || ((C0AL) c02460At).A03 == null || (c0ceA02 = C02460At.A02(c02460At, "FAIL")) == null) {
                return;
            }
            vpsEventCallback.A2M(c0ceA02);
        }
    }

    @Override // X.InterfaceC02630Bl
    public final void AGZ(String str) {
        if (this instanceof C02460At) {
            C02460At c02460At = (C02460At) this;
            C12060fs.A0P(str, 0);
            if (c02460At.A04) {
                A00(c02460At.A00, c02460At, str);
                return;
            }
            return;
        }
        if (this instanceof C0AT) {
            C0AT c0at = (C0AT) this;
            C12060fs.A0P(str, 0);
            if (c0at.A01.gen.log_prefetch_cancel_event_for_delayed_prefetch_task && c0at.A03) {
                A00(c0at.A00, c0at, str);
            }
        }
    }

    @Override // X.InterfaceC02630Bl
    public final void ALg(boolean z) {
        this.A02 = z;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C0AL) && C12060fs.areEqual(toString(), obj.toString());
    }

    @Override // X.InterfaceC02630Bl
    public final int hashCode() {
        return toString().hashCode();
    }

    @Override // X.InterfaceC02630Bl
    public final String toString() {
        StringBuilder sb;
        Uri uri;
        long j;
        String strA0G = this.A07;
        C0AO c0ao = this.A03;
        if (c0ao != null && c0ao.A0g) {
            strA0G = AbstractC10410d4.A0G(strA0G, "_t");
        }
        if (!this.A08) {
            if (c0ao == null) {
                C18D.A01("VodPrefetchTask", "Trying to lookup prefetch task with insufficient information");
                sb = new StringBuilder();
                sb.append(strA0G);
                sb.append("_track_-1");
            } else {
                C019708v c019708v = c0ao.A0F;
                if (c019708v == null || (uri = c019708v.A08) == null) {
                    int i = c0ao.A05;
                    sb = new StringBuilder();
                    sb.append(strA0G);
                    sb.append("_track_");
                    sb.append(i);
                } else {
                    j = c0ao.A08;
                    if (j == 0) {
                        return String.valueOf(uri);
                    }
                    sb = new StringBuilder();
                    sb.append(uri);
                }
            }
            return sb.toString();
        }
        if (c0ao == null) {
            return strA0G;
        }
        j = c0ao.A08;
        if (j == 0) {
            return strA0G;
        }
        sb = new StringBuilder();
        sb.append(strA0G);
        sb.append("_");
        sb.append(j);
        return sb.toString();
    }
}
