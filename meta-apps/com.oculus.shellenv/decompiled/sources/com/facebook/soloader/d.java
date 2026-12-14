package com.facebook.soloader;

import android.os.StrictMode;
import android.os.Trace;
import java.io.File;
import java.io.IOException;
import java.util.Arrays;
import java.util.List;

/* loaded from: classes.dex */
public class d extends p {

    /* renamed from: a, reason: collision with root package name */
    protected final File f57a;
    private int b;
    private List c;

    public d(File file, int i) {
        this(file, i, new String[0]);
    }

    public d(File file, int i, String[] strArr) {
        this.f57a = file;
        this.b = i;
        this.c = Arrays.asList(strArr);
    }

    private void a(String str, e eVar, int i, StrictMode.ThreadPolicy threadPolicy) {
        String[] a2 = a(str, eVar);
        StringBuilder sb = new StringBuilder("Loading ");
        sb.append(str);
        sb.append("'s dependencies: ");
        sb.append(Arrays.toString(a2));
        for (String str2 : a2) {
            if (!str2.startsWith("/")) {
                n.a(str2, i | 1, threadPolicy);
            }
        }
    }

    private static String[] a(String str, e eVar) {
        if (n.f69a) {
            k.a("SoLoader.getElfDependencies[", str, "]");
        }
        try {
            return l.a(str, eVar);
        } finally {
            if (n.f69a) {
                Trace.endSection();
            }
        }
    }

    @Override // com.facebook.soloader.p
    public int a(String str, int i, StrictMode.ThreadPolicy threadPolicy) {
        return a(str, i, this.f57a, threadPolicy);
    }

    protected final int a(String str, int i, File file, StrictMode.ThreadPolicy threadPolicy) {
        StringBuilder sb;
        String str2;
        if (n.b == null) {
            throw new IllegalStateException("SoLoader.init() not yet called");
        }
        if (this.c.contains(str)) {
            sb = new StringBuilder();
            sb.append(str);
            str2 = " is on the denyList, skip loading from ";
        } else {
            File a2 = a(str);
            if (a2 != null) {
                StringBuilder sb2 = new StringBuilder();
                sb2.append(str);
                sb2.append(" found on ");
                sb2.append(file.getCanonicalPath());
                if ((i & 1) != 0 && (this.b & 2) != 0) {
                    StringBuilder sb3 = new StringBuilder();
                    sb3.append(str);
                    sb3.append(" loaded implicitly");
                    return 2;
                }
                f fVar = null;
                boolean z = (this.b & 1) != 0;
                boolean equals = a2.getName().equals(str);
                if (z || !equals) {
                    try {
                        fVar = new f(a2);
                    } catch (Throwable th) {
                        if (fVar != null) {
                            fVar.close();
                        }
                        throw th;
                    }
                }
                if (z) {
                    a(str, fVar, i, threadPolicy);
                } else {
                    new StringBuilder("Not resolving dependencies for ").append(str);
                }
                try {
                    if (equals) {
                        n.b.a(a2.getAbsolutePath(), i);
                    } else {
                        m mVar = n.b;
                        a2.getAbsolutePath();
                        mVar.a();
                    }
                    if (fVar != null) {
                        fVar.close();
                    }
                    return 1;
                } catch (UnsatisfiedLinkError e) {
                    if (!e.getMessage().contains("bad ELF magic")) {
                        throw e;
                    }
                    if (fVar == null) {
                        return 3;
                    }
                    fVar.close();
                    return 3;
                }
            }
            sb = new StringBuilder();
            sb.append(str);
            str2 = " not found on ";
        }
        sb.append(str2);
        sb.append(file.getCanonicalPath());
        return 0;
    }

    @Override // com.facebook.soloader.p
    protected final File a(String str) {
        File file = new File(this.f57a, str);
        if (file.exists()) {
            return file;
        }
        return null;
    }

    @Override // com.facebook.soloader.p
    public String toString() {
        String name;
        try {
            name = String.valueOf(this.f57a.getCanonicalPath());
        } catch (IOException unused) {
            name = this.f57a.getName();
        }
        return getClass().getName() + "[root = " + name + " flags = " + this.b + ']';
    }
}
