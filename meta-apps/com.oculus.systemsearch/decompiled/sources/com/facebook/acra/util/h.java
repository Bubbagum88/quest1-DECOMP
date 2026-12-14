package com.facebook.acra.util;

import java.io.BufferedWriter;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.OutputStream;
import java.io.OutputStreamWriter;
import java.io.Writer;
import java.net.HttpURLConnection;
import java.net.URL;
import java.util.Map;
import java.util.zip.GZIPOutputStream;

/* loaded from: classes.dex */
public final class h {
    public Map a;
    private g b;

    public h(g gVar) {
        this.b = gVar;
    }

    public static void a(Map map, OutputStream outputStream) {
        BufferedWriter bufferedWriter = new BufferedWriter(new OutputStreamWriter(outputStream));
        v vVar = new v(bufferedWriter);
        boolean z = true;
        for (Map.Entry entry : map.entrySet()) {
            Object key = entry.getKey();
            if (!z) {
                bufferedWriter.append('&');
            }
            Object value = entry.getValue();
            if (value == null) {
                value = com.oculus.d.a.a.e;
            }
            vVar.write(key.toString());
            bufferedWriter.write(61);
            if (value instanceof InputStream) {
                a((InputStream) value, vVar);
            } else {
                vVar.write(value.toString());
            }
            z = false;
        }
        bufferedWriter.flush();
    }

    private static boolean a(InputStream inputStream, Writer writer) {
        InputStreamReader inputStreamReader = new InputStreamReader(inputStream);
        char[] cArr = new char[256];
        while (true) {
            try {
                int read = inputStreamReader.read(cArr);
                if (read == -1) {
                    return true;
                }
                writer.write(cArr, 0, read);
            } catch (IOException unused) {
                return false;
            }
        }
    }

    public final void a(URL url, Map map, a aVar, String str) {
        HttpURLConnection a = this.b.a(url);
        a.setRequestMethod("POST");
        a.setRequestProperty("User-Agent", str);
        a.setRequestProperty("Content-Type", "application/x-www-form-urlencoded");
        a.setRequestProperty("Content-Encoding", "gzip");
        Map map2 = this.a;
        if (map2 != null && !map2.isEmpty()) {
            for (Map.Entry entry : this.a.entrySet()) {
                a.setRequestProperty(entry.getKey().toString(), entry.getValue().toString());
            }
        }
        a.setDoOutput(true);
        try {
            GZIPOutputStream gZIPOutputStream = new GZIPOutputStream(c.a(a.getOutputStream()));
            a(map, gZIPOutputStream);
            gZIPOutputStream.close();
            aVar.a = a.getResponseCode();
            a.getInputStream().close();
        } finally {
            a.disconnect();
        }
    }
}
