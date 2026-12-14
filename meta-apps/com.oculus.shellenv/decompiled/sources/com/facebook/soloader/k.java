package com.facebook.soloader;

import android.os.Trace;
import android.util.Log;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.channels.ClosedByInterruptException;

/* loaded from: classes.dex */
public class k implements com.oculus.deviceconfigclient.a.a.a {

    static class a extends RuntimeException {
        a(String str) {
            super(str);
        }
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class b {
        private final String g;
        private static b e = new b("NOT_SO", 0, "not_so");

        /* renamed from: a, reason: collision with root package name */
        public static final b f67a = new b("X86", 1, "x86");
        public static final b b = new b("ARM", 2, "armeabi-v7a");
        public static final b c = new b("X86_64", 3, "x86_64");
        public static final b d = new b("AARCH64", 4, "arm64-v8a");
        private static b f = new b("OTHERS", 5, "others");

        static {
            b[] bVarArr = {e, f67a, b, c, d, f};
        }

        private b(String str, int i, String str2) {
            this.g = str2;
        }

        @Override // java.lang.Enum
        public final String toString() {
            return this.g;
        }
    }

    private static String a(e eVar, ByteBuffer byteBuffer, long j) {
        StringBuilder sb = new StringBuilder();
        while (true) {
            long j2 = 1 + j;
            short e = e(eVar, byteBuffer, j);
            if (e == 0) {
                return sb.toString();
            }
            sb.append((char) e);
            j = j2;
        }
    }

    private static void a(e eVar, ByteBuffer byteBuffer, int i, long j) {
        int a2;
        byteBuffer.position(0);
        byteBuffer.limit(i);
        while (byteBuffer.remaining() > 0 && (a2 = eVar.a(byteBuffer, j)) != -1) {
            j += a2;
        }
        if (byteBuffer.remaining() > 0) {
            throw new a("ELF file truncated");
        }
        byteBuffer.position(0);
    }

    private static void a(String str, Object obj, String str2, String str3) {
        com.facebook.a.a.b.b("DeviceConfigNoopCache", "DeviceConfig GET(%s) : %s -> %s (%s)", str3, str, obj, str2);
    }

    public static void a(String str, String str2, String str3) {
        String str4 = str + str2 + str3;
        if (str4.length() > 127 && str2 != null) {
            str4 = str + str2.substring(0, (127 - str.length()) - str3.length()) + str3;
        }
        Trace.beginSection(str4);
    }

    public static String[] a(e eVar) {
        return eVar instanceof f ? a((f) eVar) : b(eVar);
    }

    private static String[] a(f fVar) {
        int i = 0;
        while (true) {
            try {
                return b(fVar);
            } catch (ClosedByInterruptException e) {
                i++;
                if (i > 4) {
                    throw e;
                }
                Thread.interrupted();
                Log.e("MinElf", "retrying extract_DT_NEEDED due to ClosedByInterruptException", e);
                fVar.a();
            }
        }
    }

    private static long b(e eVar, ByteBuffer byteBuffer, long j) {
        a(eVar, byteBuffer, 8, j);
        return byteBuffer.getLong();
    }

