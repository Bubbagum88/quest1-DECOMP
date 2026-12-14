package com.facebook.acra.anr;

import com.facebook.infer.annotation.Nullsafe;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Iterator;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class i {
    private static final ArrayList c = new ArrayList();
    public final long a;
    public final long b;

    private i(long j, long j2) {
        this.b = j;
        this.a = j2;
    }

    private static long a(String str) {
        try {
            FileInputStream fileInputStream = new FileInputStream(str);
            try {
                byte[] bArr = new byte[8];
                if (fileInputStream.read(bArr) != 8) {
                    com.facebook.c.a.b.a("SigquitRecord", "Corrupted file %s", str);
                    fileInputStream.close();
                    return -1L;
                }
                long a = a(bArr) / 1000000;
                fileInputStream.close();
                return a;
            } catch (Throwable th) {
                try {
                    fileInputStream.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException e) {
            com.facebook.c.a.b.a("SigquitRecord", "Could not read from file %s", str, e);
            return -1L;
        }
    }

    private static long a(byte[] bArr) {
        long j = 0;
        int i = 0;
        for (int i2 = 0; i2 < 8; i2++) {
            j += (bArr[i2] & 255) << i;
            i += 8;
        }
        return j;
    }

    public static synchronized String a(Long l) {
        synchronized (i.class) {
            try {
                JSONArray jSONArray = new JSONArray();
                Iterator it = c.iterator();
                while (it.hasNext()) {
                    i iVar = (i) it.next();
                    if (l != null && iVar.b > l.longValue()) {
                        break;
                    }
                    JSONObject jSONObject = new JSONObject();
                    jSONObject.put("callback_uptime_ms", iVar.b);
                    jSONObject.put("sigquit_uptime_ms", iVar.a);
                    jSONArray.put(jSONObject);
                }
                String jSONArray2 = jSONArray.toString();
                return jSONArray2 == null ? com.oculus.d.a.a.e : jSONArray2;
            } catch (JSONException unused) {
                return "\"json error\"";
            }
        }
    }

    public static void a(long j, String str) {
        if (str == null) {
            return;
        }
        synchronized (i.class) {
            if (c.size() > 0) {
                if (((i) c.get(r1.size() - 1)).b == j) {
                    return;
                }
            }
            c.add(new i(j, a(str)));
        }
    }
}
