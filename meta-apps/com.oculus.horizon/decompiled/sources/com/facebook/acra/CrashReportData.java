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
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CrashReportData extends LinkedHashMap<String, String> {
    public static final int CONTINUE = 3;
    public static final char[] HEX_DIGITS = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'b', 'c', 'd', 'e', 'f'};
    public static final int IGNORE = 5;
    public static final int KEY_DONE = 4;
    public static final int NONE = 0;
    public static final String PROP_DTD_NAME = "http://java.sun.com/dtd/properties.dtd";
    public static final int SLASH = 1;
    public static final int UNICODE = 2;
    public static String lineSeparator = "\n";

    @Nullable
    public ArrayList<String> fieldFailures;

    @Nullable
    public Throwable generatingIoError;
    public Map<String, InputStreamField> mInputStreamFields = new LinkedHashMap();
    public boolean throwAwayWrites;

    /* JADX WARN: Removed duplicated region for block: B:8:0x0014 A[Catch: all -> 0x0029, LOOP:0: B:6:0x000e->B:8:0x0014, LOOP_END, TryCatch #0 {, blocks: (B:4:0x0003, B:5:0x0006, B:6:0x000e, B:8:0x0014, B:9:0x0024), top: B:15:0x0003 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public synchronized void store(java.io.Writer r4, @javax.annotation.Nullable java.lang.String r5) throws java.io.IOException {
        /*
            r3 = this;
            monitor-enter(r3)
            if (r5 == 0) goto L6
            storeComment(r4, r5)     // Catch: java.lang.Throwable -> L29
        L6:
            java.util.Set r0 = r3.entrySet()     // Catch: java.lang.Throwable -> L29
            java.util.Iterator r2 = r0.iterator()     // Catch: java.lang.Throwable -> L29
        Le:
            boolean r0 = r2.hasNext()     // Catch: java.lang.Throwable -> L29
            if (r0 == 0) goto L24
            java.util.Map$Entry r0 = kotlin.AnonymousClass000.A0p(r2)     // Catch: java.lang.Throwable -> L29
            java.lang.String r1 = kotlin.AnonymousClass000.A0a(r0)     // Catch: java.lang.Throwable -> L29
            java.lang.String r0 = kotlin.AnonymousClass001.A02(r0)     // Catch: java.lang.Throwable -> L29
            storeKeyValuePair(r4, r1, r0)     // Catch: java.lang.Throwable -> L29
            goto Le
        L24:
            r4.flush()     // Catch: java.lang.Throwable -> L29
            monitor-exit(r3)
            return
        L29:
            r0 = move-exception
            monitor-exit(r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.CrashReportData.store(java.io.Writer, java.lang.String):void");
    }

    @Nullable
    public static Writer getWriter(OutputStream outputStream) {
        try {
            return new OutputStreamWriter(outputStream, "ISO8859_1");
        } catch (UnsupportedEncodingException unused) {
            return null;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void mergeInputStreamFields(CrashReportData crashReportData, boolean z) {
        Iterator itA0n = AnonymousClass000.A0n(crashReportData.mInputStreamFields);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            if (z || !this.mInputStreamFields.containsKey(entryA0p.getKey())) {
                this.mInputStreamFields.put(entryA0p.getKey(), entryA0p.getValue());
            }
        }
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
        StringBuilder sbA0c = AnonymousClass000.A0c(length + (length / 5));
        dumpString(sbA0c, str, true);
        sbA0c.append('=');
        dumpString(sbA0c, str2, false);
        writer.write(AnonymousClass000.A0U(lineSeparator, sbA0c));
        writer.flush();
    }

    private String substitutePredefinedEntries(String str) {
        return str.replaceAll("&", "&amp;").replaceAll("<", "&lt;").replaceAll(">", "&gt;").replaceAll("'", "&apos;").replaceAll("\"", "&quot;");
    }

    public void list(PrintStream printStream) {
        if (printStream == null) {
            throw null;
        }
        StringBuilder sbA0c = AnonymousClass000.A0c(80);
        Iterator<Map.Entry<String, String>> it = entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(it);
            if (entryA0p.getValue() != null) {
                AnonymousClass000.A17(AnonymousClass000.A0a(entryA0p), sbA0c);
                int length = AnonymousClass001.A02(entryA0p).length();
                String strA02 = AnonymousClass001.A02(entryA0p);
                if (length > 40) {
                    sbA0c.append(strA02.substring(0, 37));
                    strA02 = "...";
                }
                printStream.println(AnonymousClass000.A0U(strA02, sbA0c));
                sbA0c.setLength(0);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:112:0x0132, code lost:
    
        if (r16 != 2) goto L117;
     */
    /* JADX WARN: Code restructure failed: missing block: B:113:0x0134, code lost:
    
        if (r3 > 4) goto L117;
     */
    /* JADX WARN: Code restructure failed: missing block: B:117:0x0144, code lost:
    
        if (r2 != (-1)) goto L120;
     */
    /* JADX WARN: Code restructure failed: missing block: B:118:0x0146, code lost:
    
        if (r4 <= 0) goto L125;
     */
    /* JADX WARN: Code restructure failed: missing block: B:119:0x0148, code lost:
    
        r2 = r4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:120:0x014a, code lost:
    
        if (r2 < 0) goto L125;
     */
    /* JADX WARN: Code restructure failed: missing block: B:121:0x014c, code lost:
    
        r0 = new java.lang.String(r10, 0, r4);
        r3 = r0.substring(0, r2);
        r1 = r0.substring(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:122:0x015b, code lost:
    
        if (r16 != 1) goto L124;
     */
    /* JADX WARN: Code restructure failed: missing block: B:123:0x015d, code lost:
    
        r1 = kotlin.AnonymousClass000.A0U("\u0000", kotlin.AnonymousClass000.A0e(r1));
     */
    /* JADX WARN: Code restructure failed: missing block: B:124:0x0167, code lost:
    
        put(r3, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:197:?, code lost:
    
        throw kotlin.AnonymousClass000.A0H("luni.08");
     */
    /* JADX WARN: Removed duplicated region for block: B:101:0x0105 A[PHI: r2 r12
      0x0105: PHI (r2v14 int) = (r2v2 int), (r2v2 int), (r2v6 int), (r2v2 int), (r2v2 int), (r2v2 int), (r2v2 int), (r2v2 int), (r2v2 int) binds: [B:95:0x00fa, B:97:0x00fd, B:99:0x0101, B:48:0x0092, B:47:0x008f, B:46:0x008c, B:45:0x0089, B:100:0x0103, B:178:0x0105] A[DONT_GENERATE, DONT_INLINE]
      0x0105: PHI (r12v3 char) = 
      (r12v0 char)
      (r12v0 char)
      (r12v0 char)
      (r12v4 char)
      (r12v5 char)
      (r12v6 char)
      (r12v7 char)
      (r12v8 char)
      (r12v0 char)
     binds: [B:95:0x00fa, B:97:0x00fd, B:99:0x0101, B:48:0x0092, B:47:0x008f, B:46:0x008c, B:45:0x0089, B:100:0x0103, B:178:0x0105] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:153:0x00f7 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:84:0x00e1  */
    /* JADX WARN: Removed duplicated region for block: B:96:0x00fc  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public synchronized void load(java.io.Reader r21) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 367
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

    public void storeToXML(OutputStream outputStream, String str) throws IOException {
        storeToXML(outputStream, str, "UTF-8");
    }

    public CrashReportData(Map<String, String> map) {
        try {
            merge(map, true, (Writer) null);
        } catch (IOException e) {
            throw new RuntimeException(e);
        }
    }

    /*  JADX ERROR: JadxOverflowException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxOverflowException: Regions count limit reached
        	at jadx.core.utils.ErrorsCounter.addError(ErrorsCounter.java:59)
        	at jadx.core.utils.ErrorsCounter.error(ErrorsCounter.java:31)
        	at jadx.core.dex.attributes.nodes.NotificationAttrNode.addError(NotificationAttrNode.java:19)
        */
    /* JADX WARN: Path cross not found for [B:8:0x0017, B:4:0x0009], limit reached: 36 */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0020  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x006d  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0070  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0073  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0076  */
    /* JADX WARN: Removed duplicated region for block: B:35:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void dumpString(java.lang.Appendable r6, java.lang.String r7, boolean r8) throws java.io.IOException {
        /*
            int r3 = r7.length()
            r2 = 0
            r1 = 32
            if (r8 != 0) goto L17
            if (r3 <= 0) goto L7c
            char r0 = r7.charAt(r2)
            if (r0 != r1) goto L19
            java.lang.String r0 = "\\ "
            r6.append(r0)
            r2 = 1
        L17:
            if (r2 >= r3) goto L7c
        L19:
            char r4 = r7.charAt(r2)
            switch(r4) {
                case 9: goto L70;
                case 10: goto L73;
                case 11: goto L20;
                case 12: goto L76;
                case 13: goto L6d;
                default: goto L20;
            }
        L20:
            r5 = 92
            if (r8 == 0) goto L26
            if (r4 == r1) goto L69
        L26:
            if (r4 == r5) goto L69
            r0 = 35
            if (r4 == r0) goto L69
            r0 = 33
            if (r4 == r0) goto L69
            r0 = 58
            if (r4 == r0) goto L69
            if (r4 < r1) goto L40
            r0 = 126(0x7e, float:1.77E-43)
            if (r4 > r0) goto L40
        L3a:
            r6.append(r4)
        L3d:
            int r2 = r2 + 1
            goto L17
        L40:
            java.lang.String r0 = "\\u"
            r6.append(r0)
            char[] r5 = com.facebook.acra.CrashReportData.HEX_DIGITS
            int r0 = r4 >>> 12
            r0 = r0 & 15
            char r0 = r5[r0]
            r6.append(r0)
            int r0 = r4 >>> 8
            r0 = r0 & 15
            char r0 = r5[r0]
            r6.append(r0)
            int r0 = r4 >>> 4
            r0 = r0 & 15
            char r0 = r5[r0]
            r6.append(r0)
            int r0 = r4 >>> 0
            r0 = r0 & 15
            char r4 = r5[r0]
            goto L3a
        L69:
            r6.append(r5)
            goto L3a
        L6d:
            java.lang.String r0 = "\\r"
            goto L78
        L70:
            java.lang.String r0 = "\\t"
            goto L78
        L73:
            java.lang.String r0 = "\\n"
            goto L78
        L76:
            java.lang.String r0 = "\\f"
        L78:
            r6.append(r0)
            goto L3d
        L7c:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.CrashReportData.dumpString(java.lang.Appendable, java.lang.String, boolean):void");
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

    public String getProperty(String str) {
        return (String) super.get(str);
    }

    public void merge(Map<String, String> map, boolean z, @Nullable Writer writer) throws IOException {
        Iterator<String> it = map.keySet().iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            String str = map.get(strA0Z);
            if (str != null && (z || get(strA0Z) == null)) {
                put(strA0Z, str, writer);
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

    public void putAll(Map<String, String> map, @Nullable Writer writer) throws IOException {
        putAll(map);
        if (writer != null) {
            Iterator itA0n = AnonymousClass000.A0n(map);
            while (itA0n.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                storeKeyValuePair(writer, AnonymousClass000.A0a(entryA0p), AnonymousClass001.A02(entryA0p));
            }
            writer.flush();
        }
    }

    public Object setProperty(String str, String str2) {
        return put(str, str2);
    }

    public Map<String, InputStreamField> getInputStreamFields() {
        return this.mInputStreamFields;
    }

    @Deprecated
    public void save(OutputStream outputStream, String str) {
        try {
            store(outputStream, str);
        } catch (IOException unused) {
        }
    }

    public CrashReportData() {
    }

    public String getProperty(String str, String str2) {
        String str3 = (String) super.get(str);
        if (str3 == null) {
            return str2;
        }
        return str3;
    }

    public void list(PrintWriter printWriter) {
        if (printWriter != null) {
            StringBuilder sbA0c = AnonymousClass000.A0c(80);
            Iterator<Map.Entry<String, String>> it = entrySet().iterator();
            while (it.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(it);
                if (entryA0p.getValue() != null) {
                    AnonymousClass000.A17(AnonymousClass000.A0a(entryA0p), sbA0c);
                    int length = AnonymousClass001.A02(entryA0p).length();
                    String strA02 = AnonymousClass001.A02(entryA0p);
                    if (length > 40) {
                        sbA0c.append(strA02.substring(0, 37));
                        strA02 = "...";
                    }
                    printWriter.println(AnonymousClass000.A0U(strA02, sbA0c));
                    sbA0c.setLength(0);
                }
            }
            return;
        }
        throw null;
    }

    public synchronized void load(InputStream inputStream) throws IOException {
        InputStreamReader inputStreamReader;
        if (inputStream != null) {
            BufferedInputStream bufferedInputStream = new BufferedInputStream(inputStream);
            bufferedInputStream.mark(Integer.MAX_VALUE);
            boolean zIsEbcdic = isEbcdic(bufferedInputStream);
            bufferedInputStream.reset();
            if (!zIsEbcdic) {
                inputStreamReader = new InputStreamReader(bufferedInputStream, "ISO8859-1");
            } else {
                inputStreamReader = new InputStreamReader(bufferedInputStream);
            }
            load(inputStreamReader);
        } else {
            throw new NullPointerException();
        }
    }

    public synchronized void store(OutputStream outputStream, @Nullable String str) throws IOException {
        store(getWriter(outputStream), str);
    }

    public synchronized void storeToXML(OutputStream outputStream, String str, String str2) throws IOException {
        String strName;
        if (outputStream != null && str2 != null) {
            try {
                strName = Charset.forName(str2).name();
            } catch (IllegalCharsetNameException unused) {
                System.out.println(C003303x.A09("Warning: encoding name ", str2, " is illegal, using UTF-8 as default encoding"));
                strName = "UTF-8";
            } catch (UnsupportedCharsetException unused2) {
                System.out.println(C003303x.A09("Warning: encoding ", str2, " is not supported, using UTF-8 as default encoding"));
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
            Iterator<Map.Entry<String, String>> it = entrySet().iterator();
            while (it.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(it);
                String strA0a = AnonymousClass000.A0a(entryA0p);
                String strA02 = AnonymousClass001.A02(entryA0p);
                printStream.print("<entry key=\"");
                printStream.print(substitutePredefinedEntries(strA0a));
                printStream.print("\">");
                printStream.print(substitutePredefinedEntries(strA02));
                printStream.println("</entry>");
            }
            printStream.println("</properties>");
            printStream.flush();
        } else {
            throw new NullPointerException();
        }
    }
}
