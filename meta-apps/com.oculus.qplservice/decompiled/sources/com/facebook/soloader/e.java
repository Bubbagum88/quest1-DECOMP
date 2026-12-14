package com.facebook.soloader;

import android.os.StrictMode;
import android.os.Trace;
import java.io.File;
import java.io.IOException;
import java.util.Arrays;
import java.util.List;
import javax.annotation.Nullable;

/* compiled from: DirectorySoSource.java */
/* loaded from: classes.dex */
public class e extends r {
    protected final File b;
    protected final int c;
    protected final List<String> d;

    public e(File file, int i) {
        this(file, i, new String[0]);
    }

    public e(File file, int i, String[] strArr) {
        this.b = file;
        this.c = i;
        this.d = Arrays.asList(strArr);
    }

    @Override // com.facebook.soloader.r
    public int a(String str, int i, StrictMode.ThreadPolicy threadPolicy) {
        return a(str, i, this.b, threadPolicy);
    }

    protected final int a(String str, int i, File file, StrictMode.ThreadPolicy threadPolicy) {
        if (p.b == null) {
            throw new IllegalStateException("SoLoader.init() not yet called");
        }
        if (this.d.contains(str)) {
            StringBuilder sb = new StringBuilder();
            sb.append(str);
            sb.append(" is on the denyList, skip loading from ");
            sb.append(file.getCanonicalPath());
            return 0;
        }
        File a = a(str);
        if (a == null) {
            StringBuilder sb2 = new StringBuilder();
            sb2.append(str);
            sb2.append(" not found on ");
            sb2.append(file.getCanonicalPath());
            return 0;
        }
        StringBuilder sb3 = new StringBuilder();
        sb3.append(str);
        sb3.append(" found on ");
        sb3.append(file.getCanonicalPath());
        if ((i & 1) != 0 && (this.c & 2) != 0) {
            StringBuilder sb4 = new StringBuilder();
            sb4.append(str);
            sb4.append(" loaded implicitly");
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
        }
        try {
            if (equals) {
                p.b.a(a.getAbsolutePath(), i);
            } else {
                o oVar = p.b;
                a.getAbsolutePath();
                oVar.a();
            }
            if (gVar != null) {
                gVar.close();
            }
            return 1;
        } catch (UnsatisfiedLinkError e) {
            if (!e.getMessage().contains("bad ELF magic")) {
                throw e;
            }
            if (gVar == null) {
                return 3;
            }
            gVar.close();
            return 3;
        }
    }

    @Override // com.facebook.soloader.r
    @Nullable
    protected final File a(String str) {
        File file = new File(this.b, str);
        if (file.exists()) {
            return file;
        }
        return null;
    }

    private static void a(String str, f fVar, int i, StrictMode.ThreadPolicy threadPolicy) {
        String[] a = a(str, fVar);
        StringBuilder sb = new StringBuilder("Loading ");
        sb.append(str);
        sb.append("'s dependencies: ");
        sb.append(Arrays.toString(a));
        for (String str2 : a) {
            if (!str2.startsWith("/")) {
                p.a(str2, i | 1, threadPolicy);
            }
        }
    }

    private static String[] a(String str, f fVar) {
        if (p.a) {
            a.a("SoLoader.getElfDependencies[", str, "]");
        }
        try {
            return m.a(str, fVar);
        } finally {
            if (p.a) {
                Trace.endSection();
            }
        }
    }

    @Override // com.facebook.soloader.r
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
