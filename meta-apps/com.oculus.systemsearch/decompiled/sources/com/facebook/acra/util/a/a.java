package com.facebook.acra.util.a;

import android.annotation.SuppressLint;
import android.text.TextUtils;
import android.util.JsonReader;
import android.util.JsonToken;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.io.RandomAccessFile;
import java.io.StringReader;
import java.util.HashSet;

@SuppressLint({"HexColorValueUsage"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class a {
    public static final String a = "a";
    public RandomAccessFile b;
    private int c;
    private int d;

    /* renamed from: com.facebook.acra.util.a.a$a, reason: collision with other inner class name */
    public static class C0004a {
        public int a;
        public int b;

        public C0004a(int i, int i2) {
            this.a = i;
            this.b = i2;
        }
    }

    public static class b {
        public long a;
        public long b;

        public b(long j, long j2) {
            this.a = j;
            this.b = j2;
        }
    }

    public a(RandomAccessFile randomAccessFile) {
        this.b = randomAccessFile;
        this.b.seek(0L);
        if (e() != 1347241037) {
            throw new RuntimeException("Invalid minidump signature");
        }
        this.b.skipBytes(4);
        this.c = e();
        this.d = e();
    }

    private static JsonReader a(JsonReader jsonReader, String str) {
        if (jsonReader == null) {
            return null;
        }
        jsonReader.beginObject();
        while (jsonReader.hasNext()) {
            String nextName = jsonReader.nextName();
            if (jsonReader.peek() != JsonToken.NULL) {
                if (nextName.equals(str)) {
                    return jsonReader;
                }
                jsonReader.skipValue();
            }
        }
        jsonReader.endObject();
        return null;
    }

    private String a(C0004a c0004a) {
        if (c0004a == null) {
            return null;
        }
        this.b.seek(c0004a.a);
        byte[] bArr = new byte[c0004a.b];
        this.b.read(bArr);
        return new String(bArr);
    }

    private static String a(String str, String str2) {
        JsonReader jsonReader = new JsonReader(new StringReader(str));
        try {
            JsonReader a2 = a(a(jsonReader, "global"), str2);
            String nextString = a2 != null ? a2.nextString() : null;
            jsonReader.close();
            return nextString;
        } catch (Throwable th) {
            try {
                jsonReader.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    public static boolean a(long j) {
        return (((16 & j) > 0L ? 1 : ((16 & j) == 0L ? 0 : -1)) != 0) || ((((8 & j) > 0L ? 1 : ((8 & j) == 0L ? 0 : -1)) != 0) && (((j & 17592186044416L) > 0L ? 1 : ((j & 17592186044416L) == 0L ? 0 : -1)) != 0));
    }

    public static boolean a(String str) {
        if (str == null) {
            return false;
        }
        if (str.contains("WriteMappings failed")) {
            return true;
        }
        return str.contains("WriteThreadListStream failed") && str.contains("WriteThreadUnwindStream failed");
    }

    private String b(C0004a c0004a) {
        this.b.seek(c0004a.a);
        byte[] bArr = new byte[c0004a.b];
        byte[] bArr2 = new byte[c0004a.b / 2];
        this.b.read(bArr);
        for (int i = 0; i < c0004a.b / 2; i++) {
            bArr2[i] = bArr[i * 2];
        }
        return new String(bArr2);
    }

    private long f() {
        long readLong = this.b.readLong();
        return (((readLong >> 56) & 255) << 0) | (((readLong >> 0) & 255) << 56) | (((readLong >> 8) & 255) << 48) | (((readLong >> 16) & 255) << 40) | (((readLong >> 24) & 255) << 32) | (((readLong >> 32) & 255) << 24) | (((readLong >> 40) & 255) << 16) | (((readLong >> 48) & 255) << 8);
    }

    public C0004a a(int i) {
        this.b.seek(this.d);
        for (int i2 = 0; i2 < this.c; i2++) {
            int e = e();
            int e2 = e();
            int e3 = e();
            if (e == i) {
                return new C0004a(e3, e2);
            }
        }
        return null;
    }

    public final HashSet a() {
        try {
            C0004a a2 = a(4);
            if (a2 == null) {
                com.facebook.c.a.b.d(a, "Stream is Null");
                return null;
            }
            this.b.seek(a2.a);
            int e = e();
            HashSet hashSet = new HashSet();
            int i = a2.a;
            for (int i2 = 0; i2 < e; i2++) {
                this.b.seek(i + 24);
                this.b.seek(e());
                String b2 = b(new C0004a((int) this.b.getFilePointer(), e()));
                if (b2 != null && (b2.startsWith("/system") || b2.startsWith("/apex") || b2.startsWith("/vendor") || b2.startsWith("/odm")) && (b2.endsWith(".so") || b2.contains("app_process") || b2.endsWith("linker"))) {
                    hashSet.add(b2);
                }
                i += 108;
            }
            return hashSet;
        } catch (IOException e2) {
            com.facebook.c.a.b.c(a, e2, "getModuleList failed to read");
            return null;
        }
    }

    public final String b() {
        try {
            return b(-87110912);
        } catch (IOException e) {
            com.facebook.c.a.b.b(a, e, "getErrorLogData error: %s", com.oculus.d.a.a.e);
            return null;
        }
    }

    public final String b(int i) {
        String a2 = a(a(i));
        if (TextUtils.isEmpty(a2)) {
            return null;
        }
        return a2;
    }

    public final String b(String str) {
        String str2;
        try {
            str2 = b(-87110918);
            if (str2 == null) {
                return null;
            }
            try {
                return a(str2, str);
            } catch (Exception e) {
                e = e;
                com.facebook.c.a.b.b(a, e, "getCustomData error: %s", str2);
                return null;
            }
        } catch (Exception e2) {
            e = e2;
            str2 = com.oculus.d.a.a.e;
        }
    }

    public final b c() {
        try {
            if (a(-87162880) == null) {
                return null;
            }
            this.b.seek(r0.a);
            return new b(f(), f());
        } catch (IOException e) {
            com.facebook.c.a.b.c(a, e, "getMinidumpMarkers failed to read");
            return null;
        }
    }

    public final String d() {
        try {
            return b(-87110915);
        } catch (IOException e) {
            com.facebook.c.a.b.c(a, e, "getJavaStack error");
            return null;
        }
    }

    public int e() {
        int readInt = this.b.readInt();
        return ((readInt >> 24) & 255) | ((readInt & 255) << 24) | ((65280 & readInt) << 8) | ((16711680 & readInt) >> 8);
    }
}
