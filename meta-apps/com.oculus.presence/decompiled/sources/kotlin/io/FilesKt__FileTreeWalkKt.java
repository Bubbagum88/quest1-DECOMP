package kotlin.io;

import X.AnonymousClass000;
import java.io.File;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public class FilesKt__FileTreeWalkKt extends FilesKt__FileReadWriteKt {
    public static final FileTreeWalk walkBottomUp(File file) {
        Intrinsics.A03(file, 0);
        FileWalkDirection fileWalkDirection = FileWalkDirection.BOTTOM_UP;
        AnonymousClass000.A1L(file, fileWalkDirection);
        return new FileTreeWalk(file, fileWalkDirection);
    }

    public static final FileTreeWalk walkTopDown(File file) {
        Intrinsics.A03(file, 0);
        FileWalkDirection fileWalkDirection = FileWalkDirection.TOP_DOWN;
        AnonymousClass000.A1L(file, fileWalkDirection);
        return new FileTreeWalk(file, fileWalkDirection);
    }

    public static /* synthetic */ FileTreeWalk walk$default(File file, FileWalkDirection fileWalkDirection, int i, Object obj) {
        if ((i & 1) != 0) {
            fileWalkDirection = FileWalkDirection.TOP_DOWN;
        }
        AnonymousClass000.A1L(file, fileWalkDirection);
        return new FileTreeWalk(file, fileWalkDirection);
    }

    public static final FileTreeWalk walk(File file, FileWalkDirection fileWalkDirection) {
        AnonymousClass000.A1L(file, fileWalkDirection);
        return new FileTreeWalk(file, fileWalkDirection);
    }
}
