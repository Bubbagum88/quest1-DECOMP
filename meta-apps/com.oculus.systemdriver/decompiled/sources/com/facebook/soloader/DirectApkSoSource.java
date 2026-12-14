package com.facebook.soloader;

import android.content.Context;
import android.os.Build;
import android.os.StrictMode;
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
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes.dex */
public class DirectApkSoSource extends SoSource {
    private final File mApkFile;
    private final Set<String> mDirectApkLdPaths;
    private final Map<String, Set<String>> mLibsInApkMap = new HashMap();

    public DirectApkSoSource(Context context) {
        String apkPath = context.getApplicationInfo().sourceDir;
        this.mDirectApkLdPaths = getDirectApkLdPaths("", apkPath);
        this.mApkFile = new File(apkPath);
    }

    public DirectApkSoSource(File apkFile) {
        this.mDirectApkLdPaths = getDirectApkLdPaths(SysUtil.getBaseName(apkFile.getName()), apkFile.getAbsolutePath());
        this.mApkFile = apkFile;
    }

    public DirectApkSoSource(File apkFile, Set<String> directApkLdPaths) {
        this.mDirectApkLdPaths = directApkLdPaths;
        this.mApkFile = apkFile;
    }

    @Override // com.facebook.soloader.SoSource
    public int loadLibrary(String soName, int loadFlags, StrictMode.ThreadPolicy threadPolicy) throws IOException {
        if (SoLoader.sSoFileLoader == null) {
            throw new IllegalStateException("SoLoader.init() not yet called");
        }
        for (String directApkLdPath : this.mDirectApkLdPaths) {
            Set<String> libsInApk = this.mLibsInApkMap.get(directApkLdPath);
            if (TextUtils.isEmpty(directApkLdPath) || libsInApk == null || !libsInApk.contains(soName)) {
                Log.v("SoLoader", soName + " not found on " + directApkLdPath);
            } else {
                loadDependencies(soName, loadFlags, threadPolicy);
                try {
                    String soPath = directApkLdPath + File.separator + soName;
                    loadFlags |= 4;
                    SoLoader.sSoFileLoader.load(soPath, loadFlags);
                    Log.d("SoLoader", soName + " found on " + directApkLdPath);
                    return 1;
                } catch (UnsatisfiedLinkError e) {
                    Log.w("SoLoader", soName + " not found on " + directApkLdPath + " flag: " + loadFlags, e);
                }
            }
        }
        return 0;
    }

    @Override // com.facebook.soloader.SoSource
    public File unpackLibrary(String soName) throws IOException {
        throw new UnsupportedOperationException("DirectAPKSoSource doesn't support unpackLibrary");
    }

    public boolean isValid() {
        return !this.mDirectApkLdPaths.isEmpty();
    }

    static Set<String> getDirectApkLdPaths(String apkName, String apkPath) {
        String fallbackApkLdPath;
        Set<String> directApkPathSet = new HashSet<>();
        String classLoaderLdLibraryPath = Build.VERSION.SDK_INT >= 14 ? SysUtil.Api14Utils.getClassLoaderLdLoadLibrary() : null;
        if (classLoaderLdLibraryPath != null) {
            String[] paths = classLoaderLdLibraryPath.split(":");
            for (String path : paths) {
                if (path.contains(apkName + ".apk!/")) {
                    directApkPathSet.add(path);
                }
            }
        }
        if (directApkPathSet.isEmpty() && (fallbackApkLdPath = getFallbackApkLdPath(apkPath)) != null) {
            directApkPathSet.add(fallbackApkLdPath);
        }
        return directApkPathSet;
    }

    private static String[] getDependencies(String soName, ElfByteChannel bc) throws IOException {
        if (SoLoader.SYSTRACE_LIBRARY_LOADING) {
            Api18TraceUtils.beginTraceSection("SoLoader.getElfDependencies[", soName, "]");
        }
        try {
            return NativeDeps.getDependencies(soName, bc);
        } finally {
            if (SoLoader.SYSTRACE_LIBRARY_LOADING) {
                Api18TraceUtils.endSection();
            }
        }
    }

