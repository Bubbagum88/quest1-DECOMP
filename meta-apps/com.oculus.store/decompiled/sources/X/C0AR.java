package X;

import android.net.Uri;
import android.os.Handler;
import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.Map;

/* renamed from: X.0AR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AR implements InterfaceC02630Bl {
    public C0AQ A00;
    public final VpsEventCallback A01;
    public final C0AO A02;
    public final boolean A03;
    public final int A04;
    public final Handler A05;
    public final C01M A06;
    public final C02290Ac A07;
    public final C0AY A08;
    public final HeroPlayerSetting A09;
    public final C04470Iy A0A;
    public final Map<String, String> A0B;

    /* JADX WARN: Removed duplicated region for block: B:6:0x0022  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0AR(android.os.Handler r3, X.C0AQ r4, X.C01M r5, com.facebook.exoplayer.monitor.VpsEventCallback r6, X.C02290Ac r7, X.C0AO r8, X.C0AY r9, com.facebook.video.heroplayer.setting.HeroPlayerSetting r10, X.C04470Iy r11, java.util.Map r12, int r13) {
        /*
            r2 = this;
            r2.<init>()
            r2.A07 = r7
            r2.A0B = r12
            r2.A09 = r10
            r2.A05 = r3
            r2.A04 = r13
            r2.A01 = r6
            r2.A02 = r8
            r2.A06 = r5
            r2.A0A = r11
            r2.A08 = r9
            r2.A00 = r4
            boolean r0 = r10.isIgVideoQplPipelineEnabled
            if (r0 != 0) goto L22
            boolean r1 = r10.isVideoPrefetchQplPipelineEnabled
            r0 = 0
            if (r1 == 0) goto L23
        L22:
            r0 = 1
        L23:
            r2.A03 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0AR.<init>(android.os.Handler, X.0AQ, X.01M, com.facebook.exoplayer.monitor.VpsEventCallback, X.0Ac, X.0AO, X.0AY, com.facebook.video.heroplayer.setting.HeroPlayerSetting, X.0Iy, java.util.Map, int):void");
    }

    private final boolean A00() {
        String str;
        C019708v c019708v = this.A02.A0F;
        return (c019708v == null || !c019708v.A06() || (str = c019708v.A0D) == null || str.length() == 0 || !this.A09.gen.always_prefetch_passed_inline_manifest) ? false : true;
    }

    @Override // X.InterfaceC02630Bl
    public final void A2E() {
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:102:0x021d A[Catch: all -> 0x02cd, TryCatch #4 {, blocks: (B:12:0x0068, B:17:0x0075, B:20:0x009f, B:16:0x0073, B:19:0x0082, B:22:0x00bb, B:23:0x00d9, B:26:0x00e3, B:31:0x00f0, B:33:0x010e, B:35:0x0114, B:37:0x0127, B:39:0x013c, B:41:0x0142, B:43:0x0148, B:45:0x014e, B:147:0x02c1, B:148:0x02c8, B:49:0x0158, B:51:0x0167, B:53:0x016b, B:55:0x0170, B:57:0x0175, B:60:0x0181, B:62:0x0185, B:63:0x018a, B:67:0x0192, B:69:0x019d, B:70:0x01a1, B:78:0x01b5, B:80:0x01cd, B:113:0x0236, B:100:0x0207, B:102:0x021d, B:104:0x0222, B:124:0x0262, B:121:0x024b, B:130:0x026a, B:132:0x0270, B:137:0x0281, B:133:0x0275, B:135:0x0279, B:142:0x028f, B:145:0x02ae, B:146:0x02b6), top: B:162:0x0068, inners: #3, #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:104:0x0222 A[Catch: all -> 0x02cd, TryCatch #4 {, blocks: (B:12:0x0068, B:17:0x0075, B:20:0x009f, B:16:0x0073, B:19:0x0082, B:22:0x00bb, B:23:0x00d9, B:26:0x00e3, B:31:0x00f0, B:33:0x010e, B:35:0x0114, B:37:0x0127, B:39:0x013c, B:41:0x0142, B:43:0x0148, B:45:0x014e, B:147:0x02c1, B:148:0x02c8, B:49:0x0158, B:51:0x0167, B:53:0x016b, B:55:0x0170, B:57:0x0175, B:60:0x0181, B:62:0x0185, B:63:0x018a, B:67:0x0192, B:69:0x019d, B:70:0x01a1, B:78:0x01b5, B:80:0x01cd, B:113:0x0236, B:100:0x0207, B:102:0x021d, B:104:0x0222, B:124:0x0262, B:121:0x024b, B:130:0x026a, B:132:0x0270, B:137:0x0281, B:133:0x0275, B:135:0x0279, B:142:0x028f, B:145:0x02ae, B:146:0x02b6), top: B:162:0x0068, inners: #3, #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:115:0x0241  */
    /* JADX WARN: Removed duplicated region for block: B:116:0x0244  */
    /* JADX WARN: Removed duplicated region for block: B:135:0x0279 A[Catch: all -> 0x02cd, TryCatch #4 {, blocks: (B:12:0x0068, B:17:0x0075, B:20:0x009f, B:16:0x0073, B:19:0x0082, B:22:0x00bb, B:23:0x00d9, B:26:0x00e3, B:31:0x00f0, B:33:0x010e, B:35:0x0114, B:37:0x0127, B:39:0x013c, B:41:0x0142, B:43:0x0148, B:45:0x014e, B:147:0x02c1, B:148:0x02c8, B:49:0x0158, B:51:0x0167, B:53:0x016b, B:55:0x0170, B:57:0x0175, B:60:0x0181, B:62:0x0185, B:63:0x018a, B:67:0x0192, B:69:0x019d, B:70:0x01a1, B:78:0x01b5, B:80:0x01cd, B:113:0x0236, B:100:0x0207, B:102:0x021d, B:104:0x0222, B:124:0x0262, B:121:0x024b, B:130:0x026a, B:132:0x0270, B:137:0x0281, B:133:0x0275, B:135:0x0279, B:142:0x028f, B:145:0x02ae, B:146:0x02b6), top: B:162:0x0068, inners: #3, #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:138:0x0287  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x00bb A[Catch: all -> 0x02cd, TryCatch #4 {, blocks: (B:12:0x0068, B:17:0x0075, B:20:0x009f, B:16:0x0073, B:19:0x0082, B:22:0x00bb, B:23:0x00d9, B:26:0x00e3, B:31:0x00f0, B:33:0x010e, B:35:0x0114, B:37:0x0127, B:39:0x013c, B:41:0x0142, B:43:0x0148, B:45:0x014e, B:147:0x02c1, B:148:0x02c8, B:49:0x0158, B:51:0x0167, B:53:0x016b, B:55:0x0170, B:57:0x0175, B:60:0x0181, B:62:0x0185, B:63:0x018a, B:67:0x0192, B:69:0x019d, B:70:0x01a1, B:78:0x01b5, B:80:0x01cd, B:113:0x0236, B:100:0x0207, B:102:0x021d, B:104:0x0222, B:124:0x0262, B:121:0x024b, B:130:0x026a, B:132:0x0270, B:137:0x0281, B:133:0x0275, B:135:0x0279, B:142:0x028f, B:145:0x02ae, B:146:0x02b6), top: B:162:0x0068, inners: #3, #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x00d9 A[Catch: all -> 0x02cd, TryCatch #4 {, blocks: (B:12:0x0068, B:17:0x0075, B:20:0x009f, B:16:0x0073, B:19:0x0082, B:22:0x00bb, B:23:0x00d9, B:26:0x00e3, B:31:0x00f0, B:33:0x010e, B:35:0x0114, B:37:0x0127, B:39:0x013c, B:41:0x0142, B:43:0x0148, B:45:0x014e, B:147:0x02c1, B:148:0x02c8, B:49:0x0158, B:51:0x0167, B:53:0x016b, B:55:0x0170, B:57:0x0175, B:60:0x0181, B:62:0x0185, B:63:0x018a, B:67:0x0192, B:69:0x019d, B:70:0x01a1, B:78:0x01b5, B:80:0x01cd, B:113:0x0236, B:100:0x0207, B:102:0x021d, B:104:0x0222, B:124:0x0262, B:121:0x024b, B:130:0x026a, B:132:0x0270, B:137:0x0281, B:133:0x0275, B:135:0x0279, B:142:0x028f, B:145:0x02ae, B:146:0x02b6), top: B:162:0x0068, inners: #3, #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:31:0x00f0 A[Catch: all -> 0x02cd, TryCatch #4 {, blocks: (B:12:0x0068, B:17:0x0075, B:20:0x009f, B:16:0x0073, B:19:0x0082, B:22:0x00bb, B:23:0x00d9, B:26:0x00e3, B:31:0x00f0, B:33:0x010e, B:35:0x0114, B:37:0x0127, B:39:0x013c, B:41:0x0142, B:43:0x0148, B:45:0x014e, B:147:0x02c1, B:148:0x02c8, B:49:0x0158, B:51:0x0167, B:53:0x016b, B:55:0x0170, B:57:0x0175, B:60:0x0181, B:62:0x0185, B:63:0x018a, B:67:0x0192, B:69:0x019d, B:70:0x01a1, B:78:0x01b5, B:80:0x01cd, B:113:0x0236, B:100:0x0207, B:102:0x021d, B:104:0x0222, B:124:0x0262, B:121:0x024b, B:130:0x026a, B:132:0x0270, B:137:0x0281, B:133:0x0275, B:135:0x0279, B:142:0x028f, B:145:0x02ae, B:146:0x02b6), top: B:162:0x0068, inners: #3, #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:36:0x0126  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x013c A[Catch: all -> 0x02cd, TryCatch #4 {, blocks: (B:12:0x0068, B:17:0x0075, B:20:0x009f, B:16:0x0073, B:19:0x0082, B:22:0x00bb, B:23:0x00d9, B:26:0x00e3, B:31:0x00f0, B:33:0x010e, B:35:0x0114, B:37:0x0127, B:39:0x013c, B:41:0x0142, B:43:0x0148, B:45:0x014e, B:147:0x02c1, B:148:0x02c8, B:49:0x0158, B:51:0x0167, B:53:0x016b, B:55:0x0170, B:57:0x0175, B:60:0x0181, B:62:0x0185, B:63:0x018a, B:67:0x0192, B:69:0x019d, B:70:0x01a1, B:78:0x01b5, B:80:0x01cd, B:113:0x0236, B:100:0x0207, B:102:0x021d, B:104:0x0222, B:124:0x0262, B:121:0x024b, B:130:0x026a, B:132:0x0270, B:137:0x0281, B:133:0x0275, B:135:0x0279, B:142:0x028f, B:145:0x02ae, B:146:0x02b6), top: B:162:0x0068, inners: #3, #5 }] */
    /* JADX WARN: Type inference failed for: r1v0, types: [android.net.Uri, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r1v6, types: [X.0Iy] */
    @Override // X.InterfaceC02630Bl
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A43() {
        /*
            Method dump skipped, instructions count: 720
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0AR.A43():void");
    }

    @Override // X.InterfaceC02630Bl
    public final C0AQ A90() {
        return this.A00;
    }

    @Override // X.InterfaceC02630Bl
    public final void ADk() {
        if (this.A03) {
            this.A01.A2M(new C0CE(this.A02, "SUCCESS", "", "", "", -1.0f, -1, -1, -1, -1));
        }
    }

    @Override // X.InterfaceC02630Bl
    public final void AEA() {
        C0AY c0ay = this.A08;
        if (c0ay != null) {
            C0AY.A00(null, c0ay, "CANCEL", "QUEUE_DROPPED");
        }
    }

    @Override // X.InterfaceC02630Bl
    public final void AEN() {
        C0AY c0ay = this.A08;
        if (c0ay != null) {
            C0AY.A00(null, c0ay, "FAIL", "TASK_FAILED");
        }
        if (this.A03) {
            this.A01.A2M(new C0CE(this.A02, "FAIL", "", "", "", -1.0f, -1, -1, -1, -1));
        }
    }

    @Override // X.InterfaceC02630Bl
    public final void AGZ(String str) {
        String str2;
        C12060fs.A0P(str, 0);
        if (this.A03) {
            VpsEventCallback vpsEventCallback = this.A01;
            C0AO c0ao = this.A02;
            C019708v c019708v = c0ao.A0F;
            if (c019708v != null && (str2 = c019708v.A0Q) != null) {
                vpsEventCallback.A2M(new C02840Cg(str2, String.valueOf(c0ao.A0S), str, c0ao.A04, true));
            }
        }
        C0AY c0ay = this.A08;
        if (c0ay != null) {
            C0AY.A00(null, c0ay, "CANCEL", "QUEUE_DROPPED");
        }
    }

    @Override // X.InterfaceC02630Bl
    public final void ALg(boolean z) {
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (!(obj instanceof C0AR) || A00()) {
                return false;
            }
            C0AR c0ar = (C0AR) obj;
            if (c0ar.A00() || !C12060fs.areEqual(toString(), c0ar.toString())) {
                return false;
            }
        }
        return true;
    }

    @Override // X.InterfaceC02630Bl
    public final int hashCode() {
        return A00() ? System.identityHashCode(this) : toString().hashCode();
    }

    @Override // X.InterfaceC02630Bl
    public final String toString() {
        Uri uri;
        C019708v c019708v = this.A02.A0F;
        return (c019708v == null || (uri = c019708v.A08) == null) ? "" : String.valueOf(uri);
    }
}
