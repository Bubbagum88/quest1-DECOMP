package com.squareup.okhttp.internal;

import com.squareup.okhttp.HttpUrl;
import java.io.Closeable;
import java.io.IOException;
import java.io.UnsupportedEncodingException;
import java.lang.reflect.Array;
import java.net.ServerSocket;
import java.net.Socket;
import java.nio.charset.Charset;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C05060gd;
import kotlin.InterfaceC05190gs;

/* loaded from: classes2.dex */
public final class Util {
    public static final byte[] EMPTY_BYTE_ARRAY = new byte[0];
    public static final String[] EMPTY_STRING_ARRAY = new String[0];
    public static final Charset UTF_8 = Charset.forName("UTF-8");

    /* renamed from: com.squareup.okhttp.internal.Util$1, reason: invalid class name */
    public static class AnonymousClass1 implements ThreadFactory {
        public final /* synthetic */ boolean val$daemon;
        public final /* synthetic */ String val$name;

        public AnonymousClass1(String str, boolean z) {
            this.val$name = str;
            this.val$daemon = z;
        }

        @Override // java.util.concurrent.ThreadFactory
        public Thread newThread(Runnable runnable) {
            Thread thread = new Thread(runnable, this.val$name);
            thread.setDaemon(this.val$daemon);
            return thread;
        }
    }

    public static String[] concat(String[] strArr, String str) {
        int length = strArr.length;
        int i = length + 1;
        String[] strArr2 = new String[i];
        System.arraycopy(strArr, 0, strArr2, 0, length);
        strArr2[i - 1] = str;
        return strArr2;
    }

    public static void checkOffsetAndCount(long j, long j2, long j3) {
        if ((j2 | j3) < 0 || j2 > j || j - j2 < j3) {
            throw new ArrayIndexOutOfBoundsException();
        }
    }

    public static void closeQuietly(Socket socket) throws IOException {
        if (socket != null) {
            try {
                socket.close();
            } catch (AssertionError e) {
                if (!isAndroidGetsocknameError(e)) {
                    throw e;
                }
            } catch (RuntimeException e2) {
                throw e2;
            } catch (Exception unused) {
            }
        }
    }

    public static boolean equal(Object obj, Object obj2) {
        if (obj != obj2) {
            return obj != null && obj.equals(obj2);
        }
        return true;
    }

    public static String hostHeader(HttpUrl httpUrl) {
        int i = httpUrl.port;
        return i != HttpUrl.defaultPort(httpUrl.scheme) ? C003303x.A05(httpUrl.host, ":", i) : httpUrl.host;
    }

    public static <K, V> Map<K, V> immutableMap(Map<K, V> map) {
        return Collections.unmodifiableMap(new LinkedHashMap(map));
    }

    public static String md5Hex(String str) {
        try {
            return C05060gd.A05(MessageDigest.getInstance("MD5").digest(str.getBytes("UTF-8"))).A09();
        } catch (UnsupportedEncodingException | NoSuchAlgorithmException e) {
            throw AnonymousClass000.A0G(e);
        }
    }

    public static C05060gd sha1(C05060gd c05060gd) {
        try {
            return C05060gd.A05(MessageDigest.getInstance("SHA-1").digest(c05060gd.A0I()));
        } catch (NoSuchAlgorithmException e) {
            throw AnonymousClass000.A0G(e);
        }
    }

    public static String shaBase64(String str) {
        try {
            return C05060gd.A05(MessageDigest.getInstance("SHA-1").digest(str.getBytes("UTF-8"))).A08();
        } catch (UnsupportedEncodingException | NoSuchAlgorithmException e) {
            throw AnonymousClass000.A0G(e);
        }
    }

    public static ThreadFactory threadFactory(String str, boolean z) {
        return new AnonymousClass1(str, z);
    }

    public static void closeAll(Closeable closeable, Closeable closeable2) throws Throwable {
        try {
            closeable.close();
            th = null;
        } catch (Throwable th) {
            th = th;
        }
        try {
            closeable2.close();
            if (th == null) {
                return;
            }
        } catch (Throwable th2) {
            if (th == null) {
                th = th2;
            }
        }
        if (!(th instanceof IOException) && !(th instanceof RuntimeException) && !(th instanceof Error)) {
            throw AnonymousClass000.A0G(th);
        }
        throw th;
    }

    public static boolean contains(String[] strArr, String str) {
        return Arrays.asList(strArr).contains(str);
    }

    public static boolean discard(InterfaceC05190gs interfaceC05190gs, int i, TimeUnit timeUnit) {
        try {
            return skipAll(interfaceC05190gs, i, timeUnit);
        } catch (IOException unused) {
            return false;
        }
    }

    public static <T> List<T> immutableList(T... tArr) {
        return Collections.unmodifiableList(Arrays.asList((Object[]) tArr.clone()));
    }

    public static <T> List<T> intersect(T[] tArr, T[] tArr2) {
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        for (T t : tArr) {
            int length = tArr2.length;
            int i = 0;
            while (true) {
                if (i < length) {
                    T t2 = tArr2[i];
                    if (t.equals(t2)) {
                        arrayListA0j.add(t2);
                        break;
                    }
                    i++;
                }
            }
        }
        return arrayListA0j;
    }

