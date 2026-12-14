package com.facebook.soloader;

import android.os.StrictMode;
import android.os.Trace;
import android.util.Log;
import java.io.File;
import java.io.IOException;
import java.util.Arrays;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class DirectorySoSource extends SoSource {
    public final List<String> denyList;
    public final int flags;
    public final File soDirectory;

    public DirectorySoSource(File file, int i) {
        this(file, i, new String[0]);
    }

    public DirectorySoSource(File file, int i, String[] strArr) {
        this.soDirectory = file;
        this.flags = i;
        this.denyList = Arrays.asList(strArr);
    }

    public String[] getDependencies(String str, ElfByteChannel elfByteChannel) throws IOException {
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

    @Override // com.facebook.soloader.SoSource
    @Nullable
    public File getSoFileByName(String str) throws IOException {
        File file = new File(this.soDirectory, str);
        if (file.exists()) {
            return file;
        }
        return null;
    }

    @Override // com.facebook.soloader.SoSource
    public int loadLibrary(String str, int i, StrictMode.ThreadPolicy threadPolicy) throws IOException {
        return loadLibraryFrom(str, i, this.soDirectory, threadPolicy);
    }

    public int loadLibraryFrom(String str, int i, File file, StrictMode.ThreadPolicy threadPolicy) throws IOException {
        if (SoLoader.sSoFileLoader != null) {
            if (this.denyList.contains(str)) {
                Log.d("SoLoader", str + " is on the denyList, skip loading from " + file.getCanonicalPath());
                return 0;
            }
            File soFileByName = getSoFileByName(str);
            if (soFileByName == null) {
                String str2 = str + " not found on " + file.getCanonicalPath();
                return 0;
            }
            Log.d("SoLoader", str + " found on " + file.getCanonicalPath());
            if ((i & 1) != 0 && (this.flags & 2) != 0) {
                Log.d("SoLoader", str + " loaded implicitly");
                return 2;
            }
            ElfFileChannel elfFileChannel = null;
            boolean z = (this.flags & 1) != 0;
            boolean equals = soFileByName.getName().equals(str);
            if (z || !equals) {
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
                String[] dependencies = getDependencies(str, elfFileChannel);
                Log.d("SoLoader", "Loading " + str + "'s dependencies: " + Arrays.toString(dependencies));
                for (String str3 : dependencies) {
                    if (!str3.startsWith("/")) {
                        SoLoader.loadLibraryBySoName(str3, i | 1, threadPolicy);
                    }
                }
            } else {
                Log.d("SoLoader", "Not resolving dependencies for " + str);
            }
            try {
                if (equals) {
                    SoLoader.sSoFileLoader.load(soFileByName.getAbsolutePath(), i);
                } else {
                    SoLoader.sSoFileLoader.loadBytes(soFileByName.getAbsolutePath(), elfFileChannel, i);
                }
                if (elfFileChannel != null) {
                    elfFileChannel.close();
                }
                return 1;
            } catch (UnsatisfiedLinkError e) {
                if (e.getMessage().contains("bad ELF magic")) {
                    Log.d("SoLoader", "Corrupted lib file detected");
                    if (elfFileChannel != null) {
                        elfFileChannel.close();
                    }
                    return 3;
                }
                throw e;
            }
        }
        throw new IllegalStateException("SoLoader.init() not yet called");
    }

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
