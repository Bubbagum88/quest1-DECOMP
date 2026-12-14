package com.facebook.soloader;

import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import javax.annotation.Nullable;

/* compiled from: NativeDeps.java */
/* loaded from: classes.dex */
public final class m {
    private static volatile boolean d = false;

    @Nullable
    private static byte[] e = null;
    private static List<Integer> f = null;
    private static Map<Integer, List<Integer>> g = null;
    private static volatile boolean h = false;
    private static final int a = 3;
    private static final int b = 3;
    private static final int c = a + b;
    private static final ReentrantReadWriteLock i = new ReentrantReadWriteLock();

    public static String[] a(String str, f fVar) {
        String[] a2 = a(str);
        return a2 != null ? a2 : l.a(fVar);
    }

    @Nullable
    private static String[] a(String str) {
        if (d) {
            return c(str);
        }
        if (!h) {
            return null;
        }
        i.readLock().lock();
        try {
            return c(str);
        } finally {
            i.readLock().unlock();
        }
    }

    @Nullable
    private static String a(int i2) {
        if (i2 >= f.size()) {
            return null;
        }
        int intValue = f.get(i2).intValue();
        int i3 = intValue;
        while (true) {
            byte[] bArr = e;
            if (i3 >= bArr.length || bArr[i3] <= 32) {
                break;
            }
            i3++;
        }
        int i4 = (i3 - intValue) + c;
        char[] cArr = new char[i4];
        cArr[c] = 'l';
        cArr[1] = 'i';
        cArr[2] = 'b';
        for (int i5 = c; i5 < i4 - c; i5++) {
            cArr[a + i5] = (char) e[intValue + i5];
        }
        cArr[i4 - 3] = '.';
        cArr[i4 - 2] = 's';
        cArr[i4 - 1] = 'o';
        return new String(cArr);
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x003d, code lost:
    
        return null;
     */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static java.lang.String[] a(int r6, int r7) {
        /*
            java.util.ArrayList r0 = new java.util.ArrayList
            r0.<init>()
            int r6 = r6 + r7
            int r7 = com.facebook.soloader.m.c
            int r6 = r6 - r7
            r7 = 0
            r1 = 0
            r2 = 0
        Lc:
            byte[] r3 = com.facebook.soloader.m.e
            int r4 = r3.length
            r5 = 0
            if (r6 >= r4) goto L3e
            r3 = r3[r6]
            r4 = 10
            if (r3 == r4) goto L3e
            r4 = 32
            if (r3 != r4) goto L2b
            if (r2 == 0) goto L3a
            java.lang.String r1 = a(r1)
            if (r1 != 0) goto L25
            return r5
        L25:
            r0.add(r1)
            r1 = 0
            r2 = 0
            goto L3a
        L2b:
            r2 = 48
            if (r3 < r2) goto L3d
            r2 = 57
            if (r3 <= r2) goto L34
            goto L3d
        L34:
            int r1 = r1 * 10
            int r3 = r3 + (-48)
            int r1 = r1 + r3
            r2 = 1
        L3a:
            int r6 = r6 + 1
            goto Lc
        L3d:
            return r5
        L3e:
            if (r2 == 0) goto L4a
            java.lang.String r6 = a(r1)
            if (r6 != 0) goto L47
            return r5
        L47:
            r0.add(r6)
        L4a:
            int r6 = r0.size()
            if (r6 != 0) goto L51
            return r5
        L51:
            int r6 = r0.size()
            java.lang.String[] r6 = new java.lang.String[r6]
            java.lang.Object[] r6 = r0.toArray(r6)
            java.lang.String[] r6 = (java.lang.String[]) r6
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.m.a(int, int):java.lang.String[]");
    }

    @Nullable
    private static String[] c(String str) {
        int b2;
        if (d && str.length() > c && (b2 = b(str)) != -1) {
            return a(b2, str.length());
        }
        return null;
    }

    private static int b(String str) {
        int i2 = 5381;
        for (int i3 = a; i3 < str.length() - b; i3++) {
            i2 = str.codePointAt(i3) + (i2 << 5) + i2;
        }
        List<Integer> list = g.get(Integer.valueOf(i2));
        if (list == null) {
            return -1;
        }
        Iterator<Integer> it = list.iterator();
        while (it.hasNext()) {
            int intValue = it.next().intValue();
            int i4 = a;
            for (int i5 = intValue; i4 < str.length() - b && i5 < e.length && (str.codePointAt(i4) & 255) == e[i5]; i5++) {
                i4++;
            }
            if (i4 == str.length() - b) {
                return intValue;
            }
        }
        return -1;
    }
}
