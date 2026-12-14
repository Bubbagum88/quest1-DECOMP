package com.facebook.soloader;

import android.content.Context;
import android.os.Build;
import android.os.StrictMode;
import android.os.Trace;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.soloader.SysUtil;
import java.io.File;
import java.io.IOException;
import java.util.Enumeration;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes.dex */
public class DirectApkSoSource extends SoSource {
    public final File mApkFile;
    public final Set<String> mDirectApkLdPaths;
    public final Map<String, Set<String>> mLibsInApkMap = new HashMap();

    public DirectApkSoSource(Context context) {
        String str = context.getApplicationInfo().sourceDir;
        this.mDirectApkLdPaths = getDirectApkLdPaths("", str);
        this.mApkFile = new File(str);
    }

    public DirectApkSoSource(File file) {
        String name = file.getName();
        int lastIndexOf = name.lastIndexOf(46);
        this.mDirectApkLdPaths = getDirectApkLdPaths(lastIndexOf > 0 ? name.substring(0, lastIndexOf) : name, file.getAbsolutePath());
        this.mApkFile = file;
    }

    private synchronized void append(String str, String str2) {
        Map<String, Set<String>> map = this.mLibsInApkMap;
        if (!map.containsKey(str)) {
            map.put(str, new HashSet());
        }
        map.get(str).add(str2);
    }

    public static String[] getDependencies(String str, ElfByteChannel elfByteChannel) throws IOException {
        boolean z = SoLoader.SYSTRACE_LIBRARY_LOADING;
        if (z) {
            Api18TraceUtils.beginTraceSection("SoLoader.getElfDependencies[", str, "]");
        }
        try {
            return NativeDeps.getDependencies(str, elfByteChannel);
        } finally {
            if (z) {
                Trace.endSection();
            }
        }
    }

    public static Set<String> getDirectApkLdPaths(String str, String str2) {
        HashSet hashSet = new HashSet();
        String classLoaderLdLoadLibrary = Build.VERSION.SDK_INT >= 14 ? SysUtil.Api14Utils.getClassLoaderLdLoadLibrary() : null;
        if (classLoaderLdLoadLibrary != null) {
            for (String str3 : classLoaderLdLoadLibrary.split(":")) {
                if (str3.contains(str + ".apk!/")) {
                    hashSet.add(str3);
                }
            }
        }
        if (hashSet.isEmpty()) {
            String[] supportedAbis = SysUtil.getSupportedAbis();
            String str4 = (!TextUtils.isEmpty(str2) && supportedAbis.length > 0) ? str2 + "!/lib/" + supportedAbis[0] : null;
            if (str4 != null) {
                hashSet.add(str4);
            }
        }
        return hashSet;
    }

