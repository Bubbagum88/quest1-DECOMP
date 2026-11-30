package com.facebook.soloader;

import android.os.StrictMode;
import android.os.Trace;
import android.util.Log;
import java.io.File;
import java.io.IOException;
import java.util.Arrays;
import java.util.List;

/* loaded from: classes.dex */
public class DirectorySoSource extends SoSource {
    protected final List<String> denyList;
    protected final int flags;
    protected final File soDirectory;

    @Override // com.facebook.soloader.SoSource
    public int loadLibrary(String str, int i, StrictMode.ThreadPolicy threadPolicy) throws IOException {
        return loadLibraryFrom(str, i, this.soDirectory, threadPolicy);
    }

    protected final int loadLibraryFrom(String str, int i, File file, StrictMode.ThreadPolicy threadPolicy) throws IOException {
        if (SoLoader.sSoFileLoader == null) {
            throw new IllegalStateException("SoLoader.init() not yet called");
        }
        if (this.denyList.contains(str)) {
            Log.d("SoLoader", str + " is on the denyList, skip loading from " + file.getCanonicalPath());
            return 0;
        }
        File soFileByName = getSoFileByName(str);
        if (soFileByName == null) {
            Log.v("SoLoader", str + " not found on " + file.getCanonicalPath());
            return 0;
        }
        Log.d("SoLoader", str + " found on " + file.getCanonicalPath());
        if ((i & 1) != 0 && (this.flags & 2) != 0) {
            Log.d("SoLoader", str + " loaded implicitly");
            return 2;
        }
        ElfFileChannel elfFileChannel = null;
        boolean z = (this.flags & 1) != 0;
        boolean zEquals = soFileByName.getName().equals(str);
        if (z || !zEquals) {
            try {
                elfFileChannel = new ElfFileChannel(soFileByName);
            } catch (Throwable th) {
                if (elfFileChannel != null) {
                    elfFileChannel.close();
                }
                throw th;
            }
        }
        if (z) {
            loadDependencies(str, elfFileChannel, i, threadPolicy);
        } else {
            Log.d("SoLoader", "Not resolving dependencies for " + str);
        }
        try {
            if (zEquals) {
                soFileByName.getAbsolutePath();
            } else {
                soFileByName.getAbsolutePath();
            }
            if (elfFileChannel != null) {
                elfFileChannel.close();
            }
            return 1;
        } catch (UnsatisfiedLinkError e) {
            if (e.getMessage().contains("bad ELF magic")) {
                Log.d("SoLoader", "Corrupted lib file detected");
                if (elfFileChannel == null) {
                    return 3;
                }
                elfFileChannel.close();
                return 3;
            }
            throw e;
        }
    }

    @Override // com.facebook.soloader.SoSource
    protected final File getSoFileByName(String str) throws IOException {
        File file = new File(this.soDirectory, str);
        if (file.exists()) {
            return file;
        }
        return null;
    }

    private void loadDependencies(String str, ElfByteChannel elfByteChannel, int i, StrictMode.ThreadPolicy threadPolicy) throws IOException {
        String[] dependencies = getDependencies(str, elfByteChannel);
        Log.d("SoLoader", "Loading " + str + "'s dependencies: " + Arrays.toString(dependencies));
        for (String str2 : dependencies) {
            if (!str2.startsWith("/")) {
                SoLoader.loadLibraryBySoNameImpl(str2, null, null, i | 1, threadPolicy);
            }
        }
    }

    private static String[] getDependencies(String str, ElfByteChannel elfByteChannel) throws IOException {
        if (SoLoader.SYSTRACE_LIBRARY_LOADING) {
            Api18TraceUtils.beginTraceSection("SoLoader.getElfDependencies[", str, "]");
        }
        try {
            String[] strArrAwaitGetDepsFromPrecomputedDeps = NativeDeps.awaitGetDepsFromPrecomputedDeps(str);
            if (strArrAwaitGetDepsFromPrecomputedDeps == null) {
                if (elfByteChannel instanceof ElfFileChannel) {
                    strArrAwaitGetDepsFromPrecomputedDeps = MinElf.extract_DT_NEEDED_with_retries((ElfFileChannel) elfByteChannel);
                } else {
                    strArrAwaitGetDepsFromPrecomputedDeps = MinElf.extract_DT_NEEDED_no_retries(elfByteChannel);
                }
            }
            return strArrAwaitGetDepsFromPrecomputedDeps;
        } finally {
            if (SoLoader.SYSTRACE_LIBRARY_LOADING) {
                Trace.endSection();
            }
        }
    }

    @Override // com.facebook.soloader.SoSource
    public String toString() {
        String name;
        try {
            name = String.valueOf(this.soDirectory.getCanonicalPath());
        } catch (IOException unused) {
            name = this.soDirectory.getName();
        }
        return getClass().getName() + "[root = " + name + " flags = " + this.flags + ']';
    }
}
