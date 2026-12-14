package kotlin.io;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import java.io.File;
import java.util.List;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class FilePathComponents {
    public final File root;
    public final List segments;

    public final File component1() {
        return this.root;
    }

    public final List component2() {
        return this.segments;
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof FilePathComponents) {
                FilePathComponents filePathComponents = (FilePathComponents) obj;
                if (!Intrinsics.areEqual(this.root, filePathComponents.root) || !Intrinsics.areEqual(this.segments, filePathComponents.segments)) {
                }
            }
            return false;
        }
        return true;
    }

    public static /* synthetic */ FilePathComponents copy$default(FilePathComponents filePathComponents, File file, List list, int i, Object obj) {
        if ((i & 1) != 0) {
            file = filePathComponents.root;
        }
        if ((i & 2) != 0) {
            list = filePathComponents.segments;
        }
        AnonymousClass000.A1L(file, list);
        return new FilePathComponents(file, list);
    }

    public final String getRootName() {
        String path = this.root.getPath();
        Intrinsics.A01(path);
        return path;
    }

    public final int getSize() {
        return this.segments.size();
    }

    public int hashCode() {
        return AnonymousClass002.A0C(this.segments, this.root.hashCode() * 31);
    }

    public final boolean isRooted() {
        String path = this.root.getPath();
        Intrinsics.A01(path);
        return AnonymousClass000.A1U(path.length());
    }

    public final File subPath(int i, int i2) {
        if (i < 0 || i > i2 || i2 > this.segments.size()) {
            throw AnonymousClass003.A0N();
        }
        List subList = this.segments.subList(i, i2);
        String str = File.separator;
        Intrinsics.A02(str);
        return AnonymousClass002.A0d(CollectionsKt___CollectionsKt.joinToString(subList, str, "", "", -1, "...", null));
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("FilePathComponents(root=");
        A0o.append(this.root);
        A0o.append(", segments=");
        A0o.append(this.segments);
        return AnonymousClass000.A0l(A0o, ')');
    }

    public FilePathComponents(File file, List list) {
        AnonymousClass000.A1N(file, list);
        this.root = file;
        this.segments = list;
    }

    public final FilePathComponents copy(File file, List list) {
        AnonymousClass000.A1L(file, list);
        return new FilePathComponents(file, list);
    }

    public final File getRoot() {
        return this.root;
    }

    public final List getSegments() {
        return this.segments;
    }
}
