package com.facebook.profilo.provider.stacktrace;

import X.C05600dP;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public class ArtCompatibility {
    public static final AtomicReference sIsCompatible;

    public static native boolean nativeCheck(int i);

    static {
        C05600dP.A02("profilo_stacktrace");
        sIsCompatible = new AtomicReference(null);
    }

    /* JADX WARN: Code restructure failed: missing block: B:87:0x00e4, code lost:
    
        if (r1.equals("7.1") != false) goto L57;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x00f3, code lost:
    
        if (r1.equals("7.0") != false) goto L60;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x0102, code lost:
    
        if (r1.equals("6.0") != false) goto L63;
     */
    /* JADX WARN: Code restructure failed: missing block: B:93:0x010f, code lost:
    
        if (r1.equals("5.1") != false) goto L66;
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x011e, code lost:
    
        if (r1.equals("5.0") != false) goto L69;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x012d, code lost:
    
        if (r1.equals("9") != false) goto L72;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0158 A[Catch: IOException -> 0x016b, TryCatch #3 {IOException -> 0x016b, blocks: (B:9:0x0016, B:12:0x0030, B:16:0x014a, B:17:0x014d, B:19:0x0158, B:40:0x016a, B:26:0x0041, B:27:0x0047, B:30:0x0135, B:36:0x0146, B:41:0x004c, B:44:0x012f, B:45:0x0056, B:47:0x005e, B:48:0x0066, B:50:0x006e, B:51:0x0076, B:53:0x007e, B:54:0x0086, B:56:0x008e, B:57:0x0096, B:60:0x00e6, B:61:0x009f, B:64:0x00f5, B:65:0x00a8, B:68:0x0104, B:69:0x00b1, B:72:0x0111, B:73:0x00ba, B:76:0x00c3, B:79:0x0120, B:80:0x00cc, B:83:0x00d5, B:86:0x00de, B:88:0x00ed, B:90:0x00fc, B:92:0x0109, B:94:0x0118, B:96:0x0127), top: B:8:0x0016 }] */
    /* JADX WARN: Removed duplicated region for block: B:21:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r0v56 */
    /* JADX WARN: Type inference failed for: r0v57, types: [int] */
    /* JADX WARN: Type inference failed for: r0v59 */
    /* JADX WARN: Type inference failed for: r0v6, types: [boolean] */
    /* JADX WARN: Type inference failed for: r0v7, types: [java.lang.Throwable] */
    /* JADX WARN: Type inference failed for: r1v2, types: [java.io.FileOutputStream, java.io.OutputStream] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean isCompatible(android.content.Context r7) {
        /*
            Method dump skipped, instructions count: 442
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.profilo.provider.stacktrace.ArtCompatibility.isCompatible(android.content.Context):boolean");
    }
}
