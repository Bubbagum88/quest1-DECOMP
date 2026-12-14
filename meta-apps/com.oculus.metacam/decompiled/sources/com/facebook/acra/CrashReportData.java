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
    public static final int CONTINUE = 3;
    public static final int IGNORE = 5;
    public static final int KEY_DONE = 4;
    public static final int NONE = 0;
    public static final String PROP_DTD_NAME = "http://java.sun.com/dtd/properties.dtd";
    public static final int SLASH = 1;
    public static final int UNICODE = 2;

    @Nullable
    public ArrayList<String> fieldFailures;

    @Nullable
    public Throwable generatingIoError;
    public Map<String, InputStreamField> mInputStreamFields = new LinkedHashMap();
    public boolean throwAwayWrites;
    public static final char[] HEX_DIGITS = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'b', 'c', 'd', 'e', 'f'};
    public static String lineSeparator = LogCatCollector.NEWLINE;

    public CrashReportData() {
    }

    public CrashReportData(Map<String, String> map) {
        try {
            merge(map, true, (Writer) null);
        } catch (IOException e) {
            throw new RuntimeException(e);
        }
    }

    public static void dumpString(Appendable appendable, String str, boolean z) throws IOException {
        int length = str.length();
        int i = 0;
        if (!z && length > 0 && str.charAt(0) == ' ') {
            appendable.append("\\ ");
            i = 1;
        }
        while (i < length) {
            char charAt = str.charAt(i);
            switch (charAt) {
                case '\t':
                    appendable.append("\\t");
                    break;
                case '\n':
                    appendable.append(LogCatCollector.COMPRESS_NEWLINE);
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

    public Map<String, InputStreamField> getInputStreamFields() {
        return this.mInputStreamFields;
    }

    public String getProperty(String str) {
        return (String) super.get(str);
    }

    public String getProperty(String str, String str2) {
        String str3 = (String) super.get(str);
        return str3 == null ? str2 : str3;
    }

    @Nullable
    public static Writer getWriter(OutputStream outputStream) {
        try {
            return new OutputStreamWriter(outputStream, "ISO8859_1");
        } catch (UnsupportedEncodingException unused) {
            return null;
        }
    }

    private boolean isEbcdic(BufferedInputStream bufferedInputStream) throws IOException {
        byte read;
        do {
            read = (byte) bufferedInputStream.read();
            if (read == -1 || read == 35 || read == 10 || read == 61) {
                return false;
            }
        } while (read != 21);
        return true;
    }

    public void list(PrintStream printStream) {
        if (printStream != null) {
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
            return;
        }
        throw new NullPointerException();
    }

    public void list(PrintWriter printWriter) {
        if (printWriter != null) {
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
            return;
        }
        throw new NullPointerException();
    }

    public synchronized void load(InputStream inputStream) throws IOException {
        if (inputStream != null) {
            BufferedInputStream bufferedInputStream = new BufferedInputStream(inputStream);
            bufferedInputStream.mark(Integer.MAX_VALUE);
            boolean isEbcdic = isEbcdic(bufferedInputStream);
            bufferedInputStream.reset();
            if (!isEbcdic) {
                load(new InputStreamReader(bufferedInputStream, "ISO8859-1"));
            } else {
                load(new InputStreamReader(bufferedInputStream));
            }
        } else {
            throw new NullPointerException();
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:174:0x0139, code lost:
    
        if (r12 != r0) goto L120;
     */
    /* JADX WARN: Code restructure failed: missing block: B:175:0x013b, code lost:
    
        if (r6 > 4) goto L120;
     */
    /* JADX WARN: Code restructure failed: missing block: B:177:0x0144, code lost:
    
        throw new java.lang.IllegalArgumentException("luni.08");
     */
    /* JADX WARN: Code restructure failed: missing block: B:178:0x0145, code lost:
    
        if (r5 != (-1)) goto L123;
     */
    /* JADX WARN: Code restructure failed: missing block: B:179:0x0147, code lost:
    
        if (r7 <= 0) goto L123;
     */
    /* JADX WARN: Code restructure failed: missing block: B:180:0x0149, code lost:
    
        r5 = r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:181:0x014a, code lost:
    
        if (r5 < 0) goto L128;
     */
    /* JADX WARN: Code restructure failed: missing block: B:182:0x014c, code lost:
    
        r1 = new java.lang.String(r9, r13, r7);
        r3 = r1.substring(r13, r5);
        r2 = r1.substring(r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:183:0x0159, code lost:
    
        if (r12 != r14) goto L127;
     */
    /* JADX WARN: Code restructure failed: missing block: B:184:0x015b, code lost:
    
        r2 = r2 + "\u0000";
     */
    /* JADX WARN: Code restructure failed: missing block: B:185:0x016c, code lost:
    
        put(r3, r2);
     */
    /* JADX WARN: Removed duplicated region for block: B:71:0x00fa  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public synchronized void load(java.io.Reader r17) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 372
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.CrashReportData.load(java.io.Reader):void");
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

    @Nullable
    public String put(String str, String str2, @Nullable Writer writer) throws IOException {
        String str3;
        if (!this.throwAwayWrites) {
            str3 = (String) put(str, str2);
        } else {
            str3 = null;
        }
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

    public synchronized void store(Writer writer, @Nullable String str) throws IOException {
        if (str != null) {
            storeComment(writer, str);
        }
        for (Map.Entry<String, String> entry : entrySet()) {
            storeKeyValuePair(writer, entry.getKey(), entry.getValue());
        }
        writer.flush();
    }

    public static void storeComment(Writer writer, String str) throws IOException {
        writer.write("#");
        writer.write(str);
        writer.write(lineSeparator);
    }

    public static void storeKeyValuePair(Writer writer, String str, String str2) throws IOException {
        if (str2 == null) {
            str2 = "";
        }
        int length = str.length() + str2.length() + 1;
        StringBuilder sb = new StringBuilder(length + (length / 5));
        dumpString(sb, str, true);
        sb.append('=');
        dumpString(sb, str2, false);
        sb.append(lineSeparator);
        writer.write(sb.toString());
        writer.flush();
    }

    public void storeToXML(OutputStream outputStream, String str) throws IOException {
        storeToXML(outputStream, str, LogCatCollector.UTF_8_ENCODING);
    }

    public synchronized void storeToXML(OutputStream outputStream, String str, String str2) throws IOException {
        String str3;
        if (outputStream != null && str2 != null) {
            try {
                str3 = Charset.forName(str2).name();
            } catch (IllegalCharsetNameException unused) {
                System.out.println("Warning: encoding name " + str2 + " is illegal, using UTF-8 as default encoding");
                str3 = LogCatCollector.UTF_8_ENCODING;
            } catch (UnsupportedCharsetException unused2) {
                System.out.println("Warning: encoding " + str2 + " is not supported, using UTF-8 as default encoding");
                str3 = LogCatCollector.UTF_8_ENCODING;
            }
            PrintStream printStream = new PrintStream(outputStream, false, str3);
            printStream.print("<?xml version=\"1.0\" encoding=\"");
            printStream.print(str3);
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
                String key = entry.getKey();
                String value = entry.getValue();
                printStream.print("<entry key=\"");
                printStream.print(substitutePredefinedEntries(key));
                printStream.print("\">");
                printStream.print(substitutePredefinedEntries(value));
                printStream.println("</entry>");
            }
            printStream.println("</properties>");
            printStream.flush();
        } else {
            throw new NullPointerException();
        }
    }

    private String substitutePredefinedEntries(String str) {
        return str.replaceAll("&", "&amp;").replaceAll("<", "&lt;").replaceAll(">", "&gt;").replaceAll("'", "&apos;").replaceAll("\"", "&quot;");
    }
}
