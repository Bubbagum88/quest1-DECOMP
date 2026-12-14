package kotlin.io.path;

import java.nio.file.Path;
import java.util.Iterator;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class PathNode {
    public Iterator contentIterator;
    public final Object key;
    public final PathNode parent;
    public final Path path;

    public PathNode(Path path, Object obj, PathNode pathNode) {
        Intrinsics.A03(path, 1);
        this.path = path;
        this.key = obj;
        this.parent = pathNode;
    }

    public final Iterator getContentIterator() {
        return this.contentIterator;
    }

    public final Object getKey() {
        return this.key;
    }

    public final PathNode getParent() {
        return this.parent;
    }

    public final Path getPath() {
        return this.path;
    }

    public final void setContentIterator(Iterator it) {
        this.contentIterator = it;
    }
}
