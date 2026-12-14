package com.facebook.acra;

import com.facebook.acra.util.InputStreamField;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.reliability.anr.AnrState;
import com.oculus.common.build.BuildConfig;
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
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CrashReportData extends LinkedHashMap<String, String> {
    private static final char[] HEX_DIGITS = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'b', 'c', 'd', 'e', 'f'};
    private static String lineSeparator = "\n";

    @Nullable
    ArrayList<String> fieldFailures;

    @Nullable
    Throwable generatingIoError;
    public Map<String, InputStreamField> mInputStreamFields = new LinkedHashMap();
    boolean throwAwayWrites;

    public CrashReportData() {
    }

    public CrashReportData(Map<String, String> map) {
        try {
            merge(map, true, (Writer) null);
        } catch (IOException e) {
            throw new RuntimeException(e);
        }
    }

    private static void dumpString(Appendable appendable, String str, boolean z) throws IOException {
        int length = str.length();
        int i = 0;
        if (!z && length > 0 && str.charAt(0) == ' ') {
            appendable.append("\\ ");
            i = 1;
        }
        while (i < length) {
            char charAt = str.charAt(i);
            switch (charAt) {
                case AnrState.NO_SIGQUIT_AM_CONFIRMED_MT_BLOCKED$65befc1 /* 9 */:
                    appendable.append("\\t");
                    break;
                case AnrState.NO_SIGQUIT_AM_CONFIRMED_MT_UNBLOCKED$65befc1 /* 10 */:
                    appendable.append("\\n");
                    break;
                case 11:
                default:
                    if ((z && charAt == ' ') || charAt == '\\' || charAt == '#' || charAt == '!' || charAt == ':') {
                        appendable.append('\\');
                    }
                    if (charAt >= ' ' && charAt <= '~') {
                        appendable.append(charAt);
                        break;
                    } else {
                        appendable.append("\\u");
                        char[] cArr = HEX_DIGITS;
                        appendable.append(cArr[(charAt >>> '\f') & 15]);
                        appendable.append(cArr[(charAt >>> '\b') & 15]);
                        appendable.append(cArr[(charAt >>> 4) & 15]);
                        appendable.append(cArr[(charAt >>> 0) & 15]);
                        break;
                    }
                case '\f':
                    appendable.append("\\f");
                    break;
                case '\r':
                    appendable.append("\\r");
                    break;
            }
            i++;
        }
    }

    public final String getProperty(String str) {
        return (String) super.get(str);
    }

    public final synchronized void load(InputStream inputStream) throws IOException {
        BufferedInputStream bufferedInputStream = new BufferedInputStream(inputStream);
        bufferedInputStream.mark(Integer.MAX_VALUE);
        boolean isEbcdic = isEbcdic(bufferedInputStream);
        bufferedInputStream.reset();
        if (!isEbcdic) {
            load(new InputStreamReader(bufferedInputStream, "ISO8859-1"));
        } else {
            load(new InputStreamReader(bufferedInputStream));
        }
    }

    private static boolean isEbcdic(BufferedInputStream bufferedInputStream) throws IOException {
        byte read;
        do {
            read = (byte) bufferedInputStream.read();
            if (read == -1 || read == 35 || read == 10 || read == 61) {
                return false;
            }
        } while (read != 21);
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:178:0x0147, code lost:
    
        if (r10 != 2) goto L125;
     */
    /* JADX WARN: Code restructure failed: missing block: B:179:0x0149, code lost:
    
        if (r11 <= 4) goto L123;
     */
    /* JADX WARN: Code restructure failed: missing block: B:182:0x0153, code lost:
    
        throw new java.lang.IllegalArgumentException("luni.08");
     */
    /* JADX WARN: Code restructure failed: missing block: B:183:0x0154, code lost:
    
        if (r13 != (-1)) goto L128;
     */
    /* JADX WARN: Code restructure failed: missing block: B:184:0x0156, code lost:
    
        if (r12 <= 0) goto L128;
     */
    /* JADX WARN: Code restructure failed: missing block: B:185:0x0158, code lost:
    
        r13 = r12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:186:0x0159, code lost:
    
        if (r13 < 0) goto L133;
     */
    /* JADX WARN: Code restructure failed: missing block: B:187:0x015b, code lost:
    
        r2 = new java.lang.String(r0, 0, r12);
        r0 = r2.substring(0, r13);
        r2 = r2.substring(r13);
     */
    /* JADX WARN: Code restructure failed: missing block: B:188:0x016a, code lost:
    
        if (r10 != 1) goto L132;
     */
    /* JADX WARN: Code restructure failed: missing block: B:189:0x016c, code lost:
    
        r2 = r2 + "\u0000";
     */
    /* JADX WARN: Code restructure failed: missing block: B:190:0x017d, code lost:
    
        put(r0, r2);
     */
    /* JADX WARN: Removed duplicated region for block: B:73:0x010e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private synchronized void load(java.io.Reader r17) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 391
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.CrashReportData.load(java.io.Reader):void");
    }

    @Nullable
    public final String put(String str, String str2, @Nullable Writer writer) throws IOException {
        String str3 = !this.throwAwayWrites ? (String) put(str, str2) : null;
        if (writer != null) {
            storeKeyValuePair(writer, str, str2);
        }
        return str3;
    }

    public final void putAll(Map<String, String> map, @Nullable Writer writer) throws IOException {
        putAll(map);
        if (writer != null) {
            for (Map.Entry<String, String> entry : map.entrySet()) {
                storeKeyValuePair(writer, entry.getKey(), entry.getValue());
            }
            writer.flush();
        }
    }

    public final synchronized void store(OutputStream outputStream, @Nullable String str) throws IOException {
        store(getWriter(outputStream), (String) null);
    }

    @Nullable
    public static Writer getWriter(OutputStream outputStream) {
        try {
            return new OutputStreamWriter(outputStream, "ISO8859_1");
        } catch (UnsupportedEncodingException unused) {
            return null;
        }
    }

    private static void storeKeyValuePair(Writer writer, String str, String str2) throws IOException {
        String str3 = str.toString();
        if (str2 == null) {
            str2 = BuildConfig.PROVIDER_SUFFIX;
        }
        int length = str3.length() + str2.length() + 1;
        StringBuilder sb = new StringBuilder(length + (length / 5));
        dumpString(sb, str3, true);
        sb.append('=');
        dumpString(sb, str2, false);
        sb.append(lineSeparator);
        writer.write(sb.toString());
        writer.flush();
    }

    public final void merge(Map<String, String> map, boolean z, @Nullable Writer writer) throws IOException {
        for (String str : map.keySet()) {
            String str2 = map.get(str);
            if (str2 != null && (z || get(str) == null)) {
                put(str, str2, writer);
            }
        }
        if (map instanceof CrashReportData) {
            for (Map.Entry<String, InputStreamField> entry : ((CrashReportData) map).mInputStreamFields.entrySet()) {
                if (!this.mInputStreamFields.containsKey(entry.getKey())) {
                    this.mInputStreamFields.put(entry.getKey(), entry.getValue());
                }
            }
        }
    }

    public final void mergeFieldOverwrite(Map<String, String> map, String str, @Nullable Writer writer) throws IOException {
        String str2 = map.get(str);
        if (str2 != null) {
            put(str, str2, writer);
        }
    }

    private synchronized void store(Writer writer, @Nullable String str) throws IOException {
        if (str != null) {
            writer.write("#");
            writer.write(str);
            writer.write(lineSeparator);
        }
        for (Map.Entry<String, String> entry : entrySet()) {
            storeKeyValuePair(writer, entry.getKey(), entry.getValue());
        }
        writer.flush();
    }
}
