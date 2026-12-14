package kotlin;

import android.annotation.TargetApi;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.util.DisplayMetrics;
import androidx.annotation.Nullable;
import com.bumptech.glide.load.ImageHeaderParser$ImageType;
import java.util.ArrayDeque;
import java.util.Collections;
import java.util.EnumSet;
import java.util.List;
import java.util.Queue;
import java.util.Set;

/* renamed from: X.0KA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KA {
    public static final C0IX<Boolean> A05;
    public static final C0IX<C0IM> A06;

    @java.lang.Deprecated
    public static final C0IX<C0K8> A07;
    public static final C0IX<Boolean> A08;
    public static final C0IX<C0IY> A09;
    public static final C0K9 A0A;
    public static final Queue<BitmapFactory.Options> A0B;
    public static final Set<String> A0C;
    public static final Set<ImageHeaderParser$ImageType> A0D;
    public final DisplayMetrics A00;
    public final C0JM A01;
    public final C06100tr A02;
    public final C0KC A03;
    public final List<C0IR> A04;

    public static void A03(BitmapFactory.Options options) {
        options.inTempStorage = null;
        options.inDither = false;
        options.inScaled = false;
        options.inSampleSize = 1;
        options.inPreferredConfig = null;
        options.inJustDecodeBounds = false;
        options.inDensity = 0;
        options.inTargetDensity = 0;
        options.inPreferredColorSpace = null;
        options.outColorSpace = null;
        options.outConfig = null;
        options.outWidth = 0;
        options.outHeight = 0;
        options.outMimeType = null;
        options.inBitmap = null;
        options.inMutable = true;
    }

    static {
        C0IM c0im = C0IM.DEFAULT;
        C0IW<Object> c0iw = C0IX.A04;
        A06 = new C0IX<>(c0iw, c0im, "com.bumptech.glide.load.resource.bitmap.Downsampler.DecodeFormat");
        A09 = new C0IX<>(c0iw, C0IY.SRGB, "com.bumptech.glide.load.resource.bitmap.Downsampler.PreferredColorSpace");
        A07 = C0K8.A00;
        A08 = new C0IX<>(c0iw, false, "com.bumptech.glide.load.resource.bitmap.Downsampler.FixBitmapSize");
        A05 = new C0IX<>(c0iw, false, "com.bumptech.glide.load.resource.bitmap.Downsampler.AllowHardwareDecode");
        A0C = AnonymousClass001.A0z(new String[]{"image/vnd.wap.wbmp", "image/x-ico"});
        A0A = new C0K9() { // from class: X.0sO
            @Override // kotlin.C0K9
            public final void A69(Bitmap bitmap, C0JM c0jm) {
            }

            @Override // kotlin.C0K9
            public final void A6W() {
            }
        };
        A0D = Collections.unmodifiableSet(EnumSet.of(ImageHeaderParser$ImageType.JPEG, ImageHeaderParser$ImageType.PNG_A, ImageHeaderParser$ImageType.PNG));
        A0B = new ArrayDeque(0);
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:?, code lost:
    
        throw r1;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.graphics.Bitmap A00(android.graphics.BitmapFactory.Options r7, kotlin.C0JM r8, kotlin.C0K9 r9, kotlin.C0KD r10) throws java.io.IOException {
        /*
            boolean r0 = r7.inJustDecodeBounds
            if (r0 != 0) goto La
            r9.A6W()
            r10.A9L()
        La:
            int r6 = r7.outWidth
            int r5 = r7.outHeight
            java.lang.String r4 = r7.outMimeType
            java.util.concurrent.locks.Lock r3 = kotlin.C0KI.A02
            r3.lock()
            android.graphics.Bitmap r0 = r10.A2E(r7)     // Catch: java.lang.IllegalArgumentException -> L1a java.lang.Throwable -> L5c
            goto L56
        L1a:
            r2 = move-exception
            java.lang.String r0 = "Exception decoding bitmap, outWidth: "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0j(r0)     // Catch: java.lang.Throwable -> L5c
            r1.append(r6)     // Catch: java.lang.Throwable -> L5c
            java.lang.String r0 = ", outHeight: "
            r1.append(r0)     // Catch: java.lang.Throwable -> L5c
            r1.append(r5)     // Catch: java.lang.Throwable -> L5c
            java.lang.String r0 = ", outMimeType: "
            r1.append(r0)     // Catch: java.lang.Throwable -> L5c
            r1.append(r4)     // Catch: java.lang.Throwable -> L5c
            java.lang.String r0 = ", inBitmap: "
            r1.append(r0)     // Catch: java.lang.Throwable -> L5c
            android.graphics.Bitmap r0 = r7.inBitmap     // Catch: java.lang.Throwable -> L5c
            java.lang.String r0 = A02(r0)     // Catch: java.lang.Throwable -> L5c
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r0, r1)     // Catch: java.lang.Throwable -> L5c
            java.io.IOException r1 = new java.io.IOException     // Catch: java.lang.Throwable -> L5c
            r1.<init>(r0, r2)     // Catch: java.lang.Throwable -> L5c
            android.graphics.Bitmap r0 = r7.inBitmap     // Catch: java.lang.Throwable -> L5c
            if (r0 == 0) goto L5b
            r8.A7Y(r0)     // Catch: java.io.IOException -> L5a java.lang.Throwable -> L5c
            r0 = 0
            r7.inBitmap = r0     // Catch: java.io.IOException -> L5a java.lang.Throwable -> L5c
            android.graphics.Bitmap r0 = A00(r7, r8, r9, r10)     // Catch: java.io.IOException -> L5a java.lang.Throwable -> L5c
        L56:
            r3.unlock()
            return r0
        L5a:
            throw r1     // Catch: java.lang.Throwable -> L5c
        L5b:
            throw r1     // Catch: java.lang.Throwable -> L5c
        L5c:
            r0 = move-exception
            r3.unlock()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0KA.A00(android.graphics.BitmapFactory$Options, X.0JM, X.0K9, X.0KD):android.graphics.Bitmap");
    }

    @Nullable
    @TargetApi(19)
    public static String A02(Bitmap bitmap) {
        if (bitmap == null) {
            return null;
        }
        String A092 = C03K.A09(" (", ")", bitmap.getAllocationByteCount());
        StringBuilder A0j = AnonymousClass001.A0j("[");
        A0j.append(bitmap.getWidth());
        A0j.append("x");
        A0j.append(bitmap.getHeight());
        A0j.append("] ");
        A0j.append(bitmap.getConfig());
        return AnonymousClass001.A0Z(A092, A0j);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0IR;>;Landroid/util/DisplayMetrics;LX/0JM;Lcom/bumptech/glide/load/engine/bitmap_recycle/ArrayPool;)V */
    public C0KA(DisplayMetrics displayMetrics, C0JM c0jm, C06100tr c06100tr, List list) {
        if (C0KC.A03 == null) {
            synchronized (C0KC.class) {
                if (C0KC.A03 == null) {
                    C0KC.A03 = new C0KC();
                }
            }
        }
        this.A03 = C0KC.A03;
        this.A04 = list;
        C0LR.A01(displayMetrics);
        this.A00 = displayMetrics;
        C0LR.A01(c0jm);
        this.A01 = c0jm;
        C0LR.A01(c06100tr);
        this.A02 = c06100tr;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0072, code lost:
    
        if (kotlin.AnonymousClass001.A1Y(r35.A00(r1)) == false) goto L15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x00c9, code lost:
    
        if (r1 == 270) goto L35;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x00d7, code lost:
    
        if (r1 == 270) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00f5, code lost:
    
        if (r1 == 270) goto L50;
     */
    /* JADX WARN: Removed duplicated region for block: B:132:0x031a  */
    /* JADX WARN: Removed duplicated region for block: B:143:0x0355 A[Catch: all -> 0x0414, TryCatch #2 {all -> 0x0414, blocks: (B:17:0x0076, B:21:0x00a8, B:22:0x00ac, B:24:0x00b9, B:39:0x00de, B:46:0x00fb, B:48:0x0108, B:50:0x0110, B:52:0x012a, B:53:0x012e, B:56:0x013e, B:58:0x0146, B:59:0x0148, B:61:0x0150, B:63:0x016b, B:64:0x016e, B:67:0x01d4, B:68:0x01d6, B:70:0x01fb, B:71:0x01fd, B:76:0x0246, B:77:0x0213, B:78:0x017f, B:80:0x0183, B:82:0x0187, B:84:0x018b, B:86:0x018f, B:88:0x0193, B:90:0x0197, B:91:0x019b, B:92:0x01b6, B:93:0x01c2, B:94:0x0139, B:95:0x02a0, B:96:0x02a6, B:98:0x0218, B:101:0x0248, B:106:0x0254, B:119:0x0291, B:121:0x0294, B:128:0x0310, B:130:0x0314, B:133:0x031b, B:134:0x0323, B:136:0x0329, B:138:0x032f, B:140:0x0335, B:141:0x0337, B:143:0x0355, B:145:0x0368, B:148:0x03ea, B:150:0x03f0, B:151:0x03f3, B:163:0x0375, B:164:0x0384, B:166:0x03a6, B:168:0x03cf, B:169:0x03d3, B:170:0x03f9, B:171:0x0388, B:172:0x038c, B:173:0x0390, B:174:0x039f, B:175:0x0394, B:176:0x0398, B:177:0x039c, B:178:0x03a3, B:180:0x0363, B:181:0x02da, B:183:0x02e0, B:186:0x02e6, B:187:0x02ec, B:191:0x029e, B:194:0x02a7, B:198:0x02ad, B:200:0x02b7, B:201:0x02bc, B:203:0x02c4, B:196:0x02c9, B:204:0x02ba, B:108:0x0255, B:110:0x0260, B:113:0x026e, B:115:0x0272, B:117:0x027b, B:118:0x028f), top: B:16:0x0076, inners: #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:145:0x0368 A[Catch: all -> 0x0414, TryCatch #2 {all -> 0x0414, blocks: (B:17:0x0076, B:21:0x00a8, B:22:0x00ac, B:24:0x00b9, B:39:0x00de, B:46:0x00fb, B:48:0x0108, B:50:0x0110, B:52:0x012a, B:53:0x012e, B:56:0x013e, B:58:0x0146, B:59:0x0148, B:61:0x0150, B:63:0x016b, B:64:0x016e, B:67:0x01d4, B:68:0x01d6, B:70:0x01fb, B:71:0x01fd, B:76:0x0246, B:77:0x0213, B:78:0x017f, B:80:0x0183, B:82:0x0187, B:84:0x018b, B:86:0x018f, B:88:0x0193, B:90:0x0197, B:91:0x019b, B:92:0x01b6, B:93:0x01c2, B:94:0x0139, B:95:0x02a0, B:96:0x02a6, B:98:0x0218, B:101:0x0248, B:106:0x0254, B:119:0x0291, B:121:0x0294, B:128:0x0310, B:130:0x0314, B:133:0x031b, B:134:0x0323, B:136:0x0329, B:138:0x032f, B:140:0x0335, B:141:0x0337, B:143:0x0355, B:145:0x0368, B:148:0x03ea, B:150:0x03f0, B:151:0x03f3, B:163:0x0375, B:164:0x0384, B:166:0x03a6, B:168:0x03cf, B:169:0x03d3, B:170:0x03f9, B:171:0x0388, B:172:0x038c, B:173:0x0390, B:174:0x039f, B:175:0x0394, B:176:0x0398, B:177:0x039c, B:178:0x03a3, B:180:0x0363, B:181:0x02da, B:183:0x02e0, B:186:0x02e6, B:187:0x02ec, B:191:0x029e, B:194:0x02a7, B:198:0x02ad, B:200:0x02b7, B:201:0x02bc, B:203:0x02c4, B:196:0x02c9, B:204:0x02ba, B:108:0x0255, B:110:0x0260, B:113:0x026e, B:115:0x0272, B:117:0x027b, B:118:0x028f), top: B:16:0x0076, inners: #5 }] */
    /* JADX WARN: Removed duplicated region for block: B:154:0x0401 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:179:0x03fc  */
    /* JADX WARN: Removed duplicated region for block: B:203:0x02c4 A[Catch: all -> 0x0414, TryCatch #2 {all -> 0x0414, blocks: (B:17:0x0076, B:21:0x00a8, B:22:0x00ac, B:24:0x00b9, B:39:0x00de, B:46:0x00fb, B:48:0x0108, B:50:0x0110, B:52:0x012a, B:53:0x012e, B:56:0x013e, B:58:0x0146, B:59:0x0148, B:61:0x0150, B:63:0x016b, B:64:0x016e, B:67:0x01d4, B:68:0x01d6, B:70:0x01fb, B:71:0x01fd, B:76:0x0246, B:77:0x0213, B:78:0x017f, B:80:0x0183, B:82:0x0187, B:84:0x018b, B:86:0x018f, B:88:0x0193, B:90:0x0197, B:91:0x019b, B:92:0x01b6, B:93:0x01c2, B:94:0x0139, B:95:0x02a0, B:96:0x02a6, B:98:0x0218, B:101:0x0248, B:106:0x0254, B:119:0x0291, B:121:0x0294, B:128:0x0310, B:130:0x0314, B:133:0x031b, B:134:0x0323, B:136:0x0329, B:138:0x032f, B:140:0x0335, B:141:0x0337, B:143:0x0355, B:145:0x0368, B:148:0x03ea, B:150:0x03f0, B:151:0x03f3, B:163:0x0375, B:164:0x0384, B:166:0x03a6, B:168:0x03cf, B:169:0x03d3, B:170:0x03f9, B:171:0x0388, B:172:0x038c, B:173:0x0390, B:174:0x039f, B:175:0x0394, B:176:0x0398, B:177:0x039c, B:178:0x03a3, B:180:0x0363, B:181:0x02da, B:183:0x02e0, B:186:0x02e6, B:187:0x02ec, B:191:0x029e, B:194:0x02a7, B:198:0x02ad, B:200:0x02b7, B:201:0x02bc, B:203:0x02c4, B:196:0x02c9, B:204:0x02ba, B:108:0x0255, B:110:0x0260, B:113:0x026e, B:115:0x0272, B:117:0x027b, B:118:0x028f), top: B:16:0x0076, inners: #5 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static kotlin.C0JH A01(kotlin.C06160ua r35, kotlin.C0K9 r36, kotlin.C0KA r37, kotlin.C0KD r38, int r39, int r40) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 1126
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0KA.A01(X.0ua, X.0K9, X.0KA, X.0KD, int, int):X.0JH");
    }
}
