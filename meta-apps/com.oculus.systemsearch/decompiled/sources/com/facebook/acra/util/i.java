package com.facebook.acra.util;

import java.io.InputStream;
import java.io.OutputStream;
import java.net.HttpURLConnection;
import java.net.URL;
import java.util.Map;
import java.util.UUID;
import java.util.zip.GZIPOutputStream;

/* loaded from: classes.dex */
public final class i {
    public Map a;
    private g b;

    public i(g gVar) {
        this.b = gVar;
    }

    private static void a(InputStream inputStream, OutputStream outputStream) {
        byte[] bArr = new byte[8192];
        while (true) {
            int read = inputStream.read(bArr);
            if (read == -1) {
                return;
            } else {
                outputStream.write(bArr, 0, read);
            }
        }
    }

    private static byte[] a(String str, String str2, String str3) {
        return String.format("--%s\r\nContent-Disposition: %s\"%s\"\r\nContent-Type: application/binary\r\nContent-Transfer-Encoding: binary\r\n\r\n", str, str2, str3).getBytes();
    }

    public final void a(URL url, Map map, Map map2, a aVar, String str, m mVar) {
        HttpURLConnection a = this.b.a(url);
        String uuid = UUID.randomUUID().toString();
        a.setRequestMethod("POST");
        a.setRequestProperty("User-Agent", str);
        a.setRequestProperty("Content-Type", String.format("multipart/form-data;boundary=%s", uuid));
        Map map3 = this.a;
        if (map3 != null && !map3.isEmpty()) {
            for (Map.Entry entry : this.a.entrySet()) {
                a.setRequestProperty(entry.getKey().toString(), entry.getValue().toString());
            }
        }
        a.setDoOutput(true);
        a.setChunkedStreamingMode(0);
        try {
            OutputStream outputStream = a.getOutputStream();
            try {
                OutputStream a2 = c.a(outputStream);
                a2.write(a(uuid, "form-data; name=", "acra_data"));
                GZIPOutputStream gZIPOutputStream = new GZIPOutputStream(a2);
                h.a(map, gZIPOutputStream);
                gZIPOutputStream.finish();
                a2.write("\r\n".getBytes());
                for (Map.Entry entry2 : map2.entrySet()) {
                    j jVar = (j) entry2.getValue();
                    boolean z = jVar.b;
                    a2.write(a(uuid, jVar.c ? "form-data; filename=\"file\"; name=" : "form-data; name=", entry2.getKey().toString()));
                    OutputStream a3 = mVar.a(a2);
                    a(jVar.a, a3);
                    if (z) {
                        mVar.b(a3);
                    }
                    a2.write("\r\n".getBytes());
                }
                a2.write(String.format("--%s--\r\n", uuid).getBytes());
                a2.flush();
                aVar.a = a.getResponseCode();
                a.getInputStream().close();
                if (outputStream != null) {
                    outputStream.close();
                }
            } catch (Throwable th) {
                if (outputStream != null) {
                    try {
                        outputStream.close();
                    } catch (Throwable unused) {
                    }
                }
                throw th;
            }
        } finally {
            a.disconnect();
        }
    }
}
