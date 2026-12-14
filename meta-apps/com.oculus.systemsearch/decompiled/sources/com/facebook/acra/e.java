package com.facebook.acra;

import java.io.BufferedInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.OutputStream;
import java.io.OutputStreamWriter;
import java.io.UnsupportedEncodingException;
import java.io.Writer;
import java.util.ArrayList;
import java.util.LinkedHashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class e extends LinkedHashMap {
    private static final char[] e = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'b', 'c', 'd', 'e', 'f'};
    private static String f = "\n";
    Throwable a;
    boolean b;
    ArrayList c;
    public Map d = new LinkedHashMap();

    public e() {
    }

    public e(Map map) {
        try {
            a(map, true, (Writer) null);
        } catch (IOException e2) {
            throw new RuntimeException(e2);
        }
    }

    public static Writer a(OutputStream outputStream) {
        try {
            return new OutputStreamWriter(outputStream, "ISO8859_1");
        } catch (UnsupportedEncodingException unused) {
            return null;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:163:0x0138, code lost:
    
        if (r0 != 2) goto L126;
     */
    /* JADX WARN: Code restructure failed: missing block: B:164:0x013a, code lost:
    
        if (r10 <= 4) goto L124;
     */
    /* JADX WARN: Code restructure failed: missing block: B:167:0x0144, code lost:
    
        throw new java.lang.IllegalArgumentException("luni.08");
     */
    /* JADX WARN: Code restructure failed: missing block: B:168:0x0145, code lost:
    
        if (r13 != (-1)) goto L129;
     */
    /* JADX WARN: Code restructure failed: missing block: B:169:0x0147, code lost:
    
        if (r11 <= 0) goto L129;
     */
    /* JADX WARN: Code restructure failed: missing block: B:170:0x0149, code lost:
    
        r13 = r11;
     */
    /* JADX WARN: Code restructure failed: missing block: B:171:0x014a, code lost:
    
        if (r13 < 0) goto L134;
     */
    /* JADX WARN: Code restructure failed: missing block: B:172:0x014c, code lost:
    
        r2 = new java.lang.String(r12, 0, r11);
        r3 = r2.substring(0, r13);
        r2 = r2.substring(r13);
     */
    /* JADX WARN: Code restructure failed: missing block: B:173:0x015b, code lost:
    
        if (r0 != 1) goto L133;
     */
    /* JADX WARN: Code restructure failed: missing block: B:174:0x015d, code lost:
    
        r2 = r2 + "\u0000";
     */
    /* JADX WARN: Code restructure failed: missing block: B:175:0x016e, code lost:
    
        put(r3, r2);
     */
    /* JADX WARN: Removed duplicated region for block: B:109:0x00f6  */
    /* JADX WARN: Removed duplicated region for block: B:119:0x00f2 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:62:0x00fc  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x00ff  */
    /* JADX WARN: Removed duplicated region for block: B:98:0x00e1  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private synchronized void a(java.io.Reader r17) {
        /*
            Method dump skipped, instructions count: 376
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.e.a(java.io.Reader):void");
    }

    private synchronized void a(Writer writer, String str) {
        if (str != null) {
            writer.write("#");
            writer.write(str);
            writer.write(f);
        }
        for (Map.Entry entry : entrySet()) {
            a(writer, (String) entry.getKey(), (String) entry.getValue());
        }
        writer.flush();
    }

    private static void a(Writer writer, String str, String str2) {
        String str3 = str.toString();
        if (str2 == null) {
            str2 = com.oculus.d.a.a.e;
        }
        int length = str3.length() + str2.length() + 1;
        StringBuilder sb = new StringBuilder(length + (length / 5));
        a((Appendable) sb, str3, true);
        sb.append('=');
        a((Appendable) sb, str2, false);
        sb.append(f);
        writer.write(sb.toString());
        writer.flush();
    }

    private static void a(Appendable appendable, String str, boolean z) {
        String str2;
        int length = str.length();
        int i = 0;
        if (!z && length > 0 && str.charAt(0) == ' ') {
            appendable.append("\\ ");
            i = 1;
        }
        while (i < length) {
            char charAt = str.charAt(i);
            switch (charAt) {
                case com.facebook.i.a.a.i /* 9 */:
                    str2 = "\\t";
                    break;
                case com.facebook.i.a.a.j /* 10 */:
                    str2 = "\\n";
                    break;
                case 11:
                default:
                    if ((z && charAt == ' ') || charAt == '\\' || charAt == '#' || charAt == '!' || charAt == ':') {
                        appendable.append('\\');
                    }
                    if (charAt < ' ' || charAt > '~') {
                        appendable.append("\\u");
                        appendable.append(e[(charAt >>> '\f') & 15]);
                        appendable.append(e[(charAt >>> '\b') & 15]);
                        appendable.append(e[(charAt >>> 4) & 15]);
                        charAt = e[(charAt >>> 0) & 15];
                    }
                    appendable.append(charAt);
                    continue;
                case '\f':
                    str2 = "\\f";
                    break;
                case '\r':
                    str2 = "\\r";
                    break;
            }
            appendable.append(str2);
            i++;
        }
    }

    private static boolean a(BufferedInputStream bufferedInputStream) {
        byte read;
        do {
            read = (byte) bufferedInputStream.read();
            if (read == -1 || read == 35 || read == 10 || read == 61) {
                return false;
            }
        } while (read != 21);
        return true;
    }

    public final String a(String str) {
        return (String) super.get(str);
    }

    public final String a(String str, String str2, Writer writer) {
        String str3 = !this.b ? (String) put(str, str2) : null;
        if (writer != null) {
            a(writer, str, str2);
        }
        return str3;
    }

    public final synchronized void a(InputStream inputStream) {
        BufferedInputStream bufferedInputStream = new BufferedInputStream(inputStream);
        bufferedInputStream.mark(Integer.MAX_VALUE);
        boolean a = a(bufferedInputStream);
        bufferedInputStream.reset();
        if (a) {
            a(new InputStreamReader(bufferedInputStream));
        } else {
            a(new InputStreamReader(bufferedInputStream, "ISO8859-1"));
        }
    }

    public final synchronized void a(OutputStream outputStream, String str) {
        a(a(outputStream), (String) null);
    }

    public final void a(Map map, Writer writer) {
        putAll(map);
        if (writer != null) {
            for (Map.Entry entry : map.entrySet()) {
                a(writer, (String) entry.getKey(), (String) entry.getValue());
            }
            writer.flush();
        }
    }

    public final void a(Map map, String str, Writer writer) {
        String str2 = (String) map.get(str);
        if (str2 != null) {
            a(str, str2, writer);
        }
    }

    public final void a(Map map, boolean z, Writer writer) {
        for (String str : map.keySet()) {
            String str2 = (String) map.get(str);
            if (str2 != null && (z || get(str) == null)) {
                a(str, str2, writer);
            }
        }
        if (map instanceof e) {
            for (Map.Entry entry : ((e) map).d.entrySet()) {
                if (!this.d.containsKey(entry.getKey())) {
                    this.d.put(entry.getKey(), entry.getValue());
                }
            }
        }
    }
}
