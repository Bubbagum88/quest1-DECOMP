package kotlin;

import java.io.File;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"kotlin/io/FilesKt__FilePathComponentsKt", "kotlin/io/FilesKt__FileReadWriteKt", "kotlin/io/FilesKt__FileTreeWalkKt", "kotlin/io/FilesKt__UtilsKt"}, k = 4, mv = {1, 7, 1}, xi = 49)
/* renamed from: X.03f, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03f extends C0AI {
    public static final boolean A00(@NotNull File file) {
        C0AJ c0aj = new C0AJ(new C01290If(file, C0ZV.BOTTOM_UP));
        while (true) {
            boolean z = true;
            while (c0aj.hasNext()) {
                File next = c0aj.next();
                if (!next.delete() && next.exists()) {
                    z = false;
                } else {
                    if (z) {
                        break;
                    }
                    z = false;
                }
            }
            return z;
        }
    }
}
