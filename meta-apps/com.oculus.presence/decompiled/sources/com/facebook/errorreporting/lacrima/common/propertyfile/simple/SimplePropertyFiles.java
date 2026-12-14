package com.facebook.errorreporting.lacrima.common.propertyfile.simple;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C00170Hu;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import com.facebook.errorreporting.lacrima.common.propertyfile.PropertyFiles;
import java.io.BufferedWriter;
import java.io.File;
import java.io.OutputStream;
import java.io.OutputStreamWriter;
import java.io.RandomAccessFile;
import java.util.Date;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Properties;

/* loaded from: classes.dex */
public class SimplePropertyFiles implements PropertyFiles {
    public static final String ENC = "Ascii";
    public static final byte[] PADDING = new byte[100];
    public static final char[] HEX_DIGITS = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'b', 'c', 'd', 'e', 'f'};

    public static boolean storeSingleProperty(RandomAccessFile randomAccessFile, String str, String str2) {
        byte[] bytes = getPropertyString(str, true).getBytes("Ascii");
        byte[] bytes2 = getPropertyString(str2, false).getBytes("Ascii");
        if (randomAccessFile.getFilePointer() + bytes.length + bytes2.length + 25 > randomAccessFile.length()) {
            randomAccessFile.write("trimmed_report=true\n#".getBytes("Ascii"));
            randomAccessFile.close();
            return false;
        }
        randomAccessFile.write(bytes);
        randomAccessFile.write("=".getBytes("Ascii"));
        randomAccessFile.write(bytes2);
        randomAccessFile.write(DirectReportInternal.LINE_BREAK.getBytes("Ascii"));
        return true;
    }

    public static void storePropertiesInOrder(OutputStream outputStream, Properties properties, List list, String str) {
        BufferedWriter bufferedWriter = new BufferedWriter(new OutputStreamWriter(outputStream, "Ascii"));
        bufferedWriter.write("# ");
        bufferedWriter.write(str);
        bufferedWriter.newLine();
        bufferedWriter.write(AnonymousClass000.A0j(new Date(), AnonymousClass000.A0n("# ")));
        bufferedWriter.newLine();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            String A0y = AnonymousClass001.A0y(it);
            String property = properties.getProperty(A0y);
            if (property != null) {
                bufferedWriter.write(C00170Hu.A0B(getPropertyString(A0y, true), "=", getPropertyString(property, false)));
                bufferedWriter.newLine();
            }
        }
        bufferedWriter.flush();
    }

    /* JADX WARN: Code restructure failed: missing block: B:37:0x001b, code lost:
    
        if (r2 < r4) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String getPropertyString(java.lang.String r7, boolean r8) {
        /*
            int r4 = r7.length()
            java.lang.StringBuilder r3 = X.AnonymousClass003.A0V(r4)
            r2 = 0
            r1 = 32
            if (r8 != 0) goto L1b
            if (r4 <= 0) goto L84
            char r0 = r7.charAt(r2)
            if (r0 != r1) goto L1d
            java.lang.String r0 = "\\ "
            r3.append(r0)
            r2 = 1
        L1b:
            if (r2 >= r4) goto L84
        L1d:
            char r5 = r7.charAt(r2)
            switch(r5) {
                case 9: goto L75;
                case 10: goto L78;
                case 11: goto L24;
                case 12: goto L7b;
                case 13: goto L7e;
                default: goto L24;
            }
        L24:
            r6 = 92
            if (r8 == 0) goto L2a
            if (r5 == r1) goto L71
        L2a:
            if (r5 == r6) goto L71
            r0 = 35
            if (r5 == r0) goto L71
            r0 = 33
            if (r5 == r0) goto L71
            r0 = 58
            if (r5 == r0) goto L71
            r0 = 61
            if (r5 == r0) goto L71
            if (r5 < r1) goto L48
            r0 = 126(0x7e, float:1.77E-43)
            if (r5 > r0) goto L48
        L42:
            r3.append(r5)
        L45:
            int r2 = r2 + 1
            goto L1b
        L48:
            java.lang.String r0 = "\\u"
            r3.append(r0)
            char[] r6 = com.facebook.errorreporting.lacrima.common.propertyfile.simple.SimplePropertyFiles.HEX_DIGITS
            int r0 = r5 >>> 12
            r0 = r0 & 15
            char r0 = r6[r0]
            r3.append(r0)
            int r0 = r5 >>> 8
            r0 = r0 & 15
            char r0 = r6[r0]
            r3.append(r0)
            int r0 = r5 >>> 4
            r0 = r0 & 15
            char r0 = r6[r0]
            r3.append(r0)
            int r0 = r5 >>> 0
            r0 = r0 & 15
            char r5 = r6[r0]
            goto L42
        L71:
            r3.append(r6)
            goto L42
        L75:
            java.lang.String r0 = "\\t"
            goto L80
        L78:
            java.lang.String r0 = "\\n"
            goto L80
        L7b:
            java.lang.String r0 = "\\f"
            goto L80
        L7e:
            java.lang.String r0 = "\\r"
        L80:
            r3.append(r0)
            goto L45
        L84:
            java.lang.String r0 = r3.toString()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.common.propertyfile.simple.SimplePropertyFiles.getPropertyString(java.lang.String, boolean):java.lang.String");
    }

    @Override // com.facebook.errorreporting.lacrima.common.propertyfile.PropertyFiles
    public void loadProperties(File file, Properties properties) {
        properties.load(AnonymousClass003.A0K(file));
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Not initialized variable reg: 3, insn: 0x006d: INVOKE (r3 I:java.io.OutputStream) VIRTUAL call: java.io.OutputStream.close():void A[Catch: all -> 0x0070, MD:():void throws java.io.IOException (c), TRY_ENTER, TRY_LEAVE] (LINE:109), block:B:35:0x006d */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0095 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0096  */
    /* JADX WARN: Type inference failed for: r0v11, types: [com.facebook.errorreporting.lacrima.common.fixedlengthfile.FixedLengthFiles] */
    /* JADX WARN: Type inference failed for: r0v2, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r0v3, types: [java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r0v4, types: [java.lang.String] */
    @Override // com.facebook.errorreporting.lacrima.common.propertyfile.PropertyFiles
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void storeProperties(java.io.File r5, java.util.Properties r6, java.lang.String r7, java.util.List r8) {
        /*
            r4 = this;
            java.lang.String r0 = r5.getPath()
            java.lang.String r1 = "_tmp"
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)
            java.lang.String r0 = X.AnonymousClass000.A0k(r1, r0)
            java.io.File r2 = X.AnonymousClass002.A0d(r0)
            if (r7 == 0) goto L78
            com.facebook.errorreporting.lacrima.common.fixedlengthfile.FixedLengthFiles r0 = com.facebook.errorreporting.lacrima.common.fixedlengthfile.FixedLengthFiles.getInstance(r7)
            java.io.RandomAccessFile r1 = r0.reserveFile(r2)
            if (r1 != 0) goto L42
            java.io.FileOutputStream r3 = new java.io.FileOutputStream     // Catch: java.lang.Throwable -> L71
            r3.<init>(r2)     // Catch: java.lang.Throwable -> L71
            java.lang.String r0 = " store (reserve)"
            if (r8 != 0) goto L33
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)     // Catch: java.lang.Throwable -> L6c
            java.lang.String r0 = X.AnonymousClass000.A0k(r7, r0)     // Catch: java.lang.Throwable -> L6c
            r6.store(r3, r0)     // Catch: java.lang.Throwable -> L6c
            goto L3e
        L33:
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)     // Catch: java.lang.Throwable -> L6c
            java.lang.String r0 = X.AnonymousClass000.A0k(r7, r0)     // Catch: java.lang.Throwable -> L6c
            storePropertiesInOrder(r3, r6, r8, r0)     // Catch: java.lang.Throwable -> L6c
        L3e:
            r3.close()     // Catch: java.lang.Throwable -> L71
            goto L8f
        L42:
            boolean r0 = storeProperties(r1, r6, r7, r8)     // Catch: java.lang.Throwable -> L71
            if (r0 != 0) goto L8c
            java.io.FileOutputStream r3 = new java.io.FileOutputStream     // Catch: java.lang.Throwable -> L71
            r3.<init>(r2)     // Catch: java.lang.Throwable -> L71
            java.lang.String r0 = " store (too large) "
            if (r8 != 0) goto L5d
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)     // Catch: java.lang.Throwable -> L6c
            java.lang.String r0 = X.AnonymousClass000.A0k(r7, r0)     // Catch: java.lang.Throwable -> L6c
            r6.store(r3, r0)     // Catch: java.lang.Throwable -> L6c
            goto L68
        L5d:
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)     // Catch: java.lang.Throwable -> L6c
            java.lang.String r0 = X.AnonymousClass000.A0k(r7, r0)     // Catch: java.lang.Throwable -> L6c
            storePropertiesInOrder(r3, r6, r8, r0)     // Catch: java.lang.Throwable -> L6c
        L68:
            r3.close()     // Catch: java.lang.Throwable -> L71
            goto L8c
        L6c:
            r0 = move-exception
            r3.close()     // Catch: java.lang.Throwable -> L70
        L70:
            throw r0     // Catch: java.lang.Throwable -> L71
        L71:
            r0 = move-exception
            if (r1 == 0) goto Lad
            r1.close()     // Catch: java.lang.Throwable -> Lad
            throw r0
        L78:
            java.io.FileOutputStream r1 = new java.io.FileOutputStream
            r1.<init>(r2)
            java.lang.String r0 = "no pool"
            if (r8 != 0) goto L85
            r6.store(r1, r0)     // Catch: java.lang.Throwable -> La9
            goto L88
        L85:
            storePropertiesInOrder(r1, r6, r8, r0)     // Catch: java.lang.Throwable -> La9
        L88:
            r1.close()
            goto L8f
        L8c:
            r1.close()
        L8f:
            boolean r0 = r2.renameTo(r5)
            if (r0 == 0) goto L96
            return
        L96:
            java.lang.String r0 = "Could not rename file: "
            java.lang.String r1 = r5.getName()
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r0)
            java.lang.String r0 = X.AnonymousClass000.A0k(r1, r0)
            java.io.IOException r0 = X.AnonymousClass002.A0e(r0)
            throw r0
        La9:
            r0 = move-exception
            r1.close()     // Catch: java.lang.Throwable -> Lad
        Lad:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.common.propertyfile.simple.SimplePropertyFiles.storeProperties(java.io.File, java.util.Properties, java.lang.String, java.util.List):void");
    }

    public static boolean storeProperties(RandomAccessFile randomAccessFile, Properties properties, String str, List list) {
        byte[] bArr;
        randomAccessFile.write("# ".getBytes("Ascii"));
        randomAccessFile.write(str.getBytes("Ascii"));
        randomAccessFile.write(DirectReportInternal.LINE_BREAK.getBytes("Ascii"));
        if (list != null) {
            Iterator it = list.iterator();
            while (it.hasNext()) {
                String A0y = AnonymousClass001.A0y(it);
                String property = properties.getProperty(A0y);
                if (property != null && !storeSingleProperty(randomAccessFile, A0y, property)) {
                    return false;
                }
            }
        } else {
            Iterator it2 = properties.entrySet().iterator();
            while (it2.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(it2);
                if (!storeSingleProperty(randomAccessFile, A17.getKey().toString(), A17.getValue().toString())) {
                    return false;
                }
            }
        }
        byte[] bytes = "# ".getBytes("Ascii");
        while (true) {
            randomAccessFile.write(bytes);
            long filePointer = randomAccessFile.getFilePointer();
            bArr = PADDING;
            if (filePointer + bArr.length >= randomAccessFile.length()) {
                break;
            }
            bytes = PADDING;
        }
        while (randomAccessFile.getFilePointer() + bArr.length < randomAccessFile.length()) {
            randomAccessFile.writeByte(0);
        }
        randomAccessFile.close();
        return true;
    }
}
