package com.facebook.soloader;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import android.content.Context;
import android.os.StrictMode;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.soloader.SysUtil;
import java.io.File;
import java.util.Enumeration;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;

/* loaded from: classes.dex */
public class DirectApkSoSource extends SoSource {
    public final File mApkFile;
    public final Set mDirectApkLdPaths;
    public final Map mLibsInApkMap = AnonymousClass001.A11();

    private synchronized void append(String str, String str2) {
        if (!this.mLibsInApkMap.containsKey(str)) {
            this.mLibsInApkMap.put(str, AnonymousClass002.A0w());
        }
        ((Set) this.mLibsInApkMap.get(str)).add(str2);
    }

    public static String[] getDependencies(String str, ElfByteChannel elfByteChannel) {
        boolean z = SoLoader.SYSTRACE_LIBRARY_LOADING;
        if (z) {
            Api18TraceUtils.beginTraceSection("SoLoader.getElfDependencies[", str, "]");
        }
        try {
            return NativeDeps.getDependencies(str, elfByteChannel);
        } finally {
            if (z) {
                Api18TraceUtils.endSection();
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x002d, code lost:
    
        r5 = new com.facebook.soloader.ElfZipFileChannel(r6, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0032, code lost:
    
        r4 = getDependencies(r9, r5);
        r3 = r4.length;
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0038, code lost:
    
        if (r2 >= r3) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x003a, code lost:
    
        r1 = r4[r2];
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0040, code lost:
    
        if (r1.startsWith("/") != false) goto L43;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0042, code lost:
    
        com.facebook.soloader.SoLoader.loadLibraryBySoName(r1, r10 | 1, r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0047, code lost:
    
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x004a, code lost:
    
        r5.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0053, code lost:
    
        r6.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0056, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x004e, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x004f, code lost:
    
        r5.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0052, code lost:
    
        throw r0;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void loadDependencies(java.lang.String r9, int r10, android.os.StrictMode.ThreadPolicy r11) {
        /*
            r8 = this;
            java.lang.String r7 = "/"
            java.io.File r0 = r8.mApkFile
            java.util.zip.ZipFile r6 = new java.util.zip.ZipFile
            r6.<init>(r0)
            java.util.Enumeration r3 = r6.entries()     // Catch: java.lang.Throwable -> L57
        Ld:
            boolean r0 = r3.hasMoreElements()     // Catch: java.lang.Throwable -> L57
            if (r0 == 0) goto L53
            java.lang.Object r2 = r3.nextElement()     // Catch: java.lang.Throwable -> L57
            java.util.zip.ZipEntry r2 = (java.util.zip.ZipEntry) r2     // Catch: java.lang.Throwable -> L57
            if (r2 == 0) goto Ld
            java.lang.String r1 = r2.getName()     // Catch: java.lang.Throwable -> L57
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0n(r7)     // Catch: java.lang.Throwable -> L57
            java.lang.String r0 = X.AnonymousClass000.A0k(r9, r0)     // Catch: java.lang.Throwable -> L57
            boolean r0 = r1.endsWith(r0)     // Catch: java.lang.Throwable -> L57
            if (r0 == 0) goto Ld
            com.facebook.soloader.ElfZipFileChannel r5 = new com.facebook.soloader.ElfZipFileChannel     // Catch: java.lang.Throwable -> L57
            r5.<init>(r6, r2)     // Catch: java.lang.Throwable -> L57
            java.lang.String[] r4 = getDependencies(r9, r5)     // Catch: java.lang.Throwable -> L4e
            int r3 = r4.length     // Catch: java.lang.Throwable -> L4e
            r2 = 0
        L38:
            if (r2 >= r3) goto L4a
            r1 = r4[r2]     // Catch: java.lang.Throwable -> L4e
            boolean r0 = r1.startsWith(r7)     // Catch: java.lang.Throwable -> L4e
            if (r0 != 0) goto L47
            r0 = r10 | 1
            com.facebook.soloader.SoLoader.loadLibraryBySoName(r1, r0, r11)     // Catch: java.lang.Throwable -> L4e
        L47:
            int r2 = r2 + 1
            goto L38
        L4a:
            r5.close()     // Catch: java.lang.Throwable -> L57
            goto L53
        L4e:
            r0 = move-exception
            r5.close()     // Catch: java.lang.Throwable -> L52
        L52:
            throw r0     // Catch: java.lang.Throwable -> L57
        L53:
            r6.close()
            return
        L57:
            r0 = move-exception
            r6.close()     // Catch: java.lang.Throwable -> L5b
        L5b:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.DirectApkSoSource.loadDependencies(java.lang.String, int, android.os.StrictMode$ThreadPolicy):void");
    }

    public boolean isValid() {
        return !this.mDirectApkLdPaths.isEmpty();
    }

    @Override // com.facebook.soloader.SoSource
    public int loadLibrary(String str, int i, StrictMode.ThreadPolicy threadPolicy) {
        if (SoLoader.sSoFileLoader == null) {
            throw AnonymousClass000.A0Z("SoLoader.init() not yet called");
        }
        Iterator it = this.mDirectApkLdPaths.iterator();
        while (it.hasNext()) {
            String A0y = AnonymousClass001.A0y(it);
            Set set = (Set) this.mLibsInApkMap.get(A0y);
            if (!TextUtils.isEmpty(A0y) && set != null && set.contains(str)) {
                loadDependencies(str, i, threadPolicy);
                try {
                    i |= 4;
                    SoLoader.sSoFileLoader.load(C00170Hu.A0B(A0y, File.separator, str), i);
                    return 1;
                } catch (UnsatisfiedLinkError e) {
                    StringBuilder A0n = AnonymousClass000.A0n(str);
                    A0n.append(" not found on ");
                    A0n.append(A0y);
                    Log.w(SoLoader.TAG, AnonymousClass001.A0x(" flag: ", A0n, i), e);
                }
            }
        }
        return 0;
    }

    @Override // com.facebook.soloader.SoSource
    public void prepare(int i) {
        int indexOf;
        int i2;
        Iterator it = this.mDirectApkLdPaths.iterator();
        String str = null;
        while (it.hasNext()) {
            String A0y = AnonymousClass001.A0y(it);
            if (!TextUtils.isEmpty(A0y) && (indexOf = A0y.indexOf(33)) >= 0 && (i2 = indexOf + 2) < A0y.length()) {
                str = A0y.substring(i2);
            }
            if (!TextUtils.isEmpty(str)) {
                ZipFile zipFile = new ZipFile(this.mApkFile);
                try {
                    Enumeration<? extends ZipEntry> entries = zipFile.entries();
                    while (entries.hasMoreElements()) {
                        ZipEntry nextElement = entries.nextElement();
                        if (nextElement != null && nextElement.getName().startsWith(str) && nextElement.getName().endsWith(".so") && nextElement.getMethod() == 0) {
                            append(A0y, AnonymousClass003.A0R(str.length(), nextElement.getName()));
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

    @Override // com.facebook.soloader.SoSource
    public File unpackLibrary(String str) {
        throw AnonymousClass003.A0W("DirectAPKSoSource doesn't support unpackLibrary");
    }

    public DirectApkSoSource(File file, Set set) {
        this.mDirectApkLdPaths = set;
        this.mApkFile = file;
    }

    public static Set getDirectApkLdPaths(String str, String str2) {
        String fallbackApkLdPath;
        HashSet A0w = AnonymousClass002.A0w();
        String classLoaderLdLoadLibrary = SysUtil.Api14Utils.getClassLoaderLdLoadLibrary();
        if (classLoaderLdLoadLibrary != null) {
            for (String str3 : classLoaderLdLoadLibrary.split(":")) {
                if (str3.contains(AnonymousClass000.A0k(".apk!/", AnonymousClass000.A0n(str)))) {
                    A0w.add(str3);
                }
            }
        }
        if (A0w.isEmpty() && (fallbackApkLdPath = getFallbackApkLdPath(str2)) != null) {
            A0w.add(fallbackApkLdPath);
        }
        return A0w;
    }

    public static String getFallbackApkLdPath(String str) {
        String[] supportedAbis = SysUtil.MarshmallowSysdeps.getSupportedAbis();
        if (TextUtils.isEmpty(str) || supportedAbis.length <= 0) {
            return null;
        }
        return C00170Hu.A0B(str, "!/lib/", supportedAbis[0]);
    }

    @Override // com.facebook.soloader.SoSource
    public String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(AnonymousClass000.A0i(this));
        A0z.append("[root = ");
        AnonymousClass002.A1H(this.mDirectApkLdPaths, A0z);
        return AnonymousClass000.A0l(A0z, ']');
    }

    public DirectApkSoSource(Context context) {
        String str = context.getApplicationInfo().sourceDir;
        this.mDirectApkLdPaths = getDirectApkLdPaths("", str);
        this.mApkFile = AnonymousClass002.A0d(str);
    }

    public DirectApkSoSource(File file) {
        this.mDirectApkLdPaths = getDirectApkLdPaths(SysUtil.getBaseName(file.getName()), file.getAbsolutePath());
        this.mApkFile = file;
    }
}