    @Nullable
    private static String getFallbackApkLdPath(String apkPath) {
        String[] supportedAbis = SysUtil.getSupportedAbis();
        if (!TextUtils.isEmpty(apkPath) && supportedAbis.length > 0) {
            return apkPath + "!/lib/" + supportedAbis[0];
        }
        return null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0035, code lost:
    
        r4 = new com.facebook.soloader.ElfZipFileChannel(r1, r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x003a, code lost:
    
        r5 = getDependencies(r11, r4);
        r6 = r5.length;
        r7 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0040, code lost:
    
        if (r7 >= r6) goto L48;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x0042, code lost:
    
        r8 = r5[r7];
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0048, code lost:
    
        if (r8.startsWith("/") == false) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0050, code lost:
    
        r7 = r7 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x004b, code lost:
    
        com.facebook.soloader.SoLoader.loadLibraryBySoName(r8, r12 | 1, r13);
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0053, code lost:
    
        r4.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0062, code lost:
    
        r1.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0065, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0057, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0060, code lost:
    
        throw r0;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void loadDependencies(java.lang.String r11, int r12, android.os.StrictMode.ThreadPolicy r13) throws java.io.IOException {
        /*
            r10 = this;
            java.lang.String r0 = "/"
            java.util.zip.ZipFile r1 = new java.util.zip.ZipFile
            java.io.File r2 = r10.mApkFile
            r1.<init>(r2)
            java.util.Enumeration r2 = r1.entries()     // Catch: java.lang.Throwable -> L66
        Le:
            boolean r3 = r2.hasMoreElements()     // Catch: java.lang.Throwable -> L66
            if (r3 == 0) goto L62
            java.lang.Object r3 = r2.nextElement()     // Catch: java.lang.Throwable -> L66
            java.util.zip.ZipEntry r3 = (java.util.zip.ZipEntry) r3     // Catch: java.lang.Throwable -> L66
            if (r3 == 0) goto L61
            java.lang.String r4 = r3.getName()     // Catch: java.lang.Throwable -> L66
            java.lang.StringBuilder r5 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L66
            r5.<init>()     // Catch: java.lang.Throwable -> L66
            r5.append(r0)     // Catch: java.lang.Throwable -> L66
            r5.append(r11)     // Catch: java.lang.Throwable -> L66
            java.lang.String r5 = r5.toString()     // Catch: java.lang.Throwable -> L66
            boolean r4 = r4.endsWith(r5)     // Catch: java.lang.Throwable -> L66
            if (r4 == 0) goto L61
            com.facebook.soloader.ElfZipFileChannel r4 = new com.facebook.soloader.ElfZipFileChannel     // Catch: java.lang.Throwable -> L66
            r4.<init>(r1, r3)     // Catch: java.lang.Throwable -> L66
            java.lang.String[] r5 = getDependencies(r11, r4)     // Catch: java.lang.Throwable -> L57
            int r6 = r5.length     // Catch: java.lang.Throwable -> L57
            r7 = 0
        L40:
            if (r7 >= r6) goto L53
            r8 = r5[r7]     // Catch: java.lang.Throwable -> L57
            boolean r9 = r8.startsWith(r0)     // Catch: java.lang.Throwable -> L57
            if (r9 == 0) goto L4b
            goto L50
        L4b:
            r9 = r12 | 1
            com.facebook.soloader.SoLoader.loadLibraryBySoName(r8, r9, r13)     // Catch: java.lang.Throwable -> L57
        L50:
            int r7 = r7 + 1
            goto L40
        L53:
            r4.close()     // Catch: java.lang.Throwable -> L66
            goto L62
        L57:
            r0 = move-exception
            r4.close()     // Catch: java.lang.Throwable -> L5c
            goto L60
        L5c:
            r5 = move-exception
            r0.addSuppressed(r5)     // Catch: java.lang.Throwable -> L66
        L60:
            throw r0     // Catch: java.lang.Throwable -> L66
        L61:
            goto Le
        L62:
            r1.close()
            return
        L66:
            r0 = move-exception
            r1.close()     // Catch: java.lang.Throwable -> L6b
            goto L6f
        L6b:
            r2 = move-exception
            r0.addSuppressed(r2)
        L6f:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.DirectApkSoSource.loadDependencies(java.lang.String, int, android.os.StrictMode$ThreadPolicy):void");
    }

    @Override // com.facebook.soloader.SoSource
    protected void prepare(int flags) throws IOException {
        int i;
        String subDir = null;
        for (String directApkLdPath : this.mDirectApkLdPaths) {
            if (!TextUtils.isEmpty(directApkLdPath) && (i = directApkLdPath.indexOf(33)) >= 0 && i + 2 < directApkLdPath.length()) {
                subDir = directApkLdPath.substring(i + 2);
            }
            if (!TextUtils.isEmpty(subDir)) {
                ZipFile mZipFile = new ZipFile(this.mApkFile);
                try {
                    Enumeration<? extends ZipEntry> entries = mZipFile.entries();
                    while (entries.hasMoreElements()) {
                        ZipEntry entry = entries.nextElement();
                        if (entry != null && entry.getName().startsWith(subDir) && entry.getName().endsWith(".so") && entry.getMethod() == 0) {
                            String soName = entry.getName().substring(subDir.length() + 1);
                            append(directApkLdPath, soName);
                        }
                    }
                    mZipFile.close();
                } catch (Throwable th) {
                    try {
                        mZipFile.close();
                    } catch (Throwable th2) {
                        th.addSuppressed(th2);
                    }
                    throw th;
                }
            }
        }
    }

    @Override // com.facebook.soloader.SoSource
    public String toString() {
        return getClass().getName() + "[root = " + this.mDirectApkLdPaths.toString() + ']';
    }

    private synchronized void append(String ldPath, String soName) {
        if (!this.mLibsInApkMap.containsKey(ldPath)) {
            this.mLibsInApkMap.put(ldPath, new HashSet());
        }
        this.mLibsInApkMap.get(ldPath).add(soName);
    }
}
