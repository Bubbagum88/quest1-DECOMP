package com.facebook.soloader;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.os.StrictMode;
import java.io.File;
import java.io.IOException;
import java.util.Arrays;
import java.util.Collection;
import java.util.List;

/* loaded from: classes.dex */
public class DirectorySoSource extends SoSource {
    public static final int ON_LD_LIBRARY_PATH = 2;
    public static final int RESOLVE_DEPENDENCIES = 1;
    public final List denyList;
    public final int flags;
    public final File soDirectory;

    public DirectorySoSource(File file, int i) {
        this(file, i, new String[0]);
    }

    @Override // com.facebook.soloader.SoSource
    public void addToLdLibraryPath(Collection collection) {
        collection.add(this.soDirectory.getAbsolutePath());
    }

    public ElfByteChannel getChannel(File file) {
        return new ElfFileChannel(file);
    }

    public String[] getDependencies(String str, ElfByteChannel elfByteChannel) {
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

    @Override // com.facebook.soloader.SoSource
    public File getSoFileByName(String str) {
        File A0g = AnonymousClass001.A0g(this.soDirectory, str);
        if (A0g.exists()) {
            return A0g;
        }
        return null;
    }

    @Override // com.facebook.soloader.SoSource
    public int loadLibrary(String str, int i, StrictMode.ThreadPolicy threadPolicy) {
        return loadLibraryFrom(str, i, this.soDirectory, threadPolicy);
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001f, code lost:
    
        if ((r7.flags & 2) != 0) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public int loadLibraryFrom(java.lang.String r8, int r9, java.io.File r10, android.os.StrictMode.ThreadPolicy r11) {
        /*
            r7 = this;
            com.facebook.soloader.SoFileLoader r0 = com.facebook.soloader.SoLoader.sSoFileLoader
            if (r0 == 0) goto L7e
            java.util.List r0 = r7.denyList
            boolean r0 = r0.contains(r8)
            r6 = 0
            if (r0 != 0) goto L7a
            java.io.File r5 = r7.getSoFileByName(r8)
            if (r5 == 0) goto L7a
            r10.getCanonicalPath()
            r0 = r9 & 1
            if (r0 == 0) goto L22
            int r0 = r7.flags
            r1 = 2
            r0 = r0 & 2
            if (r0 == 0) goto L22
        L21:
            return r1
        L22:
            r4 = 0
            int r0 = r7.flags
            r3 = 1
            r0 = r0 & 1
            if (r0 == 0) goto L2b
            r6 = 1
        L2b:
            java.lang.String r0 = r5.getName()
            boolean r0 = r0.equals(r8)
            if (r6 != 0) goto L37
            if (r0 != 0) goto L4e
        L37:
            com.facebook.soloader.ElfFileChannel r2 = new com.facebook.soloader.ElfFileChannel     // Catch: java.lang.Throwable -> L73
            r2.<init>(r5)     // Catch: java.lang.Throwable -> L73
            r4 = r2
            if (r6 == 0) goto L42
            r7.loadDependencies(r8, r2, r9, r11)     // Catch: java.lang.Throwable -> L73
        L42:
            if (r0 != 0) goto L4e
            com.facebook.soloader.SoFileLoader r1 = com.facebook.soloader.SoLoader.sSoFileLoader     // Catch: java.lang.UnsatisfiedLinkError -> L58 java.lang.Throwable -> L73
            java.lang.String r0 = r5.getAbsolutePath()     // Catch: java.lang.UnsatisfiedLinkError -> L58 java.lang.Throwable -> L73
            r1.loadBytes(r0, r2, r9)     // Catch: java.lang.UnsatisfiedLinkError -> L58 java.lang.Throwable -> L73
            goto L6e
        L4e:
            com.facebook.soloader.SoFileLoader r1 = com.facebook.soloader.SoLoader.sSoFileLoader     // Catch: java.lang.UnsatisfiedLinkError -> L58 java.lang.Throwable -> L73
            java.lang.String r0 = r5.getAbsolutePath()     // Catch: java.lang.UnsatisfiedLinkError -> L58 java.lang.Throwable -> L73
            r1.load(r0, r9)     // Catch: java.lang.UnsatisfiedLinkError -> L58 java.lang.Throwable -> L73
            goto L6c
        L58:
            r2 = move-exception
            java.lang.String r1 = r2.getMessage()     // Catch: java.lang.Throwable -> L73
            java.lang.String r0 = "bad ELF magic"
            boolean r0 = r1.contains(r0)     // Catch: java.lang.Throwable -> L73
            if (r0 == 0) goto L72
            r1 = 3
            if (r4 == 0) goto L21
            r4.close()
            return r1
        L6c:
            if (r4 == 0) goto L71
        L6e:
            r4.close()
        L71:
            return r3
        L72:
            throw r2     // Catch: java.lang.Throwable -> L73
        L73:
            r0 = move-exception
            if (r4 == 0) goto L79
            r4.close()
        L79:
            throw r0
        L7a:
            r10.getCanonicalPath()
            return r6
        L7e:
            java.lang.String r0 = "SoLoader.init() not yet called"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.DirectorySoSource.loadLibraryFrom(java.lang.String, int, java.io.File, android.os.StrictMode$ThreadPolicy):int");
    }

    @Override // com.facebook.soloader.SoSource
    public String toString() {
        String name;
        try {
            name = String.valueOf(this.soDirectory.getCanonicalPath());
        } catch (IOException unused) {
            name = this.soDirectory.getName();
        }
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(AnonymousClass000.A0i(this));
        A0z.append("[root = ");
        A0z.append(name);
        A0z.append(" flags = ");
        A0z.append(this.flags);
        return AnonymousClass000.A0l(A0z, ']');
    }

    private void loadDependencies(String str, ElfByteChannel elfByteChannel, int i, StrictMode.ThreadPolicy threadPolicy) {
        String[] dependencies = getDependencies(str, elfByteChannel);
        Arrays.toString(dependencies);
        for (String str2 : dependencies) {
            if (!str2.startsWith("/")) {
                SoLoader.loadLibraryBySoName(str2, i | 1, threadPolicy);
            }
        }
    }

    @Override // com.facebook.soloader.SoSource
    public String[] getLibraryDependencies(String str) {
        File soFileByName = getSoFileByName(str);
        if (soFileByName == null) {
            return null;
        }
        ElfFileChannel elfFileChannel = new ElfFileChannel(soFileByName);
        try {
            String[] dependencies = getDependencies(str, elfFileChannel);
            elfFileChannel.close();
            return dependencies;
        } catch (Throwable th) {
            try {
                elfFileChannel.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    @Override // com.facebook.soloader.SoSource
    public String getLibraryPath(String str) {
        File soFileByName = getSoFileByName(str);
        if (soFileByName == null) {
            return null;
        }
        return soFileByName.getCanonicalPath();
    }

    @Override // com.facebook.soloader.SoSource
    public File unpackLibrary(String str) {
        return getSoFileByName(str);
    }

    public DirectorySoSource(File file, int i, String[] strArr) {
        this.soDirectory = file;
        this.flags = i;
        this.denyList = Arrays.asList(strArr);
    }
}
