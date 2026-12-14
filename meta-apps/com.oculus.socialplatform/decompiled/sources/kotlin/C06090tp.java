package kotlin;

import android.annotation.SuppressLint;
import android.graphics.Bitmap;
import android.util.Log;
import androidx.annotation.NonNull;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashSet;
import java.util.NavigableMap;
import java.util.Set;

/* renamed from: X.0tp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06090tp implements C0JM {
    public static final Bitmap.Config A09 = Bitmap.Config.ARGB_8888;
    public long A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public long A05;
    public final long A06;
    public final C06060tm A07;
    public final Set<Bitmap.Config> A08;

    /* JADX WARN: Code restructure failed: missing block: B:42:0x0086, code lost:
    
        if (r4.equals(r5) == false) goto L42;
     */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private synchronized android.graphics.Bitmap A00(int r13, int r14, @androidx.annotation.Nullable android.graphics.Bitmap.Config r15) {
        /*
            Method dump skipped, instructions count: 273
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06090tp.A00(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap");
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x004d, code lost:
    
        if (android.util.Log.isLoggable("LruBitmapPool", 5) == false) goto L14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x004f, code lost:
    
        android.util.Log.w("LruBitmapPool", "Size mismatch, resetting");
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0054, code lost:
    
        r5.A05 = 0;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private synchronized void A01(long r6) {
        /*
            r5 = this;
            monitor-enter(r5)
        L1:
            long r1 = r5.A05     // Catch: java.lang.Throwable -> L5a
            int r0 = (r1 > r6 ? 1 : (r1 == r6 ? 0 : -1))
            if (r0 <= 0) goto L58
            X.0tm r1 = r5.A07     // Catch: java.lang.Throwable -> L5a
            X.0JO<X.0to, android.graphics.Bitmap> r0 = r1.A00     // Catch: java.lang.Throwable -> L5a
            java.lang.Object r4 = r0.A00()     // Catch: java.lang.Throwable -> L5a
            android.graphics.Bitmap r4 = (android.graphics.Bitmap) r4     // Catch: java.lang.Throwable -> L5a
            if (r4 == 0) goto L46
            int r0 = kotlin.C0LU.A01(r4)     // Catch: java.lang.Throwable -> L5a
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)     // Catch: java.lang.Throwable -> L5a
            kotlin.C06060tm.A01(r4, r1, r0)     // Catch: java.lang.Throwable -> L5a
            long r2 = r5.A05     // Catch: java.lang.Throwable -> L5a
            int r0 = kotlin.C0LU.A01(r4)     // Catch: java.lang.Throwable -> L5a
            long r0 = (long) r0     // Catch: java.lang.Throwable -> L5a
            long r2 = r2 - r0
            r5.A05 = r2     // Catch: java.lang.Throwable -> L5a
            int r0 = r5.A01     // Catch: java.lang.Throwable -> L5a
            int r0 = r0 + 1
            r5.A01 = r0     // Catch: java.lang.Throwable -> L5a
            java.lang.String r1 = "LruBitmapPool"
            r0 = 3
            boolean r0 = android.util.Log.isLoggable(r1, r0)     // Catch: java.lang.Throwable -> L5a
            if (r0 == 0) goto L42
            int r1 = kotlin.C0LU.A01(r4)     // Catch: java.lang.Throwable -> L5a
            android.graphics.Bitmap$Config r0 = r4.getConfig()     // Catch: java.lang.Throwable -> L5a
            kotlin.C06060tm.A00(r0, r1)     // Catch: java.lang.Throwable -> L5a
        L42:
            r4.recycle()     // Catch: java.lang.Throwable -> L5a
            goto L1
        L46:
            java.lang.String r1 = "LruBitmapPool"
            r0 = 5
            boolean r0 = android.util.Log.isLoggable(r1, r0)     // Catch: java.lang.Throwable -> L5a
            if (r0 == 0) goto L54
            java.lang.String r0 = "Size mismatch, resetting"
            android.util.Log.w(r1, r0)     // Catch: java.lang.Throwable -> L5a
        L54:
            r0 = 0
            r5.A05 = r0     // Catch: java.lang.Throwable -> L5a
        L58:
            monitor-exit(r5)
            return
        L5a:
            r0 = move-exception
            monitor-exit(r5)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C06090tp.A01(long):void");
    }

    @Override // kotlin.C0JM
    public final synchronized void A7Y(Bitmap bitmap) {
        if (bitmap == null) {
            throw AnonymousClass001.A0O("Bitmap must not be null");
        }
        if (bitmap.isRecycled()) {
            throw AnonymousClass001.A0N("Cannot pool recycled bitmap");
        }
        if (bitmap.isMutable()) {
            C06060tm c06060tm = this.A07;
            if (C0LU.A01(bitmap) <= this.A00 && this.A08.contains(bitmap.getConfig())) {
                int A01 = C0LU.A01(bitmap);
                int A012 = C0LU.A01(bitmap);
                C06070tn c06070tn = c06060tm.A01;
                Bitmap.Config config = bitmap.getConfig();
                Object obj = (C0JP) c06070tn.A00.poll();
                if (obj == null) {
                    obj = c06070tn.A00();
                }
                C06080to c06080to = (C06080to) obj;
                c06080to.A00 = A012;
                c06080to.A01 = config;
                c06060tm.A00.A02(c06080to, bitmap);
                NavigableMap A0x = AnonymousClass001.A0x(bitmap.getConfig(), c06060tm.A02);
                Integer num = (Integer) A0x.get(Integer.valueOf(c06080to.A00));
                A0x.put(Integer.valueOf(c06080to.A00), Integer.valueOf(num != null ? 1 + num.intValue() : 1));
                this.A04++;
                this.A05 += A01;
                if (Log.isLoggable("LruBitmapPool", 2)) {
                    C06060tm.A00(bitmap.getConfig(), C0LU.A01(bitmap));
                }
                A01(this.A00);
            }
        }
        if (Log.isLoggable("LruBitmapPool", 2)) {
            C06060tm.A00(bitmap.getConfig(), C0LU.A01(bitmap));
            bitmap.isMutable();
            this.A08.contains(bitmap.getConfig());
        }
        bitmap.recycle();
    }

    @Override // kotlin.C0JM
    public final synchronized void A91(float f) {
        long round = Math.round(this.A06 * f);
        this.A00 = round;
        A01(round);
    }

    public C06090tp(long j) {
        C06060tm c06060tm = new C06060tm();
        HashSet hashSet = new HashSet(Arrays.asList(Bitmap.Config.values()));
        hashSet.add(null);
        hashSet.remove(Bitmap.Config.HARDWARE);
        Set<Bitmap.Config> unmodifiableSet = Collections.unmodifiableSet(hashSet);
        this.A06 = j;
        this.A00 = j;
        this.A07 = c06060tm;
        this.A08 = unmodifiableSet;
    }

    @Override // kotlin.C0JM
    public final void A1s() {
        A01(0L);
    }

    @Override // kotlin.C0JM
    @SuppressLint({"InlinedApi"})
    public final void A9b(int i) {
        long j;
        if (i >= 40 || i >= 20) {
            j = 0;
        } else if (i != 15) {
            return;
        } else {
            j = this.A00 / 2;
        }
        A01(j);
    }

    @Override // kotlin.C0JM
    @NonNull
    public final Bitmap A2m(int i, int i2, Bitmap.Config config) {
        Bitmap A00 = A00(i, i2, config);
        if (A00 != null) {
            A00.eraseColor(0);
            return A00;
        }
        if (config == null) {
            config = A09;
        }
        return Bitmap.createBitmap(i, i2, config);
    }

    @Override // kotlin.C0JM
    @NonNull
    public final Bitmap A3F(int i, int i2, Bitmap.Config config) {
        Bitmap A00 = A00(i, i2, config);
        if (A00 != null) {
            return A00;
        }
        if (config == null) {
            config = A09;
        }
        return Bitmap.createBitmap(i, i2, config);
    }
}