    public static boolean isAndroidGetsocknameError(AssertionError assertionError) {
        return (assertionError.getCause() == null || assertionError.getMessage() == null || !assertionError.getMessage().contains("getsockname failed")) ? false : true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:22:0x0064, code lost:
    
        if (r0 != Long.MAX_VALUE) goto L25;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean skipAll(kotlin.InterfaceC05190gs r12, int r13, java.util.concurrent.TimeUnit r14) throws java.io.IOException {
        /*
            long r2 = java.lang.System.nanoTime()
            X.0gw r0 = r12.timeout()
            boolean r0 = r0.hasDeadline()
            r10 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            if (r0 == 0) goto L2e
            X.0gw r0 = r12.timeout()
            long r0 = r0.deadlineNanoTime()
            long r0 = r0 - r2
        L1c:
            X.0gw r6 = r12.timeout()
            long r4 = (long) r13
            long r4 = r14.toNanos(r4)
            long r4 = java.lang.Math.min(r0, r4)
            long r4 = r4 + r2
            r6.deadlineNanoTime(r4)
            goto L34
        L2e:
            r0 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            goto L1c
        L34:
            X.06P r9 = new X.06P     // Catch: java.lang.Throwable -> L4f java.io.InterruptedIOException -> L61
            r9.<init>()     // Catch: java.lang.Throwable -> L4f java.io.InterruptedIOException -> L61
        L39:
            r4 = 2048(0x800, double:1.012E-320)
            long r7 = r12.read(r9, r4)     // Catch: java.lang.Throwable -> L4f java.io.InterruptedIOException -> L61
            r5 = -1
            int r4 = (r7 > r5 ? 1 : (r7 == r5 ? 0 : -1))
            if (r4 == 0) goto L49
            r9.A0B()     // Catch: java.lang.Throwable -> L4f java.io.InterruptedIOException -> L61
            goto L39
        L49:
            r5 = 1
            int r4 = (r0 > r10 ? 1 : (r0 == r10 ? 0 : -1))
            if (r4 != 0) goto L6e
            goto L66
        L4f:
            r6 = move-exception
            int r5 = (r0 > r10 ? 1 : (r0 == r10 ? 0 : -1))
            X.0gw r4 = r12.timeout()
            if (r5 != 0) goto L5c
            r4.clearDeadline()
            throw r6
        L5c:
            long r2 = r2 + r0
            r4.deadlineNanoTime(r2)
            throw r6
        L61:
            r5 = 0
            int r4 = (r0 > r10 ? 1 : (r0 == r10 ? 0 : -1))
            if (r4 != 0) goto L6e
        L66:
            X.0gw r0 = r12.timeout()
            r0.clearDeadline()
            return r5
        L6e:
            X.0gw r4 = r12.timeout()
            long r2 = r2 + r0
            r4.deadlineNanoTime(r2)
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.Util.skipAll(X.0gs, int, java.util.concurrent.TimeUnit):boolean");
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x002d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String toHumanReadableAscii(java.lang.String r7) {
        /*
            int r6 = r7.length()
            r1 = 0
            r5 = 0
        L6:
            if (r5 >= r6) goto L3c
            int r0 = r7.codePointAt(r5)
            r4 = 127(0x7f, float:1.78E-43)
            r3 = 31
            if (r0 <= r3) goto L1a
            if (r0 >= r4) goto L1a
            int r0 = java.lang.Character.charCount(r0)
            int r5 = r5 + r0
            goto L6
        L1a:
            X.06P r2 = new X.06P
            r2.<init>()
            r2.A0J(r7, r1, r5)
        L22:
            if (r5 >= r6) goto L38
            int r1 = r7.codePointAt(r5)
            if (r1 <= r3) goto L2d
            r0 = r1
            if (r1 < r4) goto L2f
        L2d:
            r0 = 63
        L2f:
            r2.A0F(r0)
            int r0 = java.lang.Character.charCount(r1)
            int r5 = r5 + r0
            goto L22
        L38:
            java.lang.String r7 = r2.A06()
        L3c:
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.squareup.okhttp.internal.Util.toHumanReadableAscii(java.lang.String):java.lang.String");
    }

    public static void closeQuietly(Closeable closeable) throws IOException {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (RuntimeException e) {
                throw e;
            } catch (Exception unused) {
            }
        }
    }

    public static <T> List<T> immutableList(List<T> list) {
        return AnonymousClass000.A0o(list);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static <T> T[] intersect(Class<T> cls, T[] tArr, T[] tArr2) {
        List listIntersect = intersect(tArr, tArr2);
        return (T[]) listIntersect.toArray((Object[]) Array.newInstance((Class<?>) cls, listIntersect.size()));
    }

    public static void closeQuietly(ServerSocket serverSocket) throws IOException {
        if (serverSocket != null) {
            try {
                serverSocket.close();
            } catch (RuntimeException e) {
                throw e;
            } catch (Exception unused) {
            }
        }
    }
}
