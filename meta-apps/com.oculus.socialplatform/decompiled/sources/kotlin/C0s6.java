package kotlin;

import android.graphics.Bitmap;
import androidx.annotation.NonNull;
import java.nio.ByteBuffer;
import java.security.MessageDigest;

/* renamed from: X.0s6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0s6<T> implements C0IZ<T, Bitmap> {
    public final C0JM A00;
    public final C0KK A01;
    public final C0KL<T> A02;
    public static final C0IX<Long> A04 = new C0IX<>(new C0IW<Long>() { // from class: X.0sB
        public final ByteBuffer A00 = ByteBuffer.allocate(8);

        @Override // kotlin.C0IW
        public final /* bridge */ /* synthetic */ void A9l(@NonNull Object obj, @NonNull MessageDigest messageDigest, @NonNull byte[] bArr) {
            Long l = (Long) obj;
            messageDigest.update(bArr);
            ByteBuffer byteBuffer = this.A00;
            synchronized (byteBuffer) {
                byteBuffer.position(0);
                byteBuffer.putLong(l.longValue());
                messageDigest.update(byteBuffer.array());
            }
        }
    }, -1L, "com.bumptech.glide.load.resource.bitmap.VideoBitmapDecode.TargetFrame");
    public static final C0IX<Integer> A03 = new C0IX<>(new C0IW<Integer>() { // from class: X.0sA
        public final ByteBuffer A00 = ByteBuffer.allocate(4);

        @Override // kotlin.C0IW
        public final /* bridge */ /* synthetic */ void A9l(@NonNull Object obj, @NonNull MessageDigest messageDigest, @NonNull byte[] bArr) {
            Integer num = (Integer) obj;
            if (num != null) {
                messageDigest.update(bArr);
                ByteBuffer byteBuffer = this.A00;
                synchronized (byteBuffer) {
                    byteBuffer.position(0);
                    byteBuffer.putInt(num.intValue());
                    messageDigest.update(byteBuffer.array());
                }
            }
        }
    }, 2, "com.bumptech.glide.load.resource.bitmap.VideoBitmapDecode.FrameOption");
    public static final C0KK A05 = new Object() { // from class: X.0KK
    };

    /* JADX WARN: Incorrect types in method signature: (TT;LX/0ua;)Z */
    @Override // kotlin.C0IZ
    public final boolean A4o(@NonNull C06160ua c06160ua, @NonNull Object obj) {
        return true;
    }

    public C0s6(C0JM c0jm, C0KL<T> c0kl) {
        C0KK c0kk = A05;
        this.A00 = c0jm;
        this.A02 = c0kl;
        this.A01 = c0kk;
    }

    /* JADX WARN: Code restructure failed: missing block: B:28:0x0093, code lost:
    
        if (r2 == null) goto L28;
     */
    /* JADX WARN: Incorrect types in method signature: (TT;IILX/0ua;)LX/0JH<Landroid/graphics/Bitmap;>; */
    @Override // kotlin.C0IZ
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C0JH A2C(@androidx.annotation.NonNull kotlin.C06160ua r12, java.lang.Object r13, int r14, @androidx.annotation.NonNull int r15) throws java.io.IOException {
        /*
            r11 = this;
            X.0IX<java.lang.Long> r0 = kotlin.C0s6.A04
            java.lang.Object r0 = r12.A00(r0)
            java.lang.Long r0 = (java.lang.Long) r0
            long r6 = r0.longValue()
            r1 = 0
            int r0 = (r6 > r1 ? 1 : (r6 == r1 ? 0 : -1))
            if (r0 >= 0) goto L23
            r1 = -1
            int r0 = (r6 > r1 ? 1 : (r6 == r1 ? 0 : -1))
            if (r0 == 0) goto L23
            java.lang.String r0 = "Requested frame must be non-negative, or DEFAULT_FRAME, given: "
            java.lang.String r0 = kotlin.C03K.A04(r0, r6)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        L23:
            X.0IX<java.lang.Integer> r0 = kotlin.C0s6.A03
            java.lang.Object r1 = r12.A00(r0)
            java.lang.Integer r1 = (java.lang.Integer) r1
            if (r1 != 0) goto L32
            r0 = 2
            java.lang.Integer r1 = java.lang.Integer.valueOf(r0)
        L32:
            X.0IX<X.0K8> r0 = kotlin.C0K8.A00
            java.lang.Object r4 = r12.A00(r0)
            X.0K8 r4 = (kotlin.C0K8) r4
            if (r4 != 0) goto L3e
            X.0K8 r4 = kotlin.C0K8.A03
        L3e:
            android.media.MediaMetadataRetriever r5 = new android.media.MediaMetadataRetriever
            r5.<init>()
            X.0KL<T> r0 = r11.A02     // Catch: java.lang.RuntimeException -> La8 java.lang.Throwable -> Laf
            r0.A50(r5, r13)     // Catch: java.lang.RuntimeException -> La8 java.lang.Throwable -> Laf
            int r8 = r1.intValue()     // Catch: java.lang.RuntimeException -> La8 java.lang.Throwable -> Laf
            r0 = -2147483648(0xffffffff80000000, float:-0.0)
            if (r14 == r0) goto L95
            if (r15 == r0) goto L95
            X.0K8 r0 = kotlin.C0K8.A05     // Catch: java.lang.RuntimeException -> La8 java.lang.Throwable -> Laf
            if (r4 == r0) goto L95
            r0 = 18
            java.lang.String r0 = r5.extractMetadata(r0)     // Catch: java.lang.Throwable -> L95
            int r3 = java.lang.Integer.parseInt(r0)     // Catch: java.lang.Throwable -> L95
            r0 = 19
            java.lang.String r0 = r5.extractMetadata(r0)     // Catch: java.lang.Throwable -> L95
            int r2 = java.lang.Integer.parseInt(r0)     // Catch: java.lang.Throwable -> L95
            r0 = 24
            java.lang.String r0 = r5.extractMetadata(r0)     // Catch: java.lang.Throwable -> L95
            int r1 = java.lang.Integer.parseInt(r0)     // Catch: java.lang.Throwable -> L95
            r0 = 90
            if (r1 == r0) goto L7c
            r0 = 270(0x10e, float:3.78E-43)
            if (r1 != r0) goto L7f
        L7c:
            r0 = r2
            r2 = r3
            r3 = r0
        L7f:
            float r1 = r4.A00(r3, r2, r14, r15)     // Catch: java.lang.Throwable -> L95
            float r0 = (float) r3     // Catch: java.lang.Throwable -> L95
            float r0 = r0 * r1
            int r9 = java.lang.Math.round(r0)     // Catch: java.lang.Throwable -> L95
            float r0 = (float) r2     // Catch: java.lang.Throwable -> L95
            float r1 = r1 * r0
            int r10 = java.lang.Math.round(r1)     // Catch: java.lang.Throwable -> L95
            android.graphics.Bitmap r2 = r5.getScaledFrameAtTime(r6, r8, r9, r10)     // Catch: java.lang.Throwable -> L95
            if (r2 != 0) goto L99
        L95:
            android.graphics.Bitmap r2 = r5.getFrameAtTime(r6, r8)     // Catch: java.lang.RuntimeException -> La8 java.lang.Throwable -> Laf
        L99:
            r5.release()
            X.0JM r1 = r11.A00
            if (r2 != 0) goto La2
            r0 = 0
            return r0
        La2:
            X.0sZ r0 = new X.0sZ
            r0.<init>(r2, r1)
            return r0
        La8:
            r1 = move-exception
            java.io.IOException r0 = new java.io.IOException     // Catch: java.lang.Throwable -> Laf
            r0.<init>(r1)     // Catch: java.lang.Throwable -> Laf
            throw r0     // Catch: java.lang.Throwable -> Laf
        Laf:
            r0 = move-exception
            r5.release()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0s6.A2C(X.0ua, java.lang.Object, int, int):X.0JH");
    }
}