    public boolean isValid() {
        return !this.mDirectApkLdPaths.isEmpty();
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0034, code lost:
    
        r5 = new com.facebook.soloader.ElfZipFileChannel(r6, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0039, code lost:
    
        r4 = getDependencies(r9, r5);
        r3 = r4.length;
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x003f, code lost:
    
        if (r2 >= r3) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0041, code lost:
    
        r1 = r4[r2];
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0047, code lost:
    
        if (r1.startsWith("/") != false) goto L43;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0049, code lost:
    
        com.facebook.soloader.SoLoader.loadLibraryBySoName(r1, r10 | 1, r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x004e, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0051, code lost:
    
        r5.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x005a, code lost:
    
        r6.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x005d, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0055, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0056, code lost:
    
        r5.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0059, code lost:
    
        throw r0;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void loadDependencies(java.lang.String r9, int r10, android.os.StrictMode.ThreadPolicy r11) throws java.io.IOException {
        /*
            r8 = this;
            java.lang.String r7 = "/"
            java.io.File r0 = r8.mApkFile
            java.util.zip.ZipFile r6 = new java.util.zip.ZipFile
            r6.<init>(r0)
            java.util.Enumeration r3 = r6.entries()     // Catch: java.lang.Throwable -> L5e
        Ld:
            boolean r0 = r3.hasMoreElements()     // Catch: java.lang.Throwable -> L5e
            if (r0 == 0) goto L5a
            java.lang.Object r2 = r3.nextElement()     // Catch: java.lang.Throwable -> L5e
            java.util.zip.ZipEntry r2 = (java.util.zip.ZipEntry) r2     // Catch: java.lang.Throwable -> L5e
            if (r2 == 0) goto Ld
            java.lang.String r1 = r2.getName()     // Catch: java.lang.Throwable -> L5e
            java.lang.StringBuilder r0 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L5e
            r0.<init>()     // Catch: java.lang.Throwable -> L5e
            r0.append(r7)     // Catch: java.lang.Throwable -> L5e
            r0.append(r9)     // Catch: java.lang.Throwable -> L5e
            java.lang.String r0 = r0.toString()     // Catch: java.lang.Throwable -> L5e
            boolean r0 = r1.endsWith(r0)     // Catch: java.lang.Throwable -> L5e
            if (r0 == 0) goto Ld
            com.facebook.soloader.ElfZipFileChannel r5 = new com.facebook.soloader.ElfZipFileChannel     // Catch: java.lang.Throwable -> L5e
            r5.<init>(r6, r2)     // Catch: java.lang.Throwable -> L5e
            java.lang.String[] r4 = getDependencies(r9, r5)     // Catch: java.lang.Throwable -> L55
            int r3 = r4.length     // Catch: java.lang.Throwable -> L55
            r2 = 0
        L3f:
            if (r2 >= r3) goto L51
            r1 = r4[r2]     // Catch: java.lang.Throwable -> L55
            boolean r0 = r1.startsWith(r7)     // Catch: java.lang.Throwable -> L55
            if (r0 != 0) goto L4e
            r0 = r10 | 1
            com.facebook.soloader.SoLoader.loadLibraryBySoName(r1, r0, r11)     // Catch: java.lang.Throwable -> L55
        L4e:
            int r2 = r2 + 1
            goto L3f
        L51:
            r5.close()     // Catch: java.lang.Throwable -> L5e
            goto L5a
        L55:
            r0 = move-exception
            r5.close()     // Catch: java.lang.Throwable -> L59
        L59:
            throw r0     // Catch: java.lang.Throwable -> L5e
        L5a:
            r6.close()
            return
        L5e:
            r0 = move-exception
            r6.close()     // Catch: java.lang.Throwable -> L62
        L62:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.DirectApkSoSource.loadDependencies(java.lang.String, int, android.os.StrictMode$ThreadPolicy):void");
    }

    @Override // com.facebook.soloader.SoSource
    public int loadLibrary(String str, int i, StrictMode.ThreadPolicy threadPolicy) throws IOException {
        if (SoLoader.sSoFileLoader != null) {
            for (String str2 : this.mDirectApkLdPaths) {
                Set<String> set = this.mLibsInApkMap.get(str2);
                if (TextUtils.isEmpty(str2) || set == null || !set.contains(str)) {
                    String str3 = str + " not found on " + str2;
                } else {
                    loadDependencies(str, i, threadPolicy);
                    try {
                        i |= 4;
                        SoLoader.sSoFileLoader.load(str2 + File.separator + str, i);
                        Log.d("SoLoader", str + " found on " + str2);
                        return 1;
                    } catch (UnsatisfiedLinkError e) {
                        Log.w("SoLoader", str + " not found on " + str2 + " flag: " + i, e);
                    }
                }
            }
            return 0;
        }
        throw new IllegalStateException("SoLoader.init() not yet called");
    }

    @Override // com.facebook.soloader.SoSource
    public void prepare(int i) throws IOException {
        int indexOf;
        int i2;
        String str = null;
        for (String str2 : this.mDirectApkLdPaths) {
            if (!TextUtils.isEmpty(str2) && (indexOf = str2.indexOf(33)) >= 0 && (i2 = indexOf + 2) < str2.length()) {
                str = str2.substring(i2);
            }
            if (!TextUtils.isEmpty(str)) {
                ZipFile zipFile = new ZipFile(this.mApkFile);
                try {
                    Enumeration<? extends ZipEntry> entries = zipFile.entries();
                    while (entries.hasMoreElements()) {
                        ZipEntry nextElement = entries.nextElement();
                        if (nextElement != null && nextElement.getName().startsWith(str) && nextElement.getName().endsWith(".so") && nextElement.getMethod() == 0) {
                            append(str2, nextElement.getName().substring(str.length() + 1));
                        }
                    }
                    zipFile.close();
                } catch (Throwable th) {
                    try {
                        zipFile.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            }
        }
    }

    public String toString() {
        return getClass().getName() + "[root = " + this.mDirectApkLdPaths.toString() + ']';
    }
}
