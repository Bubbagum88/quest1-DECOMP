package X;

import android.graphics.Bitmap;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.Executor;

/* renamed from: X.1vT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC40431vT extends AbstractC40301vG<C39501tl, AbstractC40081ut<InterfaceC40611vl>> {
    public int A00;
    public boolean A01;
    public final AnonymousClass280 A02;
    public final C40311vH A03;
    public final InterfaceC40391vP A04;
    public final C1vE A05;
    public final /* synthetic */ C40451vV A06;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AbstractC40431vT(InterfaceC40921wI interfaceC40921wI, final C40451vV c40451vV, InterfaceC40391vP interfaceC40391vP) {
        super(interfaceC40921wI);
        this.A06 = c40451vV;
        this.A04 = interfaceC40391vP;
        C437827v c437827v = (C437827v) interfaceC40391vP;
        this.A05 = c437827v.A05;
        AnonymousClass280 anonymousClass280 = c437827v.A07.A06;
        C12060fs.A0L(anonymousClass280);
        this.A02 = anonymousClass280;
        InterfaceC40401vQ interfaceC40401vQ = new InterfaceC40401vQ() { // from class: X.1vS
            public final /* synthetic */ int A00 = 2048;

            /* JADX WARN: Can't wrap try/catch for region: R(14:(6:(24:66|(1:81)|170|84|163|85|168|86|158|87|(1:89)|90|(3:92|(1:94)(1:97)|95)|96|(1:99)|100|(1:102)|103|(1:105)|164|106|(1:108)|150|151)(3:65|70|(1:72)(1:78))|164|106|(0)|150|151)|168|86|158|87|(0)|90|(0)|96|(0)|100|(0)|103|(0)) */
            /* JADX WARN: Can't wrap try/catch for region: R(39:37|(2:39|(2:41|42))|43|(1:45)|(2:47|(1:49))(0)|50|(1:52)|53|(1:55)(1:56)|162|57|168|62|(24:66|(1:81)|170|84|163|85|168|86|158|87|(1:89)|90|(3:92|(1:94)(1:97)|95)|96|(1:99)|100|(1:102)|103|(1:105)|164|106|(1:108)|150|151)(3:65|70|(1:72)(1:78))|73|(3:75|(2:77|79)|82)(1:80)|83|170|84|163|85|168|86|158|87|(0)|90|(0)|96|(0)|100|(0)|103|(0)|164|106|(0)|150|151) */
            /* JADX WARN: Code restructure failed: missing block: B:113:0x0270, code lost:
            
                r8 = e;
             */
            /* JADX WARN: Code restructure failed: missing block: B:135:0x02b1, code lost:
            
                r8 = e;
             */
            /* JADX WARN: Code restructure failed: missing block: B:136:0x02b2, code lost:
            
                r1 = null;
             */
            /* JADX WARN: Code restructure failed: missing block: B:137:0x02b3, code lost:
            
                r2 = r6.A77("failed_scan_count");
             */
            /* JADX WARN: Code restructure failed: missing block: B:138:0x02bb, code lost:
            
                if ((r2 instanceof java.lang.Integer) == false) goto L146;
             */
            /* JADX WARN: Code restructure failed: missing block: B:141:0x02c1, code lost:
            
                r0 = r2.intValue();
             */
            /* JADX WARN: Code restructure failed: missing block: B:142:0x02c5, code lost:
            
                r12 = r0 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:143:0x02cd, code lost:
            
                if (r6.A77("first_failed_scan_num") == null) goto L144;
             */
            /* JADX WARN: Code restructure failed: missing block: B:144:0x02cf, code lost:
            
                r6.AJA("first_failed_scan_num", java.lang.Integer.valueOf(r0));
             */
            /* JADX WARN: Code restructure failed: missing block: B:145:0x02d8, code lost:
            
                r6.AJA("failed_scan_num", java.lang.Integer.valueOf(r0));
                r6.AJA("failed_scan_intermediate", java.lang.Boolean.valueOf(!r4));
                r6.AJA("failed_scan_count", java.lang.Integer.valueOf(r12));
                r6.AJA("failed_scan_end_offset", java.lang.Integer.valueOf(r11));
                r6.AJA("failed_scan_error_class", r8.getClass().getName());
                r3.AGJ(r6, "DecodeProducer", r8, X.AbstractC40431vT.A00(r1, r10, r7, r1, r19, r20, r21, r14, r4));
             */
            /* JADX WARN: Code restructure failed: missing block: B:146:0x031e, code lost:
            
                r0 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:147:0x0320, code lost:
            
                if (r4 == false) goto L148;
             */
            /* JADX WARN: Code restructure failed: missing block: B:148:0x0322, code lost:
            
                X.C39501tl.A03(r27);
             */
            /* JADX WARN: Code restructure failed: missing block: B:149:0x0325, code lost:
            
                X.AbstractC40431vT.A01(r7, true);
                ((X.AbstractC40301vG) r7).A00.AES(r8);
             */
            /* JADX WARN: Finally extract failed */
            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Removed duplicated region for block: B:102:0x024d A[Catch: all -> 0x0335, TryCatch #2 {all -> 0x0335, blocks: (B:57:0x0166, B:58:0x0168, B:60:0x016d, B:61:0x016e, B:62:0x016f, B:70:0x0184, B:72:0x0188, B:73:0x018f, B:75:0x0193, B:82:0x01b3, B:83:0x01bd, B:84:0x01bf, B:85:0x01c4, B:86:0x01c6, B:87:0x01ce, B:89:0x01d3, B:90:0x01d5, B:92:0x021e, B:94:0x0225, B:95:0x0229, B:96:0x0232, B:99:0x0240, B:100:0x0247, B:102:0x024d, B:103:0x0254, B:108:0x0264, B:111:0x026c, B:112:0x026f, B:137:0x02b3, B:139:0x02bd, B:141:0x02c1, B:142:0x02c5, B:144:0x02cf, B:145:0x02d8, B:148:0x0322, B:149:0x0325, B:116:0x0273, B:118:0x0275, B:120:0x0280, B:122:0x0286, B:130:0x02a5, B:127:0x029d, B:129:0x02a2, B:133:0x02ad, B:134:0x02b0, B:131:0x02a8, B:80:0x01a5, B:78:0x019e, B:66:0x017b, B:81:0x01b0, B:154:0x0334, B:59:0x0169, B:106:0x025a), top: B:162:0x0166, inners: #1, #4 }] */
            /* JADX WARN: Removed duplicated region for block: B:105:0x0259  */
            /* JADX WARN: Removed duplicated region for block: B:108:0x0264 A[Catch: all -> 0x0335, TRY_ENTER, TRY_LEAVE, TryCatch #2 {all -> 0x0335, blocks: (B:57:0x0166, B:58:0x0168, B:60:0x016d, B:61:0x016e, B:62:0x016f, B:70:0x0184, B:72:0x0188, B:73:0x018f, B:75:0x0193, B:82:0x01b3, B:83:0x01bd, B:84:0x01bf, B:85:0x01c4, B:86:0x01c6, B:87:0x01ce, B:89:0x01d3, B:90:0x01d5, B:92:0x021e, B:94:0x0225, B:95:0x0229, B:96:0x0232, B:99:0x0240, B:100:0x0247, B:102:0x024d, B:103:0x0254, B:108:0x0264, B:111:0x026c, B:112:0x026f, B:137:0x02b3, B:139:0x02bd, B:141:0x02c1, B:142:0x02c5, B:144:0x02cf, B:145:0x02d8, B:148:0x0322, B:149:0x0325, B:116:0x0273, B:118:0x0275, B:120:0x0280, B:122:0x0286, B:130:0x02a5, B:127:0x029d, B:129:0x02a2, B:133:0x02ad, B:134:0x02b0, B:131:0x02a8, B:80:0x01a5, B:78:0x019e, B:66:0x017b, B:81:0x01b0, B:154:0x0334, B:59:0x0169, B:106:0x025a), top: B:162:0x0166, inners: #1, #4 }] */
            /* JADX WARN: Removed duplicated region for block: B:49:0x014f  */
            /* JADX WARN: Removed duplicated region for block: B:89:0x01d3 A[Catch: Exception -> 0x0270, all -> 0x0335, TRY_LEAVE, TryCatch #0 {Exception -> 0x0270, blocks: (B:87:0x01ce, B:89:0x01d3), top: B:158:0x01ce }] */
            /* JADX WARN: Removed duplicated region for block: B:92:0x021e A[Catch: all -> 0x0335, TryCatch #2 {all -> 0x0335, blocks: (B:57:0x0166, B:58:0x0168, B:60:0x016d, B:61:0x016e, B:62:0x016f, B:70:0x0184, B:72:0x0188, B:73:0x018f, B:75:0x0193, B:82:0x01b3, B:83:0x01bd, B:84:0x01bf, B:85:0x01c4, B:86:0x01c6, B:87:0x01ce, B:89:0x01d3, B:90:0x01d5, B:92:0x021e, B:94:0x0225, B:95:0x0229, B:96:0x0232, B:99:0x0240, B:100:0x0247, B:102:0x024d, B:103:0x0254, B:108:0x0264, B:111:0x026c, B:112:0x026f, B:137:0x02b3, B:139:0x02bd, B:141:0x02c1, B:142:0x02c5, B:144:0x02cf, B:145:0x02d8, B:148:0x0322, B:149:0x0325, B:116:0x0273, B:118:0x0275, B:120:0x0280, B:122:0x0286, B:130:0x02a5, B:127:0x029d, B:129:0x02a2, B:133:0x02ad, B:134:0x02b0, B:131:0x02a8, B:80:0x01a5, B:78:0x019e, B:66:0x017b, B:81:0x01b0, B:154:0x0334, B:59:0x0169, B:106:0x025a), top: B:162:0x0166, inners: #1, #4 }] */
            /* JADX WARN: Removed duplicated region for block: B:99:0x0240 A[Catch: all -> 0x0335, TryCatch #2 {all -> 0x0335, blocks: (B:57:0x0166, B:58:0x0168, B:60:0x016d, B:61:0x016e, B:62:0x016f, B:70:0x0184, B:72:0x0188, B:73:0x018f, B:75:0x0193, B:82:0x01b3, B:83:0x01bd, B:84:0x01bf, B:85:0x01c4, B:86:0x01c6, B:87:0x01ce, B:89:0x01d3, B:90:0x01d5, B:92:0x021e, B:94:0x0225, B:95:0x0229, B:96:0x0232, B:99:0x0240, B:100:0x0247, B:102:0x024d, B:103:0x0254, B:108:0x0264, B:111:0x026c, B:112:0x026f, B:137:0x02b3, B:139:0x02bd, B:141:0x02c1, B:142:0x02c5, B:144:0x02cf, B:145:0x02d8, B:148:0x0322, B:149:0x0325, B:116:0x0273, B:118:0x0275, B:120:0x0280, B:122:0x0286, B:130:0x02a5, B:127:0x029d, B:129:0x02a2, B:133:0x02ad, B:134:0x02b0, B:131:0x02a8, B:80:0x01a5, B:78:0x019e, B:66:0x017b, B:81:0x01b0, B:154:0x0334, B:59:0x0169, B:106:0x025a), top: B:162:0x0166, inners: #1, #4 }] */
            @Override // X.InterfaceC40401vQ
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void AKy(X.C39501tl r27, int r28) throws java.io.IOException {
                /*
                    Method dump skipped, instructions count: 826
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C40421vS.AKy(X.1tl, int):void");
            }
        };
        Executor executor = c40451vV.A05;
        int i = anonymousClass280.A01;
        interfaceC40391vP.A7W();
        this.A03 = new C40311vH(interfaceC40401vQ, executor, i);
        interfaceC40391vP.A1b(new C2fN(this, 0));
    }

    public static final AnonymousClass104 A00(InterfaceC40611vl interfaceC40611vl, C40631vn c40631vn, AbstractC40431vT abstractC40431vT, String str, String str2, String str3, String str4, long j, boolean z) {
        HashMap map;
        Map<String, Object> mapA79;
        Object obj;
        String string = null;
        if (!abstractC40431vT.A05.AKn(abstractC40431vT.A04, "DecodeProducer")) {
            return null;
        }
        String strValueOf = String.valueOf(j);
        String strValueOf2 = String.valueOf(c40631vn.A02);
        String strValueOf3 = String.valueOf(z);
        if (interfaceC40611vl != null && (mapA79 = interfaceC40611vl.A79()) != null && (obj = mapA79.get("non_fatal_decode_error")) != null) {
            string = obj.toString();
        }
        if (interfaceC40611vl instanceof AbstractC40571vh) {
            Bitmap bitmap = ((AbstractC40571vh) interfaceC40611vl).A04;
            if (bitmap == null) {
                throw new IllegalStateException("Required value was null.");
            }
            String strA0A = AbstractC10410d4.A0A(bitmap.getWidth(), bitmap.getHeight(), "x");
            map = new HashMap(8);
            map.put("bitmapSize", strA0A);
            map.put("queueTime", strValueOf);
            map.put("hasGoodQuality", strValueOf2);
            map.put("isFinal", strValueOf3);
            map.put("encodedImageSize", str2);
            map.put("imageFormat", str);
            map.put("requestedImageSize", str3);
            map.put("sampleSize", str4);
            int byteCount = bitmap.getByteCount();
            StringBuilder sb = new StringBuilder();
            sb.append(byteCount);
            map.put("byteCount", sb.toString());
        } else {
            map = new HashMap(7);
            map.put("queueTime", strValueOf);
            map.put("hasGoodQuality", strValueOf2);
            map.put("isFinal", strValueOf3);
            map.put("encodedImageSize", str2);
            map.put("imageFormat", str);
            map.put("requestedImageSize", str3);
            map.put("sampleSize", str4);
        }
        if (string != null) {
            map.put("non_fatal_decode_error", string);
        }
        return new AnonymousClass104(map);
    }

    public static final void A01(AbstractC40431vT abstractC40431vT, boolean z) {
        synchronized (abstractC40431vT) {
            if (z) {
                if (!abstractC40431vT.A01) {
                    ((AbstractC40301vG) abstractC40431vT).A00.AGP(1.0f);
                    abstractC40431vT.A01 = true;
                    abstractC40431vT.A03.A03();
                }
            }
        }
    }

    @Override // X.AbstractC40301vG, X.C1U0
    public final void A03(float f) {
        super.A03(f * 0.99f);
    }

    @Override // X.C1U0
    public final /* bridge */ /* synthetic */ void A04(Object obj, int i) {
        C40641vo c40641vo;
        C39501tl c39501tl = (C39501tl) obj;
        C2DL.A00();
        boolean z = false;
        boolean z2 = (i & 1) == 1;
        if (z2) {
            if (c39501tl == null) {
                InterfaceC40391vP interfaceC40391vP = this.A04;
                boolean zAreEqual = C12060fs.areEqual(interfaceC40391vP.A77("cached_value_found"), true);
                if (((C437827v) interfaceC40391vP).A06 != EnumC40811w7.FULL_FETCH && !zAreEqual) {
                    interfaceC40391vP.A7W();
                }
                c40641vo = new C40641vo("Encoded image is null.");
            } else if (!c39501tl.A08()) {
                c40641vo = new C40641vo("Encoded image is not valid.");
            }
            A01(this, true);
            ((AbstractC40301vG) this).A00.AES(c40641vo);
            return;
        }
        if (A05(c39501tl, i)) {
            boolean z3 = (i & 4) == 4;
            InterfaceC40391vP interfaceC40391vP2 = this.A04;
            if (interfaceC40391vP2.ABf()) {
                interfaceC40391vP2.A7W();
                z = true;
            }
            if (z2 || z3 || z) {
                C40311vH.A02(this.A03);
            }
        }
    }

    public abstract boolean A05(C39501tl c39501tl, int i);
}
