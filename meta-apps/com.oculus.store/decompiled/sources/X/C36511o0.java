package X;

import android.content.Context;
import android.database.ContentObserver;
import android.net.Uri;
import android.os.Environment;
import android.util.Log;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.ArrayList;
import java.util.Date;
import java.util.HashMap;
import java.util.StringTokenizer;
import java.util.concurrent.CompletableFuture;

/* renamed from: X.1o0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36511o0 {
    public static Context A08;
    public static C36511o0 A09;
    public static final Uri A0A;
    public static final String A0B;
    public static final String A0C;
    public static final String A0D;
    public Context A00;
    public ContentObserver A01;
    public ContentObserver A02;
    public C1p0 A03;
    public C36531o2 A04;
    public C36581o8 A05;
    public C36501nz A06;
    public boolean A07;

    static {
        String absolutePath = Environment.getExternalStorageDirectory().getAbsolutePath();
        A0D = absolutePath;
        A0B = AbstractC10410d4.A0G(absolutePath, "/Download");
        A0C = AbstractC36541o3.A01();
        A0A = Uri.parse("content://com.oculus.hzosgallery.provider/source_item_key");
    }

    public static long A00(long j) {
        return (new Date().getTime() / 1000) - j;
    }

    public static C36561o6 A01(String str, String str2, long j) {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        HashMap mapA0w = AnonymousClass000.A0w();
        if (str2 != null) {
            return new C36561o6(str, str2, arrayListA0t, mapA0w, j);
        }
        Log.e("LocalMediaManager", "FilePath is mandatory to build a folder item.");
        return null;
    }

    public static AbstractC36801oW A02(String str) {
        if (str == null) {
            return null;
        }
        StringTokenizer stringTokenizer = new StringTokenizer(str.toLowerCase(), "!=<>");
        if (stringTokenizer.countTokens() != 2) {
            return null;
        }
        String strNextToken = stringTokenizer.nextToken();
        String strNextToken2 = stringTokenizer.nextToken();
        String strSubstring = str.substring(strNextToken.length());
        String strA0i = AnonymousClass001.A0i(strSubstring, strSubstring.length() - strNextToken2.length());
        Integer num = InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR.equalsIgnoreCase(strA0i) ? C1VU.A01 : "!=".equalsIgnoreCase(strA0i) ? C1VU.A0C : ">".equalsIgnoreCase(strA0i) ? C1VU.A0N : ">=".equalsIgnoreCase(strA0i) ? C1VU.A0W : "<".equalsIgnoreCase(strA0i) ? C1VU.A0X : "<=".equalsIgnoreCase(strA0i) ? C1VU.A0Y : C1VU.A00;
        if (strNextToken.equalsIgnoreCase("projection")) {
            return new C37071ox(strNextToken2, num);
        }
        if (strNextToken.equalsIgnoreCase("format")) {
            return new C37041ou(strNextToken2, num);
        }
        if (strNextToken.equalsIgnoreCase("size")) {
            return new C37001oq(Long.valueOf(Long.parseLong(strNextToken2, 10)), num);
        }
        if (strNextToken.equalsIgnoreCase("width")) {
            return new C37061ow(Integer.valueOf(Integer.parseInt(strNextToken2, 10)), num);
        }
        if (strNextToken.equalsIgnoreCase("height")) {
            return new C37051ov(Integer.valueOf(Integer.parseInt(strNextToken2, 10)), num);
        }
        if (strNextToken.equalsIgnoreCase("duration")) {
            return new C37091oz(Integer.valueOf(Integer.parseInt(strNextToken2, 10)), num);
        }
        if (strNextToken.equalsIgnoreCase("date")) {
            return new C36991op(Long.valueOf(Long.parseLong(strNextToken2, 10)), num);
        }
        if (strNextToken.equalsIgnoreCase("alpha")) {
            return new C36981oo(strNextToken2, num);
        }
        if (strNextToken.equalsIgnoreCase("stereo")) {
            return new C37081oy(strNextToken2, num);
        }
        if (strNextToken.equalsIgnoreCase("visibility")) {
            return new C36971on(strNextToken2, num);
        }
        if (strNextToken.equalsIgnoreCase("fov")) {
            return new C36961om(Float.valueOf(Float.parseFloat(strNextToken2)), num);
        }
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x0041  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x004b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A03(android.net.Uri r6, X.C36511o0 r7) throws java.lang.Throwable {
        /*
            java.lang.String r1 = "_data"
            r5 = 0
            r3 = r6
            if (r6 != 0) goto L7
            return r5
        L7:
            android.content.Context r0 = r7.A00     // Catch: java.lang.Exception -> L36 java.lang.Throwable -> L48
            android.content.ContentResolver r2 = r0.getContentResolver()     // Catch: java.lang.Exception -> L36 java.lang.Throwable -> L48
            java.lang.String[] r4 = new java.lang.String[]{r1}     // Catch: java.lang.Throwable -> L32 java.lang.Exception -> L34
            r6 = r5
            r7 = r5
            android.database.Cursor r3 = r2.query(r3, r4, r5, r6, r7)     // Catch: java.lang.Exception -> L36 java.lang.Throwable -> L48
            if (r3 != 0) goto L1a
            return r5
        L1a:
            int r1 = r3.getColumnIndexOrThrow(r1)     // Catch: java.lang.Exception -> L30 java.lang.Throwable -> L45
            boolean r0 = r3.moveToFirst()     // Catch: java.lang.Exception -> L30 java.lang.Throwable -> L45
            if (r0 != 0) goto L28
            r3.close()
            return r5
        L28:
            java.lang.String r0 = r3.getString(r1)     // Catch: java.lang.Exception -> L30 java.lang.Throwable -> L45
            r3.close()
            return r0
        L30:
            r2 = move-exception
            goto L38
        L32:
            r0 = move-exception
            goto L49
        L34:
            r2 = move-exception
            goto L37
        L36:
            r2 = move-exception
        L37:
            r3 = r5
        L38:
            java.lang.String r1 = "LocalMediaManager"
            java.lang.String r0 = "Cannot fetch filepath for uri"
            android.util.Log.e(r1, r0, r2)     // Catch: java.lang.Throwable -> L45
            if (r3 == 0) goto L44
            r3.close()
        L44:
            return r5
        L45:
            r0 = move-exception
            r5 = r3
            goto L49
        L48:
            r0 = move-exception
        L49:
            if (r5 == 0) goto L4e
            r5.close()
        L4e:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C36511o0.A03(android.net.Uri, X.1o0):java.lang.String");
    }

    public static ArrayList A04(C36511o0 c36511o0, int i) {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        if ((EnumC36701oL.VIDEO.mValue & i) != 0) {
            arrayListA0t.addAll(c36511o0.A06.A02);
        }
        if ((EnumC36701oL.IMAGE.mValue & i) != 0) {
            arrayListA0t.addAll(c36511o0.A04.A01);
        }
        if ((i & EnumC36701oL.UNCATEGORIZED.mValue) != 0) {
            arrayListA0t.addAll(c36511o0.A05.A01);
        }
        return arrayListA0t;
    }

    /* JADX WARN: Removed duplicated region for block: B:23:0x008e  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x009a A[PHI: r12
  0x009a: PHI (r12v2 boolean) = (r12v1 boolean), (r12v3 boolean) binds: [B:24:0x0098, B:22:0x008c] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A05(android.content.Context r12) throws android.content.pm.PackageManager.NameNotFoundException {
        /*
            X.C36511o0.A08 = r12
            X.1o0 r0 = X.C36511o0.A09
            if (r0 != 0) goto Ld2
            X.1o0 r2 = new X.1o0
            r2.<init>()
            r0 = 0
            r2.A04 = r0
            r2.A06 = r0
            r2.A05 = r0
            r2.A01 = r0
            r2.A02 = r0
            r2.A03 = r0
            r5 = 0
            r2.A07 = r5
            r2.A00 = r12
            android.content.pm.PackageManager r1 = r12.getPackageManager()     // Catch: java.lang.Exception -> L28
            java.lang.String r0 = r12.getPackageName()     // Catch: java.lang.Exception -> L28
            r1.getPackageInfo(r0, r5)     // Catch: java.lang.Exception -> L28
        L28:
            X.C36511o0.A09 = r2
            java.lang.Boolean r0 = X.C36481nx.A0h
            if (r0 != 0) goto L46
            android.content.pm.PackageManager r2 = r12.getPackageManager()
            android.net.Uri r0 = X.C36511o0.A0A
            java.lang.String r0 = r0.getAuthority()
            r1 = 0
            android.content.pm.ProviderInfo r0 = r2.resolveContentProvider(r0, r5)
            if (r0 == 0) goto L40
            r1 = 1
        L40:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r1)
            X.C36481nx.A0h = r0
        L46:
            com.oculus.localmedia.metadata.CachedMetadataManager r0 = com.oculus.localmedia.metadata.CachedMetadataManager.A04
            if (r0 != 0) goto L51
            com.oculus.localmedia.metadata.CachedMetadataManager r0 = new com.oculus.localmedia.metadata.CachedMetadataManager
            r0.<init>(r12)
            com.oculus.localmedia.metadata.CachedMetadataManager.A04 = r0
        L51:
            android.content.Context r1 = X.C36511o0.A08
            if (r1 == 0) goto La6
            java.lang.String r0 = "LocalMediaManagerPrefs"
            android.content.SharedPreferences r8 = r1.getSharedPreferences(r0, r5)
            java.lang.String r2 = "lastGeneratedThumbnailCleanupTime"
            r0 = 0
            long r6 = r8.getLong(r2, r0)
            java.time.Instant r0 = java.time.Instant.now()
            long r10 = r0.toEpochMilli()
            android.content.Context r0 = X.C36511o0.A08
            X.1WJ r1 = X.C11H.A00(r0)
            java.lang.String r0 = "vr_capture_media_sharing_2025:force_thumbnail_cleanup_trigger"
            java.lang.String r9 = r1.A0B(r0)
            java.lang.String r1 = "lastForceCleanupTrigger"
            java.lang.String r0 = ""
            java.lang.String r1 = r8.getString(r1, r0)
            if (r9 == 0) goto L8e
            boolean r0 = r9.isEmpty()
            if (r0 != 0) goto L8e
            boolean r0 = r9.equals(r1)
            r12 = 1
            if (r0 == 0) goto L9a
        L8e:
            r12 = 0
            long r3 = r10 - r6
            r1 = 2592000000(0x9a7ec800, double:1.280618154E-314)
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 < 0) goto La6
        L9a:
            X.1N5 r0 = X.C1N5.A00()
            X.0oX r7 = new X.0oX
            r7.<init>()
            r0.execute(r7)
        La6:
            android.content.Context r0 = X.C36511o0.A08
            if (r0 == 0) goto Ld2
            X.1WJ r1 = X.C11H.A00(r0)
            java.lang.String r0 = "vr_capture_media_sharing_2025:enable_small_thumbnail_cleanup_job"
            boolean r0 = r1.A0E(r0)
            if (r0 == 0) goto Ld2
            android.content.Context r1 = X.C36511o0.A08
            java.lang.String r0 = "LocalMediaManagerPrefs"
            android.content.SharedPreferences r2 = r1.getSharedPreferences(r0, r5)
            java.lang.String r0 = "smallThumbnailCleanupCompleted"
            boolean r0 = r2.getBoolean(r0, r5)
            if (r0 != 0) goto Ld2
            X.1N5 r1 = X.C1N5.A00()
            X.0oY r0 = new X.0oY
            r0.<init>()
            r1.execute(r0)
        Ld2:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C36511o0.A05(android.content.Context):void");
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r3v0 X.1o0) */
    public static synchronized void A06(final C36511o0 c36511o0, final int i, final boolean z) {
        synchronized (c36511o0) {
            final boolean zA1O = AnonymousClass002.A1O(EnumC36701oL.FOLDER.mValue, i);
            CompletableFuture.allOf(CompletableFuture.runAsync(new Runnable() { // from class: X.1od
                public static final String __redex_internal_original_name = "LocalMediaManager$$ExternalSyntheticLambda1";

                @Override // java.lang.Runnable
                public final void run() {
                    C36511o0 c36511o02 = this.A01;
                    int i2 = i;
                    boolean z2 = zA1O;
                    boolean z3 = z;
                    if ((i2 & EnumC36701oL.IMAGE.mValue) != 0 || z2) {
                        C36531o2 c36531o2 = c36511o02.A04;
                        if (c36531o2 == null || c36531o2.A02 || z3) {
                            c36511o02.A04 = new C36531o2(c36511o02.A00);
                        }
                    }
                }
            }), CompletableFuture.runAsync(new Runnable() { // from class: X.1oc
                public static final String __redex_internal_original_name = "LocalMediaManager$$ExternalSyntheticLambda0";

                @Override // java.lang.Runnable
                public final void run() {
                    C36511o0 c36511o02 = this.A01;
                    int i2 = i;
                    boolean z2 = zA1O;
                    boolean z3 = z;
                    if ((i2 & EnumC36701oL.VIDEO.mValue) != 0 || z2) {
                        C36501nz c36501nz = c36511o02.A06;
                        if (c36501nz == null || c36501nz.A00 || z3) {
                            c36511o02.A06 = new C36501nz(c36511o02.A00);
                        }
                    }
                }
            }), CompletableFuture.runAsync(new Runnable() { // from class: X.1of
                public static final String __redex_internal_original_name = "LocalMediaManager$$ExternalSyntheticLambda2";

                @Override // java.lang.Runnable
                public final void run() {
                    C36511o0 c36511o02 = this.A01;
                    int i2 = i;
                    boolean z2 = z;
                    if ((i2 & EnumC36701oL.UNCATEGORIZED.mValue) != 0) {
                        if (c36511o02.A05 == null || z2) {
                            c36511o02.A05 = new C36581o8(c36511o02.A00);
                        }
                    }
                }
            })).join();
        }
    }

    public static void A07(String str) {
        try {
            QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
            if (qPLInstance != null) {
                qPLInstance.markerPoint(842465281, str);
                qPLInstance.markerPoint(842465282, str);
            }
        } catch (Exception unused) {
        }
    }

    public static boolean A08(String str) {
        if (str == null || !AnonymousClass001.A0h(str).endsWith(".jpg")) {
            return false;
        }
        String strSubstring = str.substring(0, str.length() - 4);
        if (strSubstring.isEmpty()) {
            return false;
        }
        for (int i = 0; i < strSubstring.length(); i++) {
            if (!Character.isDigit(strSubstring.codePointAt(strSubstring.offsetByCodePoints(0, i)))) {
                return false;
            }
        }
        return true;
    }

    /* JADX WARN: Failed to find 'out' block for switch in B:13:0x0040. Please report as an issue. */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:101:0x0227  */
    /* JADX WARN: Removed duplicated region for block: B:137:0x02b3  */
    /* JADX WARN: Removed duplicated region for block: B:142:0x02e2 A[PHI: r1
  0x02e2: PHI (r1v6 boolean) = (r1v5 boolean), (r1v11 boolean) binds: [B:139:0x02d7, B:141:0x02e0] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:157:0x0322 A[PHI: r12
  0x0322: PHI (r12v2 boolean) = (r12v0 boolean), (r12v3 boolean) binds: [B:143:0x02e3, B:141:0x02e0] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:220:0x0463  */
    /* JADX WARN: Removed duplicated region for block: B:241:0x04c2 A[Catch: Exception -> 0x04ce, TRY_LEAVE, TryCatch #0 {Exception -> 0x04ce, blocks: (B:239:0x04bc, B:241:0x04c2), top: B:309:0x04bc }] */
    /* JADX WARN: Removed duplicated region for block: B:247:0x04df  */
    /* JADX WARN: Removed duplicated region for block: B:288:0x060d  */
    /* JADX WARN: Removed duplicated region for block: B:294:0x063c A[Catch: Exception -> 0x0648, TRY_LEAVE, TryCatch #3 {Exception -> 0x0648, blocks: (B:292:0x0636, B:294:0x063c), top: B:313:0x0636 }] */
    /* JADX WARN: Removed duplicated region for block: B:297:0x064c  */
    /* JADX WARN: Removed duplicated region for block: B:299:0x064f  */
    /* JADX WARN: Removed duplicated region for block: B:301:0x0655  */
    /* JADX WARN: Removed duplicated region for block: B:304:0x0669  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00d6  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00e9  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x00fa  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x010b  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x0137  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C36591o9 A09(X.C36601oB r33) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 1692
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C36511o0.A09(X.1oB):X.1o9");
    }
}
