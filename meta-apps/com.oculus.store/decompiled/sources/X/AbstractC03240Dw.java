package X;

import android.net.Uri;
import android.os.Build;
import android.text.TextUtils;
import android.util.LruCache;
import java.util.Iterator;
import java.util.TreeMap;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0Dw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC03240Dw {
    public static volatile boolean A00;
    public static volatile boolean A01;

    public static Uri A00(Uri uri) {
        String encodedQuery = uri.getEncodedQuery();
        if (encodedQuery == null) {
            return uri;
        }
        String[] strArrSplit = encodedQuery.split("&");
        int i = 0;
        while (true) {
            if (i >= strArrSplit.length) {
                return uri;
            }
            String str = strArrSplit[i];
            if (str.startsWith("ms=")) {
                if (i < 0) {
                    return uri;
                }
                String[] strArrSplit2 = str.substring(3).split("_", -1);
                if (strArrSplit2.length < 2) {
                    return uri;
                }
                String str2 = strArrSplit2[1];
                if (str2.indexOf(76, 1) < 0) {
                    return uri;
                }
                strArrSplit2[1] = AbstractC10410d4.A0G(str2.substring(0, 1), strArrSplit2[1].substring(1).replace("L", ""));
                strArrSplit[i] = AbstractC10410d4.A0G("ms=", TextUtils.join("_", strArrSplit2));
                StringBuilder sbA0l = AnonymousClass000.A0l();
                for (String str3 : strArrSplit) {
                    if (!str3.startsWith("chk_dur=")) {
                        if (sbA0l.length() > 0) {
                            sbA0l.append('&');
                        }
                        sbA0l.append(str3);
                    }
                }
                return uri.buildUpon().encodedQuery(sbA0l.toString()).build();
            }
            i++;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:42:0x00a2  */
    /* JADX WARN: Removed duplicated region for block: B:56:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String A01(android.net.Uri r5, java.lang.String r6, java.lang.String r7, boolean r8, boolean r9, boolean r10, boolean r11, boolean r12, boolean r13, boolean r14, boolean r15) {
        /*
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            if (r5 != 0) goto Lc9
            android.net.Uri r5 = android.net.Uri.EMPTY
        L9:
            java.lang.String r3 = "_t"
            java.lang.String r2 = "."
            if (r14 == 0) goto L5b
            if (r15 != 0) goto L17
            boolean r0 = android.text.TextUtils.isEmpty(r6)
            if (r0 != 0) goto L5b
        L17:
            boolean r0 = android.text.TextUtils.isEmpty(r7)
            if (r0 != 0) goto L5b
            r1.append(r7)
            if (r9 == 0) goto L27
            if (r11 != 0) goto L27
            r1.append(r3)
        L27:
            r1.append(r2)
            r1.append(r6)
            r1.append(r2)
            java.lang.String r3 = r5.getLastPathSegment()
            if (r3 != 0) goto L44
            java.lang.String r3 = ""
        L38:
            java.lang.String r0 = X.AbstractC12630hB.A00(r3)
            r1.append(r0)
            java.lang.String r0 = r1.toString()
        L43:
            return r0
        L44:
            r0 = 46
            int r2 = r3.lastIndexOf(r0)
            r0 = -1
            if (r2 == r0) goto L38
            int r0 = r3.length()
            int r0 = r0 + (-1)
            if (r2 >= r0) goto L38
            r0 = 0
            java.lang.String r3 = r3.substring(r0, r2)
            goto L38
        L5b:
            if (r6 != 0) goto L67
            if (r8 == 0) goto L67
            int r0 = r5.hashCode()
            java.lang.String r6 = java.lang.Integer.toHexString(r0)
        L67:
            if (r7 == 0) goto L6c
            r1.append(r7)
        L6c:
            if (r9 == 0) goto L73
            if (r11 != 0) goto L73
            r1.append(r3)
        L73:
            r1.append(r2)
            r1.append(r6)
            r1.append(r2)
            r4 = 1
            if (r10 == 0) goto La7
            java.lang.String r0 = r5.getLastPathSegment()
            if (r0 == 0) goto La7
            java.lang.String r3 = r5.getLastPathSegment()
            java.lang.String r2 = r5.getLastPathSegment()
            r0 = 47
            int r2 = r2.lastIndexOf(r0)
        L93:
            int r0 = r2 + 1
            java.lang.String r3 = r3.substring(r0)
        L99:
            r1.append(r3)
            java.lang.String r0 = r1.toString()
            if (r12 == 0) goto L43
            java.lang.String r0 = X.AbstractC12630hB.A00(r0)
            return r0
        La7:
            if (r13 == 0) goto Lc4
            java.lang.String r0 = r5.getLastPathSegment()
            if (r0 == 0) goto Lc4
            java.lang.String r3 = r5.getLastPathSegment()
            r0 = 46
            int r2 = r3.lastIndexOf(r0)
            r0 = -1
            if (r2 == r0) goto L99
            int r0 = r3.length()
            int r0 = r0 - r4
            if (r2 >= r0) goto L99
            goto L93
        Lc4:
            java.lang.String r3 = r5.getLastPathSegment()
            goto L99
        Lc9:
            java.lang.String r2 = "127.0.0.1"
            java.lang.String r0 = r5.getHost()
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L9
            java.lang.String r0 = "remote-uri"
            java.lang.String r0 = r5.getQueryParameter(r0)
            android.net.Uri r5 = android.net.Uri.parse(r0)
            goto L9
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC03240Dw.A01(android.net.Uri, java.lang.String, java.lang.String, boolean, boolean, boolean, boolean, boolean, boolean, boolean, boolean):java.lang.String");
    }

    public static void A02(String str, String str2, Object... objArr) {
        if (A00) {
            C18D.A01(str, String.format(str2, objArr));
        }
    }

    public static void A03(String str, String str2, Object... objArr) {
        C18D.A01(str, String.format(str2, objArr));
    }

    public static void A04(String str, AtomicReference atomicReference) {
        LruCache lruCache = (LruCache) atomicReference.get();
        A02("Util", "Trying to resize cache for %s: old=%d, new=%d, SDK=%d", str, Integer.valueOf(lruCache.maxSize()), 10, Integer.valueOf(Build.VERSION.SDK_INT));
        if (lruCache.maxSize() != 10) {
            A02("Util", "Resizing cache for %s: old=%d, new=%d, %d existing items", str, Integer.valueOf(lruCache.maxSize()), 10, Integer.valueOf(lruCache.size()));
            lruCache.resize(10);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (JJLjava/util/TreeMap<Ljava/lang/Long;Ljava/lang/Integer;>;I)Z */
    public static boolean A05(TreeMap treeMap, int i, long j, long j2) {
        Long lValueOf = Long.valueOf(j);
        Object objFloorKey = treeMap.floorKey(lValueOf);
        if (objFloorKey != null && AnonymousClass001.A0B(treeMap.get(objFloorKey)) >= i) {
            return true;
        }
        Iterator it = treeMap.subMap(lValueOf, false, Long.valueOf(j2), true).values().iterator();
        while (it.hasNext()) {
            if (AnonymousClass002.A0K(it) >= i) {
                return true;
            }
        }
        return false;
    }
}
