package X;

import android.util.LruCache;

/* renamed from: X.0Ns, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC05680Ns {
    public static final C08J A01 = new C37591q5();
    public static final LruCache<String, Boolean> A00 = new LruCache<>(20);

    /* JADX WARN: Code restructure failed: missing block: B:50:0x0154, code lost:
    
        if (r2.contains("_") != false) goto L51;
     */
    /* JADX WARN: Removed duplicated region for block: B:13:0x002c A[PHI: r4
  0x002c: PHI (r4v6 boolean) = (r4v0 boolean), (r4v7 boolean) binds: [B:7:0x0018, B:9:0x0023] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:56:0x016b A[PHI: r7 r8
  0x016b: PHI (r7v3 android.net.Uri) = (r7v1 android.net.Uri), (r7v0 android.net.Uri), (r7v0 android.net.Uri), (r7v0 android.net.Uri) binds: [B:39:0x00d7, B:52:0x015e, B:53:0x0160, B:55:0x0169] A[DONT_GENERATE, DONT_INLINE]
  0x016b: PHI (r8v1 java.net.URI) = (r8v0 java.net.URI), (r8v9 java.net.URI), (r8v9 java.net.URI), (r8v9 java.net.URI) binds: [B:39:0x00d7, B:52:0x015e, B:53:0x0160, B:55:0x0169] A[DONT_GENERATE, DONT_INLINE]] */
    @java.lang.Deprecated
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.net.Uri A00(java.lang.String r15) {
        /*
            Method dump skipped, instructions count: 536
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC05680Ns.A00(java.lang.String):android.net.Uri");
    }

    public static boolean A01(String str, String str2) {
        return (str == null || str.equals("")) ? str2 == null || str2.equals("") : str.equals(str2);
    }
}
