package kotlin.io.path;

import X.AnonymousClass000;
import java.nio.file.FileVisitResult;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.SimpleFileVisitor;
import java.nio.file.attribute.BasicFileAttributes;
import java.util.List;
import kotlin.collections.ArrayDeque;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class DirectoryEntriesReader extends SimpleFileVisitor {
    public PathNode directoryNode;
    public ArrayDeque entries = new ArrayDeque();
    public final boolean followLinks;

    public final List readEntries(PathNode pathNode) {
        Intrinsics.A03(pathNode, 0);
        this.directoryNode = pathNode;
        Files.walkFileTree(pathNode.path, this.followLinks ? LinkFollowing.followVisitOption : LinkFollowing.nofollowVisitOption, 1, this);
        this.entries.removeFirst();
        ArrayDeque arrayDeque = this.entries;
        this.entries = new ArrayDeque();
        return arrayDeque;
    }

    public final boolean getFollowLinks() {
        return this.followLinks;
    }

    public DirectoryEntriesReader(boolean z) {
        this.followLinks = z;
    }

    @Override // java.nio.file.SimpleFileVisitor, java.nio.file.FileVisitor
    public FileVisitResult preVisitDirectory(Path path, BasicFileAttributes basicFileAttributes) {
        AnonymousClass000.A1L(path, basicFileAttributes);
        this.entries.add(new PathNode(path, basicFileAttributes.fileKey(), this.directoryNode));
        FileVisitResult preVisitDirectory = super.preVisitDirectory((DirectoryEntriesReader) path, basicFileAttributes);
        Intrinsics.A01(preVisitDirectory);
        return preVisitDirectory;
    }

    @Override // java.nio.file.SimpleFileVisitor, java.nio.file.FileVisitor
    public FileVisitResult visitFile(Path path, BasicFileAttributes basicFileAttributes) {
        AnonymousClass000.A1L(path, basicFileAttributes);
        this.entries.add(new PathNode(path, null, this.directoryNode));
        FileVisitResult visitFile = super.visitFile((DirectoryEntriesReader) path, basicFileAttributes);
        Intrinsics.A01(visitFile);
        return visitFile;
    }
}