    private static String[] b(e eVar) {
        long j;
        long j2;
        long j3;
        long j4;
        long c;
        long j5;
        long b2;
        long b3;
        ByteBuffer allocate = ByteBuffer.allocate(8);
        allocate.order(ByteOrder.LITTLE_ENDIAN);
        long c2 = c(eVar, allocate, 0L);
        if (c2 != 1179403647) {
            throw new a("file is not ELF: 0x" + Long.toHexString(c2));
        }
        boolean z = e(eVar, allocate, 4L) == 1;
        if (e(eVar, allocate, 5L) == 2) {
            allocate.order(ByteOrder.BIG_ENDIAN);
        }
        long c3 = z ? c(eVar, allocate, 28L) : b(eVar, allocate, 32L);
        long d = z ? d(eVar, allocate, 44L) : d(eVar, allocate, 56L);
        int d2 = d(eVar, allocate, z ? 42L : 54L);
        if (d == 65535) {
            long c4 = z ? c(eVar, allocate, 32L) : b(eVar, allocate, 40L);
            d = c(eVar, allocate, z ? c4 + 28 : c4 + 44);
        }
        long j6 = c3;
        long j7 = 0;
        while (true) {
            j = 1;
            if (j7 >= d) {
                j2 = 0;
                break;
            }
            if (c(eVar, allocate, j6) == 2) {
                j2 = z ? c(eVar, allocate, j6 + 4) : b(eVar, allocate, j6 + 8);
            } else {
                j6 += d2;
                j7++;
            }
        }
        if (j2 == 0) {
            throw new a("ELF file does not contain dynamic linking information");
        }
        long j8 = j2;
        int i = 0;
        long j9 = 0;
        while (true) {
            long c5 = z ? c(eVar, allocate, j8) : b(eVar, allocate, j8);
            if (c5 == j) {
                if (i == Integer.MAX_VALUE) {
                    throw new a("malformed DT_NEEDED section");
                }
                i++;
            } else if (c5 == 5) {
                j9 = z ? c(eVar, allocate, j8 + 4) : b(eVar, allocate, j8 + 8);
            }
            j8 += z ? 8L : 16L;
            if (c5 == 0) {
                if (j9 == 0) {
                    throw new a("Dynamic section string-table not found");
                }
                long j10 = c3;
                int i2 = 0;
                while (true) {
                    if (i2 >= d) {
                        j3 = j2;
                        j4 = 0;
                        break;
                    }
                    if (c(eVar, allocate, j10) == 1) {
                        if (z) {
                            j5 = d;
                            b2 = c(eVar, allocate, j10 + 8);
                        } else {
                            j5 = d;
                            b2 = b(eVar, allocate, j10 + 16);
                        }
                        if (z) {
                            j3 = j2;
                            b3 = c(eVar, allocate, j10 + 20);
                        } else {
                            j3 = j2;
                            b3 = b(eVar, allocate, j10 + 40);
                        }
                        if (b2 <= j9 && j9 < b3 + b2) {
                            j4 = (z ? c(eVar, allocate, j10 + 4) : b(eVar, allocate, j10 + 8)) + (j9 - b2);
                        }
                    } else {
                        j5 = d;
                        j3 = j2;
                    }
                    j10 += d2;
                    i2++;
                    j2 = j3;
                    d = j5;
                }
                if (j4 == 0) {
                    throw new a("did not find file offset of DT_STRTAB table");
                }
                String[] strArr = new String[i];
                long j11 = j3;
                int i3 = 0;
                do {
                    c = z ? c(eVar, allocate, j11) : b(eVar, allocate, j11);
                    if (c == 1) {
                        strArr[i3] = a(eVar, allocate, (z ? c(eVar, allocate, j11 + 4) : b(eVar, allocate, j11 + 8)) + j4);
                        if (i3 == Integer.MAX_VALUE) {
                            throw new a("malformed DT_NEEDED section");
                        }
                        i3++;
                    }
                    j11 += z ? 8L : 16L;
                } while (c != 0);
                if (i3 == strArr.length) {
                    return strArr;
                }
                throw new a("malformed DT_NEEDED section");
            }
            j = 1;
        }
    }

    private static long c(e eVar, ByteBuffer byteBuffer, long j) {
        a(eVar, byteBuffer, 4, j);
        return byteBuffer.getInt() & 4294967295L;
    }

    private static int d(e eVar, ByteBuffer byteBuffer, long j) {
        a(eVar, byteBuffer, 2, j);
        return byteBuffer.getShort() & 65535;
    }

    private static short e(e eVar, ByteBuffer byteBuffer, long j) {
        a(eVar, byteBuffer, 1, j);
        return (short) (byteBuffer.get() & 255);
    }

    @Override // com.oculus.deviceconfigclient.a.a.a
    public double a(String str, Double d, String str2) {
        a(str, d, str2, "double");
        return d.doubleValue();
    }

    @Override // com.oculus.deviceconfigclient.a.a.a
    public long a(String str, Long l, String str2) {
        a(str, l, str2, "long");
        return l.longValue();
    }

    @Override // com.oculus.deviceconfigclient.a.a.a
    public boolean a(String str, Boolean bool, String str2) {
        a(str, bool, str2, "boolean");
        return bool.booleanValue();
    }

    @Override // com.oculus.deviceconfigclient.a.a.a
    public String b(String str, String str2, String str3) {
        a(str, str2, str3, "string");
        return str2;
    }
}
