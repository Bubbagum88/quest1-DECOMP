package com.facebook.acra;

import com.facebook.acra.util.InputStreamField;
import com.facebook.infer.annotation.Nullsafe;
import java.io.BufferedInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.OutputStream;
import java.io.OutputStreamWriter;
import java.io.PrintStream;
import java.io.PrintWriter;
import java.io.UnsupportedEncodingException;
import java.io.Writer;
import java.nio.charset.Charset;
import java.nio.charset.IllegalCharsetNameException;
import java.nio.charset.UnsupportedCharsetException;
import java.util.ArrayList;
import java.util.LinkedHashMap;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CrashReportData extends LinkedHashMap<String, String> {
    private static final int CONTINUE = 3;
    private static final int IGNORE = 5;
    private static final int KEY_DONE = 4;
    private static final int NONE = 0;
    private static final String PROP_DTD_NAME = "http://java.sun.com/dtd/properties.dtd";
    private static final int SLASH = 1;
    private static final int UNICODE = 2;

    @Nullable
    ArrayList<String> fieldFailures;

    @Nullable
    Throwable generatingIoError;
    Map<String, InputStreamField> mInputStreamFields = new LinkedHashMap();
    boolean throwAwayWrites;
    private static final char[] HEX_DIGITS = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'b', 'c', 'd', 'e', 'f'};
    private static String lineSeparator = "\n";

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
            char cCharAt = str.charAt(i);
            switch (cCharAt) {
                case '\t':
                    appendable.append("\\t");
                    break;
                case '\n':
                    appendable.append("\\n");
                    break;
                case 11:
                default:
                    if ((z && cCharAt == ' ') || cCharAt == '\\' || cCharAt == '#' || cCharAt == '!' || cCharAt == ':') {
                        appendable.append('\\');
                    }
                    if (cCharAt >= ' ' && cCharAt <= '~') {
                        appendable.append(cCharAt);
                        break;
                    } else {
                        appendable.append("\\u");
                        appendable.append(HEX_DIGITS[(cCharAt >>> '\f') & 15]);
                        appendable.append(HEX_DIGITS[(cCharAt >>> '\b') & 15]);
                        appendable.append(HEX_DIGITS[(cCharAt >>> 4) & 15]);
                        appendable.append(HEX_DIGITS[(cCharAt >>> 0) & 15]);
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

    public String getProperty(String str) {
        return (String) super.get(str);
    }

    public String getProperty(String str, String str2) {
        String str3 = (String) super.get(str);
        return str3 == null ? str2 : str3;
    }

    public void list(PrintStream printStream) {
        if (printStream == null) {
            throw new NullPointerException();
        }
        StringBuilder sb = new StringBuilder(80);
        for (Map.Entry<String, String> entry : entrySet()) {
            if (entry.getValue() != null) {
                sb.append(entry.getKey());
                sb.append('=');
                if (entry.getValue().length() > 40) {
                    sb.append(entry.getValue().substring(0, 37));
                    sb.append("...");
                } else {
                    sb.append(entry.getValue());
                }
                printStream.println(sb.toString());
                sb.setLength(0);
            }
        }
    }

    public void list(PrintWriter printWriter) {
        if (printWriter == null) {
            throw new NullPointerException();
        }
        StringBuilder sb = new StringBuilder(80);
        for (Map.Entry<String, String> entry : entrySet()) {
            if (entry.getValue() != null) {
                sb.append(entry.getKey());
                sb.append('=');
                if (entry.getValue().length() > 40) {
                    sb.append(entry.getValue().substring(0, 37));
                    sb.append("...");
                } else {
                    sb.append(entry.getValue());
                }
                printWriter.println(sb.toString());
                sb.setLength(0);
            }
        }
    }

    public synchronized void load(InputStream inputStream) throws IOException {
        if (inputStream == null) {
            throw new NullPointerException();
        }
        BufferedInputStream bufferedInputStream = new BufferedInputStream(inputStream);
        bufferedInputStream.mark(Integer.MAX_VALUE);
        boolean zIsEbcdic = isEbcdic(bufferedInputStream);
        bufferedInputStream.reset();
        if (!zIsEbcdic) {
            load(new InputStreamReader(bufferedInputStream, "ISO8859-1"));
        } else {
            load(new InputStreamReader(bufferedInputStream));
        }
    }

    private boolean isEbcdic(BufferedInputStream bufferedInputStream) throws IOException {
        byte b;
        do {
            b = (byte) bufferedInputStream.read();
            if (b == -1 || b == 35 || b == 10 || b == 61) {
                return false;
            }
        } while (b != 21);
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:125:0x014e, code lost:
    
        if (r11 != 2) goto L130;
     */
    /* JADX WARN: Code restructure failed: missing block: B:126:0x0150, code lost:
    
        if (r12 <= 4) goto L128;
     */
    /* JADX WARN: Code restructure failed: missing block: B:129:0x015a, code lost:
    
        throw new java.lang.IllegalArgumentException("luni.08");
     */
    /* JADX WARN: Code restructure failed: missing block: B:130:0x015b, code lost:
    
        if (r13 != (-1)) goto L133;
     */
    /* JADX WARN: Code restructure failed: missing block: B:131:0x015d, code lost:
    
        if (r0 <= 0) goto L133;
     */
    /* JADX WARN: Code restructure failed: missing block: B:132:0x015f, code lost:
    
        r13 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:133:0x0160, code lost:
    
        if (r13 < 0) goto L138;
     */
    /* JADX WARN: Code restructure failed: missing block: B:134:0x0162, code lost:
    
        r2 = new java.lang.String(r10, 0, r0);
        r0 = r2.substring(0, r13);
        r2 = r2.substring(r13);
     */
    /* JADX WARN: Code restructure failed: missing block: B:135:0x0171, code lost:
    
        if (r11 != 1) goto L137;
     */
    /* JADX WARN: Code restructure failed: missing block: B:136:0x0173, code lost:
    
        r2 = r2 + "\u0000";
     */
    /* JADX WARN: Code restructure failed: missing block: B:137:0x0184, code lost:
    
        put(r0, r2);
     */
    /* JADX WARN: Removed duplicated region for block: B:106:0x010c  */
    /* JADX WARN: Removed duplicated region for block: B:110:0x0112  */
    /* JADX WARN: Removed duplicated region for block: B:111:0x0115  */
    /* JADX WARN: Removed duplicated region for block: B:153:0x0067 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:159:0x0108 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:186:0x00a8 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:55:0x009b A[PHI: r5
  0x009b: PHI (r5v7 char) = (r5v1 char), (r5v1 char), (r5v9 char) binds: [B:105:0x010a, B:108:0x010f, B:54:0x009a] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:91:0x00ef  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public synchronized void load(java.io.Reader r17) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 398
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.CrashReportData.load(java.io.Reader):void");
    }

    @Nullable
    public String put(String str, String str2, @Nullable Writer writer) throws IOException {
        String str3 = !this.throwAwayWrites ? (String) put(str, str2) : null;
        if (writer != null) {
            storeKeyValuePair(writer, str, str2);
        }
        return str3;
    }

    public void putAll(Map<String, String> map, @Nullable Writer writer) throws IOException {
        putAll(map);
        if (writer != null) {
            for (Map.Entry<String, String> entry : map.entrySet()) {
                storeKeyValuePair(writer, entry.getKey(), entry.getValue());
            }
            writer.flush();
        }
    }

    @Deprecated
    public void save(OutputStream outputStream, String str) {
        try {
            store(outputStream, str);
        } catch (IOException unused) {
        }
    }

    public Object setProperty(String str, String str2) {
        return put(str, str2);
    }

    public synchronized void store(OutputStream outputStream, @Nullable String str) throws IOException {
        store(getWriter(outputStream), str);
    }

    @Nullable
    public static Writer getWriter(OutputStream outputStream) {
        try {
            return new OutputStreamWriter(outputStream, "ISO8859_1");
        } catch (UnsupportedEncodingException unused) {
            return null;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0014 A[Catch: all -> 0x002f, LOOP:0: B:6:0x000e->B:8:0x0014, LOOP_END, TryCatch #0 {, blocks: (B:4:0x0003, B:5:0x0006, B:6:0x000e, B:8:0x0014, B:9:0x002a), top: B:17:0x0003 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public synchronized void store(java.io.Writer r3, @javax.annotation.Nullable java.lang.String r4) throws java.io.IOException {
        /*
            r2 = this;
            monitor-enter(r2)
            if (r4 == 0) goto L6
            storeComment(r3, r4)     // Catch: java.lang.Throwable -> L2f
        L6:
            java.util.Set r4 = r2.entrySet()     // Catch: java.lang.Throwable -> L2f
            java.util.Iterator r4 = r4.iterator()     // Catch: java.lang.Throwable -> L2f
        Le:
            boolean r0 = r4.hasNext()     // Catch: java.lang.Throwable -> L2f
            if (r0 == 0) goto L2a
            java.lang.Object r0 = r4.next()     // Catch: java.lang.Throwable -> L2f
            java.util.Map$Entry r0 = (java.util.Map.Entry) r0     // Catch: java.lang.Throwable -> L2f
            java.lang.Object r1 = r0.getKey()     // Catch: java.lang.Throwable -> L2f
            java.lang.String r1 = (java.lang.String) r1     // Catch: java.lang.Throwable -> L2f
            java.lang.Object r0 = r0.getValue()     // Catch: java.lang.Throwable -> L2f
            java.lang.String r0 = (java.lang.String) r0     // Catch: java.lang.Throwable -> L2f
            storeKeyValuePair(r3, r1, r0)     // Catch: java.lang.Throwable -> L2f
            goto Le
        L2a:
            r3.flush()     // Catch: java.lang.Throwable -> L2f
            monitor-exit(r2)
            return
        L2f:
            r3 = move-exception
            monitor-exit(r2)
            goto L33
        L32:
            throw r3
        L33:
            goto L32
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.CrashReportData.store(java.io.Writer, java.lang.String):void");
    }

    private static void storeComment(Writer writer, String str) throws IOException {
        writer.write("#");
        writer.write(str);
        writer.write(lineSeparator);
    }

    private static void storeKeyValuePair(Writer writer, String str, String str2) throws IOException {
        String string = str.toString();
        if (str2 == null) {
            str2 = "";
        }
        int length = string.length() + str2.length() + 1;
        StringBuilder sb = new StringBuilder(length + (length / 5));
        dumpString(sb, string, true);
        sb.append('=');
        dumpString(sb, str2, false);
        sb.append(lineSeparator);
        writer.write(sb.toString());
        writer.flush();
    }

    public void storeToXML(OutputStream outputStream, String str) throws IOException {
        storeToXML(outputStream, str, "UTF-8");
    }

    public void merge(Map<String, String> map, boolean z, @Nullable Writer writer) throws IOException {
        for (String str : map.keySet()) {
            String str2 = map.get(str);
            if (str2 != null && (z || get(str) == null)) {
                put(str, str2, writer);
            }
        }
        if (map instanceof CrashReportData) {
            mergeInputStreamFields((CrashReportData) map, false);
        }
    }

    public void mergeFieldOverwrite(Map<String, String> map, String str, @Nullable Writer writer) throws IOException {
        String str2 = map.get(str);
        if (str2 != null) {
            put(str, str2, writer);
        }
    }

    private void mergeInputStreamFields(CrashReportData crashReportData, boolean z) {
        for (Map.Entry<String, InputStreamField> entry : crashReportData.mInputStreamFields.entrySet()) {
            if (z || !this.mInputStreamFields.containsKey(entry.getKey())) {
                this.mInputStreamFields.put(entry.getKey(), entry.getValue());
            }
        }
    }

    public synchronized void storeToXML(OutputStream outputStream, String str, String str2) throws IOException {
        String strName;
        if (outputStream == null || str2 == null) {
            throw new NullPointerException();
        }
        try {
            strName = Charset.forName(str2).name();
        } catch (IllegalCharsetNameException unused) {
            System.out.println("Warning: encoding name " + str2 + " is illegal, using UTF-8 as default encoding");
            strName = "UTF-8";
        } catch (UnsupportedCharsetException unused2) {
            System.out.println("Warning: encoding " + str2 + " is not supported, using UTF-8 as default encoding");
            strName = "UTF-8";
        }
        PrintStream printStream = new PrintStream(outputStream, false, strName);
        printStream.print("<?xml version=\"1.0\" encoding=\"");
        printStream.print(strName);
        printStream.println("\"?>");
        printStream.print("<!DOCTYPE properties SYSTEM \"");
        printStream.print(PROP_DTD_NAME);
        printStream.println("\">");
        printStream.println("<properties>");
        if (str != null) {
            printStream.print("<comment>");
            printStream.print(substitutePredefinedEntries(str));
            printStream.println("</comment>");
        }
        for (Map.Entry<String, String> entry : entrySet()) {
            String string = entry.getKey().toString();
            String value = entry.getValue();
            printStream.print("<entry key=\"");
            printStream.print(substitutePredefinedEntries(string));
            printStream.print("\">");
            printStream.print(substitutePredefinedEntries(value));
            printStream.println("</entry>");
        }
        printStream.println("</properties>");
        printStream.flush();
    }

    private String substitutePredefinedEntries(String str) {
        return str.replaceAll("&", "&amp;").replaceAll("<", "&lt;").replaceAll(">", "&gt;").replaceAll("'", "&apos;").replaceAll("\"", "&quot;");
    }

    public Map<String, InputStreamField> getInputStreamFields() {
        return this.mInputStreamFields;
    }
}
