package com.facebook.soloader;

import android.os.StrictMode;
import android.os.Trace;
import android.util.Log;
import java.io.File;
import java.io.IOException;
import java.util.Arrays;
import java.util.List;

/* loaded from: classes.dex */
public class e extends q {
    protected final File b;
    protected final int c;
    protected final List d;

    public e(File file, int i) {
        this(file, i, new String[0]);
    }

    public e(File file, int i, String[] strArr) {
        this.b = file;
        this.c = i;
        this.d = Arrays.asList(strArr);
    }

    private void a(String str, f fVar, int i, StrictMode.ThreadPolicy threadPolicy) {
        String[] a = a(str, fVar);
        Log.d("SoLoader", "Loading lib dependencies: " + Arrays.toString(a));
        for (String str2 : a) {
            if (!str2.startsWith("/")) {
                o.a(str2, i | 1, threadPolicy);
            }
        }
    }

    private static String[] a(String str, f fVar) {
        if (o.a) {
            a.a("SoLoader.getElfDependencies[", str, "]");
        }
        try {
            return l.a(fVar);
        } finally {
            if (o.a) {
                Trace.endSection();
            }
        }
    }

    @Override // com.facebook.soloader.q
    public int a(String str, int i, StrictMode.ThreadPolicy threadPolicy) {
        return a(str, i, this.b, threadPolicy);
    }

    protected final int a(String str, int i, File file, StrictMode.ThreadPolicy threadPolicy) {
        StringBuilder sb;
        String str2;
        if (o.b == null) {
            throw new IllegalStateException("SoLoader.init() not yet called");
        }
        if (this.d.contains(str)) {
            sb = new StringBuilder();
            sb.append(str);
            str2 = " is on the denyList, skip loading from ";
        } else {
            File a = a(str);
            if (a != null) {
                Log.d("SoLoader", str + " found on " + file.getCanonicalPath());
                if ((i & 1) != 0 && (this.c & 2) != 0) {
                    Log.d("SoLoader", str + " loaded implicitly");
                    return 2;
                }
                g gVar = null;
                boolean z = (this.c & 1) != 0;
                boolean equals = a.getName().equals(str);
                if (z || !equals) {
                    try {
                        gVar = new g(a);
                    } catch (Throwable th) {
                        if (gVar != null) {
                            gVar.close();
                        }
                        throw th;
                    }
                }
                if (z) {
                    a(str, gVar, i, threadPolicy);
                } else {
                    Log.d("SoLoader", "Not resolving dependencies for " + str);
                }
                try {
                    if (equals) {
                        o.b.a(a.getAbsolutePath(), i);
                    } else {
                        n nVar = o.b;
                        a.getAbsolutePath();
                        nVar.a();
                    }
                    if (gVar != null) {
                        gVar.close();
                    }
                    return 1;
                } catch (UnsatisfiedLinkError e) {
                    if (!e.getMessage().contains("bad ELF magic")) {
                        throw e;
                    }
                    Log.d("SoLoader", "Corrupted lib file detected");
                    if (gVar == null) {
                        return 3;
                    }
                    gVar.close();
                    return 3;
                }
            }
            sb = new StringBuilder();
            sb.append(str);
            str2 = " not found on ";
        }
        sb.append(str2);
        sb.append(file.getCanonicalPath());
        Log.d("SoLoader", sb.toString());
        return 0;
    }

    @Override // com.facebook.soloader.q
    protected final File a(String str) {
        File file = new File(this.b, str);
        if (file.exists()) {
            return file;
        }
        return null;
    }

    @Override // com.facebook.soloader.q
    public String toString() {
        String name;
        try {
            name = String.valueOf(this.b.getCanonicalPath());
        } catch (IOException unused) {
            name = this.b.getName();
        }
        return getClass().getName() + "[root = " + name + " flags = " + this.c + ']';
    }
}
