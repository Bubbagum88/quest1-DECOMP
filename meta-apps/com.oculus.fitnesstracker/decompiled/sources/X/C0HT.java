package X;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileFilter;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStreamReader;

/* renamed from: X.0HT, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0HT {
    public static final FileFilter A00 = new FileFilter() { // from class: X.0HS
        @Override // java.io.FileFilter
        public final boolean accept(File file) {
            String name = file.getName();
            if (!name.startsWith("cpu")) {
                return false;
            }
            for (int i = 3; i < name.length(); i++) {
                if (!Character.isDigit(name.charAt(i))) {
                    return false;
                }
            }
            return true;
        }
    };

    /* JADX WARN: Code restructure failed: missing block: B:55:0x008d, code lost:
    
        if (r6 >= 1024) goto L81;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x0093, code lost:
    
        if (r7[r6] == 10) goto L79;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x009b, code lost:
    
        if (java.lang.Character.isDigit(r7[r6]) == false) goto L45;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x009e, code lost:
    
        r6 = r6 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x00a1, code lost:
    
        r2 = r6 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x00a3, code lost:
    
        if (r2 >= 1024) goto L82;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00ab, code lost:
    
        if (java.lang.Character.isDigit(r7[r2]) == false) goto L83;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x00ad, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x00b0, code lost:
    
        r0 = java.lang.Integer.parseInt(new java.lang.String(r7, 0, r6, r2 - r6)) * 1000;
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x00bd, code lost:
    
        if (r0 <= r5) goto L54;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x00bf, code lost:
    
        r5 = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x008a, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int A00() {
        /*
            r11 = 0
            r4 = -1
            r7 = 0
            r5 = -1
        L4:
            int r0 = A01()     // Catch: java.io.IOException -> Lca
            if (r7 >= r0) goto L4f
            java.lang.String r1 = "/sys/devices/system/cpu/cpu"
            java.lang.String r0 = "/cpufreq/cpuinfo_max_freq"
            java.lang.String r0 = X.C000200j.A07(r7, r1, r0)     // Catch: java.io.IOException -> Lca
            java.io.File r1 = new java.io.File     // Catch: java.io.IOException -> Lca
            r1.<init>(r0)     // Catch: java.io.IOException -> Lca
            boolean r0 = r1.exists()     // Catch: java.io.IOException -> Lca
            if (r0 == 0) goto L4c
            boolean r0 = r1.canRead()     // Catch: java.io.IOException -> Lca
            if (r0 == 0) goto L4c
            r6 = 128(0x80, float:1.8E-43)
            byte[] r2 = new byte[r6]     // Catch: java.io.IOException -> Lca
            java.io.FileInputStream r3 = new java.io.FileInputStream     // Catch: java.io.IOException -> Lca
            r3.<init>(r1)     // Catch: java.io.IOException -> Lca
            r3.read(r2)     // Catch: java.lang.NumberFormatException -> L49 java.lang.Throwable -> Lc4
            r1 = 0
        L30:
            r0 = r2[r1]     // Catch: java.lang.NumberFormatException -> L49 java.lang.Throwable -> Lc4
            boolean r0 = java.lang.Character.isDigit(r0)     // Catch: java.lang.NumberFormatException -> L49 java.lang.Throwable -> Lc4
            if (r0 == 0) goto L3d
            if (r1 >= r6) goto L3d
            int r1 = r1 + 1
            goto L30
        L3d:
            java.lang.String r0 = new java.lang.String     // Catch: java.lang.NumberFormatException -> L49 java.lang.Throwable -> Lc4
            r0.<init>(r2, r11, r1)     // Catch: java.lang.NumberFormatException -> L49 java.lang.Throwable -> Lc4
            int r0 = java.lang.Integer.parseInt(r0)     // Catch: java.lang.NumberFormatException -> L49 java.lang.Throwable -> Lc4
            if (r0 <= r5) goto L49
            r5 = r0
        L49:
            r3.close()     // Catch: java.io.IOException -> Lca
        L4c:
            int r7 = r7 + 1
            goto L4
        L4f:
            if (r5 != r4) goto Lc9
            java.lang.String r0 = "/proc/cpuinfo"
            java.io.FileInputStream r3 = new java.io.FileInputStream     // Catch: java.io.IOException -> Lca
            r3.<init>(r0)     // Catch: java.io.IOException -> Lca
            java.lang.String r10 = "cpu MHz"
            r8 = 1024(0x400, float:1.435E-42)
            byte[] r7 = new byte[r8]     // Catch: java.lang.Throwable -> Lc4
            int r9 = r3.read(r7)     // Catch: java.lang.Throwable -> Lc0 java.lang.Throwable -> Lc4
        L62:
            if (r11 >= r9) goto Lc0
            r0 = r7[r11]     // Catch: java.lang.Throwable -> Lc0 java.lang.Throwable -> Lc4
            r1 = 10
            if (r0 == r1) goto L6c
            if (r11 != 0) goto L8a
        L6c:
            r0 = r7[r11]     // Catch: java.lang.Throwable -> Lc0 java.lang.Throwable -> Lc4
            if (r0 != r1) goto L72
            int r11 = r11 + 1
        L72:
            r6 = r11
        L73:
            if (r6 >= r9) goto L8a
            int r2 = r6 - r11
            r1 = r7[r6]     // Catch: java.lang.Throwable -> Lc0 java.lang.Throwable -> Lc4
            char r0 = r10.charAt(r2)     // Catch: java.lang.Throwable -> Lc0 java.lang.Throwable -> Lc4
            if (r1 != r0) goto L8a
            int r0 = r10.length()     // Catch: java.lang.Throwable -> Lc0 java.lang.Throwable -> Lc4
            int r0 = r0 + (-1)
            if (r2 == r0) goto L8d
            int r6 = r6 + 1
            goto L73
        L8a:
            int r11 = r11 + 1
            goto L62
        L8d:
            if (r6 >= r8) goto Lc0
            r1 = r7[r6]     // Catch: java.lang.Throwable -> Lc0 java.lang.Throwable -> Lc4
            r0 = 10
            if (r1 == r0) goto Lc0
            r0 = r7[r6]     // Catch: java.lang.Throwable -> Lc0 java.lang.Throwable -> Lc4
            boolean r0 = java.lang.Character.isDigit(r0)     // Catch: java.lang.Throwable -> Lc0 java.lang.Throwable -> Lc4
            if (r0 == 0) goto L9e
            goto La1
        L9e:
            int r6 = r6 + 1
            goto L8d
        La1:
            int r2 = r6 + 1
        La3:
            if (r2 >= r8) goto Lb0
            r0 = r7[r2]     // Catch: java.lang.Throwable -> Lc0 java.lang.Throwable -> Lc4
            boolean r0 = java.lang.Character.isDigit(r0)     // Catch: java.lang.Throwable -> Lc0 java.lang.Throwable -> Lc4
            if (r0 == 0) goto Lb0
            int r2 = r2 + 1
            goto La3
        Lb0:
            r1 = 0
            int r2 = r2 - r6
            java.lang.String r0 = new java.lang.String     // Catch: java.lang.Throwable -> Lc0 java.lang.Throwable -> Lc4
            r0.<init>(r7, r1, r6, r2)     // Catch: java.lang.Throwable -> Lc0 java.lang.Throwable -> Lc4
            int r0 = java.lang.Integer.parseInt(r0)     // Catch: java.lang.Throwable -> Lc0 java.lang.Throwable -> Lc4
            int r0 = r0 * 1000
            if (r0 <= r5) goto Lc0
            r5 = r0
        Lc0:
            r3.close()     // Catch: java.io.IOException -> Lca
            return r5
        Lc4:
            r0 = move-exception
            r3.close()     // Catch: java.io.IOException -> Lca
            throw r0     // Catch: java.io.IOException -> Lca
        Lc9:
            return r5
        Lca:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0HT.A00():int");
    }

    public static int A01() {
        try {
            int A02 = A02("/sys/devices/system/cpu/possible");
            if (A02 == -1) {
                A02 = A02("/sys/devices/system/cpu/present");
            }
            return A02 == -1 ? new File("/sys/devices/system/cpu/").listFiles(A00).length : A02;
        } catch (NullPointerException | SecurityException unused) {
            return -1;
        }
    }

    public static int A02(String str) {
        FileInputStream fileInputStream;
        FileInputStream fileInputStream2 = null;
        try {
            try {
                fileInputStream = new FileInputStream(str);
            } catch (IOException unused) {
                return -1;
            }
            try {
                BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(fileInputStream));
                String readLine = bufferedReader.readLine();
                bufferedReader.close();
                int intValue = (readLine == null || !readLine.matches("0-[\\d]+$")) ? -1 : Integer.valueOf(readLine.substring(2)).intValue() + 1;
                fileInputStream.close();
                return intValue;
            } catch (IOException unused2) {
                fileInputStream2 = fileInputStream;
                if (fileInputStream2 != null) {
                    fileInputStream2.close();
                }
                return -1;
            } catch (Throwable th) {
                try {
                    fileInputStream.close();
                    throw th;
                } catch (IOException unused3) {
                    throw th;
                }
            }
        } catch (IOException unused4) {
        } catch (Throwable th2) {
            throw th2;
        }
    }
}
