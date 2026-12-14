package com.facebook.profilo.mmapbuf.core;

import X.C05600dP;
import X.C0LS;
import com.facebook.jni.HybridData;
import java.io.File;

/* loaded from: classes.dex */
public class MmapBufferManager {
    public final C0LS mFileHelper;
    public final HybridData mHybridData = initHybrid();

    public static native HybridData initHybrid();

    private native Buffer nativeAllocateBuffer(int i);

    private native Buffer nativeAllocateBuffer(int i, String str);

    private native boolean nativeDeallocateBuffer(Buffer buffer);

    public synchronized boolean deallocateBuffer(Buffer buffer) {
        return nativeDeallocateBuffer(buffer);
    }

    static {
        C05600dP.A02("profilo_mmapbuf");
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0027, code lost:
    
        if (r1 <= r0) goto L23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x0029, code lost:
    
        r0 = "_";
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0041, code lost:
    
        if (r1 != '.') goto L13;
     */
    /* JADX WARN: Removed duplicated region for block: B:17:0x003f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.facebook.profilo.mmapbuf.core.Buffer allocateBuffer(int r7, boolean r8) {
        /*
            r6 = this;
            if (r8 == 0) goto L7a
            java.util.UUID r0 = java.util.UUID.randomUUID()
            java.lang.String r5 = r0.toString()
            int r4 = r5.length()
            java.lang.StringBuilder r3 = X.AnonymousClass001.A0N(r4)
            r2 = 0
        L13:
            if (r2 >= r4) goto L48
            char r1 = r5.charAt(r2)
            r0 = 65
            if (r1 < r0) goto L34
            r0 = 90
            if (r1 <= r0) goto L43
            r0 = 97
            if (r1 < r0) goto L31
            r0 = 122(0x7a, float:1.71E-43)
        L27:
            if (r1 <= r0) goto L43
        L29:
            java.lang.String r0 = "_"
        L2b:
            r3.append(r0)
            int r2 = r2 + 1
            goto L13
        L31:
            r0 = 95
            goto L3d
        L34:
            r0 = 48
            if (r1 < r0) goto L3b
            r0 = 57
            goto L27
        L3b:
            r0 = 45
        L3d:
            if (r1 == r0) goto L43
            r0 = 46
            if (r1 != r0) goto L29
        L43:
            java.lang.Character r0 = java.lang.Character.valueOf(r1)
            goto L2b
        L48:
            java.lang.String r0 = r3.toString()
            java.lang.String r1 = ".buff"
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0g(r0)
            java.lang.String r3 = X.AnonymousClass000.A0P(r1, r0)
            X.0LS r0 = r6.mFileHelper
            java.io.File r1 = r0.A00
            boolean r0 = r1.exists()
            r2 = 0
            if (r0 != 0) goto L69
            boolean r0 = r1.mkdirs()
            if (r0 != 0) goto L69
        L67:
            r0 = 0
            return r0
        L69:
            java.lang.String r1 = r1.getCanonicalPath()     // Catch: java.io.IOException -> L73
            java.lang.String r0 = java.io.File.separator     // Catch: java.io.IOException -> L73
            java.lang.String r2 = X.C000200j.A0H(r1, r0, r3)     // Catch: java.io.IOException -> L73
        L73:
            if (r2 == 0) goto L67
            com.facebook.profilo.mmapbuf.core.Buffer r0 = r6.nativeAllocateBuffer(r7, r2)
            return r0
        L7a:
            com.facebook.profilo.mmapbuf.core.Buffer r0 = r6.nativeAllocateBuffer(r7)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.profilo.mmapbuf.core.MmapBufferManager.allocateBuffer(int, boolean):com.facebook.profilo.mmapbuf.core.Buffer");
    }

    public MmapBufferManager(File file) {
        this.mFileHelper = new C0LS(file);
    }
}
