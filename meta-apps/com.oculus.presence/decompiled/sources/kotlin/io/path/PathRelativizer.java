package kotlin.io.path;

import java.nio.file.Path;
import java.nio.file.Paths;

/* loaded from: classes2.dex */
public final class PathRelativizer {
    public static final PathRelativizer INSTANCE = new PathRelativizer();
    public static final Path emptyPath = Paths.get("", new String[0]);
    public static final Path parentPath = Paths.get("..", new String[0]);

    /* JADX WARN: Code restructure failed: missing block: B:16:0x004b, code lost:
    
        if (r7.equals(kotlin.io.path.PathRelativizer.emptyPath) != false) goto L15;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.nio.file.Path tryRelativeTo(java.nio.file.Path r9, java.nio.file.Path r10) {
        /*
            r8 = this;
            boolean r4 = X.AnonymousClass000.A1Y(r9, r10)
            java.nio.file.Path r7 = r10.normalize()
            java.nio.file.Path r5 = r9.normalize()
            java.nio.file.Path r6 = r7.relativize(r5)
            int r1 = r7.getNameCount()
            int r0 = r5.getNameCount()
            int r3 = java.lang.Math.min(r1, r0)
            r2 = 0
        L1d:
            if (r2 >= r3) goto L3f
            java.nio.file.Path r0 = r7.getName(r2)
            java.nio.file.Path r1 = kotlin.io.path.PathRelativizer.parentPath
            boolean r0 = kotlin.jvm.internal.Intrinsics.areEqual(r0, r1)
            if (r0 == 0) goto L3f
            java.nio.file.Path r0 = r5.getName(r2)
            boolean r0 = kotlin.jvm.internal.Intrinsics.areEqual(r0, r1)
            if (r0 == 0) goto L38
            int r2 = r2 + 1
            goto L1d
        L38:
            java.lang.String r0 = "Unable to compute relative path"
            java.lang.IllegalArgumentException r3 = X.AnonymousClass000.A0X(r0)
            throw r3
        L3f:
            boolean r0 = r5.equals(r7)
            if (r0 != 0) goto L4e
            java.nio.file.Path r0 = kotlin.io.path.PathRelativizer.emptyPath
            boolean r0 = r7.equals(r0)
            if (r0 == 0) goto L4e
        L4d:
            return r5
        L4e:
            java.lang.String r1 = r6.toString()
            java.nio.file.FileSystem r0 = r6.getFileSystem()
            java.lang.String r0 = r0.getSeparator()
            kotlin.jvm.internal.Intrinsics.A01(r0)
            r3 = 0
            boolean r0 = kotlin.text.StringsKt__StringsJVMKt.endsWith(r1, r0, r4)
            if (r0 == 0) goto L86
            java.nio.file.FileSystem r2 = r6.getFileSystem()
            java.nio.file.FileSystem r0 = r6.getFileSystem()
            java.lang.String r0 = r0.getSeparator()
            int r0 = r0.length()
            java.lang.String r1 = kotlin.text.StringsKt___StringsKt.dropLast(r1, r0)
            java.lang.String[] r0 = new java.lang.String[r4]
            java.nio.file.Path r5 = r2.getPath(r1, r0)
            if (r5 != 0) goto L4d
            java.lang.String r0 = "UNKNOWN"
            kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r5, r0)
            throw r3
        L86:
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.io.path.PathRelativizer.tryRelativeTo(java.nio.file.Path, java.nio.file.Path):java.nio.file.Path");
    }
}
