package X;

import android.content.Context;
import android.os.Build;
import android.os.Process;
import java.util.ArrayList;
import java.util.TreeSet;

/* renamed from: X.0dM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05580dM {
    public static boolean A03(Context context, int i) {
        return i == 2 ? A01(context) : A02(context);
    }

    public static boolean A02(Context context) {
        return context != null && (context.getApplicationInfo().flags & 268435456) == 0;
    }

    public static String[] A04() {
        EnumC05610dS enumC05610dS;
        String[] strArr = Build.SUPPORTED_ABIS;
        TreeSet treeSet = new TreeSet();
        if (A00()) {
            treeSet.add(EnumC05610dS.AARCH64.toString());
            enumC05610dS = EnumC05610dS.X86_64;
        } else {
            treeSet.add(EnumC05610dS.ARM.toString());
            enumC05610dS = EnumC05610dS.X86;
        }
        treeSet.add(enumC05610dS.toString());
        ArrayList arrayList = new ArrayList();
        for (String str : strArr) {
            if (treeSet.contains(str)) {
                arrayList.add(str);
            }
        }
        return (String[]) arrayList.toArray(new String[arrayList.size()]);
    }

    public static boolean A00() {
        return Process.is64Bit();
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x003f, code lost:
    
        if (r2.getMethod() != 0) goto L15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0041, code lost:
    
        r3 = true;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean A01(android.content.Context r5) {
        /*
            android.content.pm.ApplicationInfo r0 = r5.getApplicationInfo()
            java.lang.String r1 = r0.sourceDir
            java.io.File r0 = new java.io.File
            r0.<init>(r1)
            java.util.zip.ZipFile r5 = new java.util.zip.ZipFile
            r5.<init>(r0)
            java.util.Enumeration r4 = r5.entries()     // Catch: java.lang.Throwable -> L46
        L14:
            boolean r0 = r4.hasMoreElements()     // Catch: java.lang.Throwable -> L46
            r3 = 0
            if (r0 == 0) goto L42
            java.lang.Object r2 = r4.nextElement()     // Catch: java.lang.Throwable -> L46
            java.util.zip.ZipEntry r2 = (java.util.zip.ZipEntry) r2     // Catch: java.lang.Throwable -> L46
            if (r2 == 0) goto L14
            java.lang.String r1 = r2.getName()     // Catch: java.lang.Throwable -> L46
            java.lang.String r0 = ".so"
            boolean r0 = r1.endsWith(r0)     // Catch: java.lang.Throwable -> L46
            if (r0 == 0) goto L14
            java.lang.String r1 = r2.getName()     // Catch: java.lang.Throwable -> L46
            java.lang.String r0 = "/lib"
            boolean r0 = r1.contains(r0)     // Catch: java.lang.Throwable -> L46
            if (r0 == 0) goto L14
            int r0 = r2.getMethod()     // Catch: java.lang.Throwable -> L46
            if (r0 != 0) goto L42
            r3 = 1
        L42:
            r5.close()
            return r3
        L46:
            r0 = move-exception
            r5.close()     // Catch: java.lang.Throwable -> L4a
        L4a:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05580dM.A01(android.content.Context):boolean");
    }
}
