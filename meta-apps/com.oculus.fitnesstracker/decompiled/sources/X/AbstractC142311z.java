package X;

import android.graphics.Bitmap;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.11z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC142311z extends AnonymousClass126 {
    public int A00;
    public boolean A01;
    public final C11120rv A02;
    public final C13L A03;
    public final AnonymousClass129 A04;
    public final C13J A05;
    public final /* synthetic */ C141611q A06;

    public static final void A02(AbstractC142311z abstractC142311z, boolean z) {
        synchronized (abstractC142311z) {
            if (z) {
                if (!abstractC142311z.A01) {
                    ((AnonymousClass126) abstractC142311z).A00.A06(1.0f);
                    abstractC142311z.A01 = true;
                    abstractC142311z.A04.A02();
                }
            }
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AbstractC142311z(AnonymousClass124 anonymousClass124, C13L c13l, final C141611q c141611q) {
        super(anonymousClass124);
        this.A06 = c141611q;
        this.A03 = c13l;
        C13J c13j = c13l.A05;
        C0U5.A01(c13j);
        this.A05 = c13j;
        C11120rv c11120rv = c13l.A07.A04;
        C0U5.A01(c11120rv);
        this.A02 = c11120rv;
        this.A04 = new AnonymousClass129(new AnonymousClass142() { // from class: X.11y
            /* JADX WARN: Can't wrap try/catch for region: R(20:(23:116|(1:(1:119))|120|54|55|56|57|58|60|61|(1:63)|65|(1:67)|(1:69)|70|(1:72)|73|(1:75)|76|77|78|79|80)(3:43|44|(1:46)(1:115))|55|56|57|58|60|61|(0)|65|(0)|(0)|70|(0)|73|(0)|76|77|78|79|80) */
            /* JADX WARN: Can't wrap try/catch for region: R(34:23|(1:25)(1:130)|26|(1:28)|129|30|(1:32)|33|34|c2|40|(23:116|(1:(1:119))|120|54|55|56|57|58|60|61|(1:63)|65|(1:67)|(1:69)|70|(1:72)|73|(1:75)|76|77|78|79|80)(3:43|44|(1:46)(1:115))|47|(3:49|(2:51|52)|53)(1:114)|54|55|56|57|58|60|61|(0)|65|(0)|(0)|70|(0)|73|(0)|76|77|78|79|80) */
            /* JADX WARN: Code restructure failed: missing block: B:112:0x0221, code lost:
            
                r1 = e;
             */
            /* JADX WARN: Code restructure failed: missing block: B:113:0x0222, code lost:
            
                r2 = null;
             */
            /* JADX WARN: Code restructure failed: missing block: B:29:0x009c, code lost:
            
                if ((r28 & 8) == 8) goto L29;
             */
            /* JADX WARN: Code restructure failed: missing block: B:85:0x01a7, code lost:
            
                r1 = e;
             */
            /* JADX WARN: Code restructure failed: missing block: B:86:0x0223, code lost:
            
                r10.A5v(r7, "DecodeProducer", r1, X.AbstractC142311z.A01(r2, r11, r8, r23, r20, r21, r22, r13, r25));
                X.AbstractC142311z.A02(r8, true);
                ((X.AnonymousClass126) r8).A00.A08(r1);
             */
            /* JADX WARN: Removed duplicated region for block: B:63:0x0123 A[Catch: Exception -> 0x01a7, all -> 0x0249, TRY_LEAVE, TryCatch #4 {Exception -> 0x01a7, blocks: (B:61:0x011e, B:63:0x0123), top: B:60:0x011e }] */
            /* JADX WARN: Removed duplicated region for block: B:67:0x0163 A[Catch: all -> 0x0249, TryCatch #5 {all -> 0x0249, blocks: (B:34:0x00c0, B:35:0x00c2, B:38:0x00c7, B:39:0x00c8, B:40:0x00c9, B:44:0x00de, B:46:0x00e2, B:47:0x00e9, B:49:0x00ed, B:53:0x0109, B:54:0x010f, B:56:0x0114, B:58:0x0116, B:61:0x011e, B:63:0x0123, B:65:0x0125, B:67:0x0163, B:69:0x017a, B:70:0x017f, B:72:0x018f, B:73:0x0196, B:78:0x01a2, B:83:0x0245, B:84:0x0248, B:86:0x0223, B:88:0x01aa, B:91:0x01ac, B:93:0x01c2, B:98:0x0206, B:100:0x01d9, B:102:0x01e6, B:104:0x01fc, B:107:0x0202, B:110:0x0220, B:109:0x0209, B:114:0x00ff, B:115:0x00f8, B:116:0x00d5, B:120:0x0106, B:123:0x0242, B:37:0x00c3, B:77:0x019c), top: B:33:0x00c0, inners: #1, #2 }] */
            /* JADX WARN: Removed duplicated region for block: B:69:0x017a A[Catch: all -> 0x0249, TryCatch #5 {all -> 0x0249, blocks: (B:34:0x00c0, B:35:0x00c2, B:38:0x00c7, B:39:0x00c8, B:40:0x00c9, B:44:0x00de, B:46:0x00e2, B:47:0x00e9, B:49:0x00ed, B:53:0x0109, B:54:0x010f, B:56:0x0114, B:58:0x0116, B:61:0x011e, B:63:0x0123, B:65:0x0125, B:67:0x0163, B:69:0x017a, B:70:0x017f, B:72:0x018f, B:73:0x0196, B:78:0x01a2, B:83:0x0245, B:84:0x0248, B:86:0x0223, B:88:0x01aa, B:91:0x01ac, B:93:0x01c2, B:98:0x0206, B:100:0x01d9, B:102:0x01e6, B:104:0x01fc, B:107:0x0202, B:110:0x0220, B:109:0x0209, B:114:0x00ff, B:115:0x00f8, B:116:0x00d5, B:120:0x0106, B:123:0x0242, B:37:0x00c3, B:77:0x019c), top: B:33:0x00c0, inners: #1, #2 }] */
            /* JADX WARN: Removed duplicated region for block: B:72:0x018f A[Catch: all -> 0x0249, TryCatch #5 {all -> 0x0249, blocks: (B:34:0x00c0, B:35:0x00c2, B:38:0x00c7, B:39:0x00c8, B:40:0x00c9, B:44:0x00de, B:46:0x00e2, B:47:0x00e9, B:49:0x00ed, B:53:0x0109, B:54:0x010f, B:56:0x0114, B:58:0x0116, B:61:0x011e, B:63:0x0123, B:65:0x0125, B:67:0x0163, B:69:0x017a, B:70:0x017f, B:72:0x018f, B:73:0x0196, B:78:0x01a2, B:83:0x0245, B:84:0x0248, B:86:0x0223, B:88:0x01aa, B:91:0x01ac, B:93:0x01c2, B:98:0x0206, B:100:0x01d9, B:102:0x01e6, B:104:0x01fc, B:107:0x0202, B:110:0x0220, B:109:0x0209, B:114:0x00ff, B:115:0x00f8, B:116:0x00d5, B:120:0x0106, B:123:0x0242, B:37:0x00c3, B:77:0x019c), top: B:33:0x00c0, inners: #1, #2 }] */
            /* JADX WARN: Removed duplicated region for block: B:75:0x019b  */
            @Override // X.AnonymousClass142
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void A7D(X.C11Z r27, int r28) {
                /*
                    Method dump skipped, instructions count: 591
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C142211y.A7D(X.11Z, int):void");
            }
        }, c141611q.A03);
        c13l.A05(new AnonymousClass128(this));
    }

    @Override // X.AnonymousClass126, X.AnonymousClass124
    public final void A05(float f) {
        super.A05(f * 0.99f);
    }

    public static final Map A01(InterfaceC11330sJ interfaceC11330sJ, C146213p c146213p, AbstractC142311z abstractC142311z, String str, String str2, String str3, String str4, long j, boolean z) {
        HashMap hashMap;
        Object obj;
        String str5 = null;
        if (!abstractC142311z.A05.A79(abstractC142311z.A03, "DecodeProducer")) {
            return null;
        }
        String valueOf = String.valueOf(j);
        String valueOf2 = String.valueOf(c146213p.A02);
        String valueOf3 = String.valueOf(z);
        if (interfaceC11330sJ != null && (obj = ((AnonymousClass122) interfaceC11330sJ).A00.get("non_fatal_decode_error")) != null) {
            str5 = obj.toString();
        }
        if (interfaceC11330sJ instanceof C11240sA) {
            Bitmap bitmap = ((C11240sA) interfaceC11330sJ).A04;
            C0U5.A01(bitmap);
            StringBuilder A0e = AnonymousClass000.A0e();
            A0e.append(bitmap.getWidth());
            A0e.append('x');
            String A0p = C06910gm.A0p(A0e, bitmap.getHeight());
            hashMap = new HashMap(8);
            hashMap.put("bitmapSize", A0p);
            hashMap.put("queueTime", valueOf);
            hashMap.put("hasGoodQuality", valueOf2);
            hashMap.put("isFinal", valueOf3);
            hashMap.put("encodedImageSize", str2);
            hashMap.put("imageFormat", str);
            hashMap.put("requestedImageSize", str3);
            hashMap.put("sampleSize", str4);
            hashMap.put("byteCount", C06910gm.A0p(AnonymousClass000.A0e(), bitmap.getByteCount()));
        } else {
            hashMap = new HashMap(7);
            hashMap.put("queueTime", valueOf);
            hashMap.put("hasGoodQuality", valueOf2);
            hashMap.put("isFinal", valueOf3);
            hashMap.put("encodedImageSize", str2);
            hashMap.put("imageFormat", str);
            hashMap.put("requestedImageSize", str3);
            hashMap.put("sampleSize", str4);
        }
        if (str5 != null) {
            hashMap.put("non_fatal_decode_error", str5);
        }
        return new C0G0(hashMap);
    }
}
