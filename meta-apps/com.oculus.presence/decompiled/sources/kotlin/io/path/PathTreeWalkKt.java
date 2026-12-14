package kotlin.io.path;

import X.C02000zV;
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.LinkOption;
import java.nio.file.Path;
import java.nio.file.attribute.BasicFileAttributes;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class PathTreeWalkKt {
    public static final boolean createsCycle(PathNode pathNode) {
        boolean isSameFile;
        Object obj;
        for (PathNode pathNode2 = pathNode.parent; pathNode2 != null; pathNode2 = pathNode2.parent) {
            if (pathNode2.key == null || (obj = pathNode.key) == null) {
                try {
                    isSameFile = Files.isSameFile(pathNode2.path, pathNode.path);
                } catch (IOException | SecurityException unused) {
                    continue;
                }
            } else {
                isSameFile = Intrinsics.areEqual(pathNode2.key, obj);
            }
            if (isSameFile) {
                return true;
            }
        }
        return false;
    }

    public static final Object keyOf(Path path, LinkOption[] linkOptionArr) {
        try {
            BasicFileAttributes readAttributes = Files.readAttributes(path, (Class<BasicFileAttributes>) BasicFileAttributes.class, C02000zV.A1b(C02000zV.A1b(linkOptionArr)));
            Intrinsics.A01(readAttributes);
            return readAttributes.fileKey();
        } catch (Throwable unused) {
            return null;
        }
    }
}
