package com.facebook.react.panelapp.ocherovideoplayer;

import X.AbstractC05910Op;
import X.AbstractC36071nI;
import X.AnonymousClass002;
import X.AnonymousClass035;
import X.C00N;
import X.C019708v;
import X.C07G;
import X.C07N;
import X.C08I;
import X.C08X;
import X.C08Y;
import X.C0OV;
import X.C0m2;
import X.C12060fs;
import X.C12780hR;
import X.C12870ha;
import X.C14260kM;
import X.C1VU;
import X.C36021nD;
import X.InterfaceC16980pn;
import com.facebook.react.module.annotations.ReactModule;
import java.util.Set;

@ReactModule(canOverrideExistingModule = true, name = "OCHeroUtilsModule")
/* loaded from: classes.dex */
public final class OCHeroUtilsModule extends C0m2 {
    public final C0OV<?> A00;
    public final AbstractC05910Op A01;
    public final Set<String> A02;
    public final InterfaceC16980pn A03;
    public final InterfaceC16980pn A04;
    public final InterfaceC16980pn A05;
    public final boolean A06;
    public final boolean A07;
    public final boolean A08;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OCHeroUtilsModule(AbstractC05910Op abstractC05910Op, C0OV<?> c0ov, boolean z, Set<String> set, boolean z2) {
        super(abstractC05910Op);
        C12060fs.A0R(abstractC05910Op, 0, set);
        this.A01 = abstractC05910Op;
        this.A00 = c0ov;
        this.A02 = set;
        this.A08 = z2;
        boolean zA1I = AnonymousClass002.A1I(z ? 1 : 0);
        this.A06 = zA1I;
        boolean z3 = z;
        this.A07 = z3;
        if (!zA1I) {
            C00N.A00 = false;
        }
        C08I.A00 = zA1I;
        C08I.A01 = z3;
        this.A04 = new C36021nD(new C14260kM(this, 49));
        Integer num = C1VU.A0C;
        this.A03 = AbstractC36071nI.A00(num, new C14260kM(this, 48));
        this.A05 = AbstractC36071nI.A00(num, new C12780hR(this, 0));
    }

    /* JADX WARN: Removed duplicated region for block: B:40:0x00cf A[Catch: all -> 0x01c5, TryCatch #1 {all -> 0x01c5, blocks: (B:3:0x0041, B:5:0x0049, B:6:0x0051, B:7:0x0056, B:9:0x0062, B:11:0x006a, B:12:0x006c, B:13:0x0070, B:15:0x0075, B:22:0x008f, B:23:0x0092, B:25:0x0098, B:27:0x009e, B:29:0x00a8, B:30:0x00ab, B:32:0x00af, B:34:0x00b5, B:35:0x00b8, B:37:0x00be, B:39:0x00cc, B:40:0x00cf, B:42:0x00d9, B:44:0x00e3, B:45:0x00e6, B:47:0x00ec, B:49:0x00f0, B:51:0x00f8, B:52:0x00fc, B:54:0x0100, B:56:0x0108, B:57:0x010d, B:63:0x0119, B:64:0x011e, B:66:0x0124, B:68:0x0128, B:70:0x012c, B:72:0x0138, B:74:0x013c, B:76:0x0142, B:93:0x0180, B:98:0x0188, B:103:0x01a0, B:102:0x019a, B:100:0x018d, B:101:0x0193, B:105:0x01a3, B:106:0x01b7, B:77:0x0147, B:78:0x014d, B:92:0x017f, B:96:0x0186), top: B:114:0x0041, inners: #3, #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:72:0x0138 A[Catch: all -> 0x01c5, TryCatch #1 {all -> 0x01c5, blocks: (B:3:0x0041, B:5:0x0049, B:6:0x0051, B:7:0x0056, B:9:0x0062, B:11:0x006a, B:12:0x006c, B:13:0x0070, B:15:0x0075, B:22:0x008f, B:23:0x0092, B:25:0x0098, B:27:0x009e, B:29:0x00a8, B:30:0x00ab, B:32:0x00af, B:34:0x00b5, B:35:0x00b8, B:37:0x00be, B:39:0x00cc, B:40:0x00cf, B:42:0x00d9, B:44:0x00e3, B:45:0x00e6, B:47:0x00ec, B:49:0x00f0, B:51:0x00f8, B:52:0x00fc, B:54:0x0100, B:56:0x0108, B:57:0x010d, B:63:0x0119, B:64:0x011e, B:66:0x0124, B:68:0x0128, B:70:0x012c, B:72:0x0138, B:74:0x013c, B:76:0x0142, B:93:0x0180, B:98:0x0188, B:103:0x01a0, B:102:0x019a, B:100:0x018d, B:101:0x0193, B:105:0x01a3, B:106:0x01b7, B:77:0x0147, B:78:0x014d, B:92:0x017f, B:96:0x0186), top: B:114:0x0041, inners: #3, #4 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(X.C019708v r20, X.C07N r21) {
        /*
            Method dump skipped, instructions count: 476
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.ocherovideoplayer.OCHeroUtilsModule.A00(X.08v, X.07N):void");
    }

    @Override // X.C0m2
    public final void prefetch(String str, String str2, Double d) {
        C12060fs.A0P(str, 0);
        C07N c07n = (C07N) this.A04.getValue();
        int iDoubleValue = (d != null ? (int) d.doubleValue() : 2) * 1000;
        C12060fs.A0P(c07n, 0);
        C07G.A00(C08X.A01(new C08Y(false, null, null, null, null, str, str2, null, null, null, null, null, null, null, null, false)), c07n, iDoubleValue);
    }

    @Override // X.C0m2
    public final void prefetchAndWarmup(String str, String str2, Double d) {
        C12060fs.A0P(str, 0);
        C07N c07n = (C07N) this.A04.getValue();
        C12060fs.A0P(c07n, 0);
        C019708v c019708vA01 = C08X.A01(new C08Y(false, null, null, null, null, str, str2, null, null, null, null, null, null, null, null, false));
        C07G.A00(c019708vA01, c07n, (d != null ? (int) d.doubleValue() : 2) * 1000);
        A00(c019708vA01, c07n);
    }

    @Override // X.C0m2
    public final void warmup(String str, String str2) {
        C12060fs.A0P(str, 0);
        C07N c07n = (C07N) this.A04.getValue();
        C12060fs.A0P(c07n, 0);
        A00(C08X.A01(new C08Y(false, null, null, null, null, str, str2, null, null, null, null, null, null, null, null, false)), c07n);
    }

    public /* synthetic */ OCHeroUtilsModule(AbstractC05910Op abstractC05910Op, C0OV c0ov, boolean z, Set set, boolean z2, int i, AnonymousClass035 anonymousClass035) {
        this(abstractC05910Op, (i & 2) != 0 ? null : c0ov, (i & 4) != 0 ? false : z, (i & 8) != 0 ? C12870ha.A00 : set, (i & 16) != 0 ? false : z2);
    }
}
