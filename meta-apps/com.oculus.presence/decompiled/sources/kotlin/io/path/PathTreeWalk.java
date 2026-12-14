package kotlin.io.path;

import X.AnonymousClass000;
import X.C02000zV;
import java.nio.file.FileSystemLoopException;
import java.nio.file.Files;
import java.nio.file.LinkOption;
import java.nio.file.Path;
import java.util.Iterator;
import kotlin.Unit;
import kotlin.collections.ArraysKt___ArraysKt;
import kotlin.coroutines.Continuation;
import kotlin.jvm.functions.Function1;
import kotlin.sequences.Sequence;
import kotlin.sequences.SequenceScope;
import kotlin.sequences.SequencesKt__SequenceBuilderKt;

/* loaded from: classes2.dex */
public final class PathTreeWalk implements Sequence {
    public final PathWalkOption[] options;
    public final Path start;

    private final Iterator bfsIterator() {
        return SequencesKt__SequenceBuilderKt.iterator(new PathTreeWalk$bfsIterator$1(this, null));
    }

    private final Iterator dfsIterator() {
        return SequencesKt__SequenceBuilderKt.iterator(new PathTreeWalk$dfsIterator$1(this, null));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean getFollowLinks() {
        return ArraysKt___ArraysKt.contains(this.options, PathWalkOption.FOLLOW_LINKS);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean getIncludeDirectories() {
        return ArraysKt___ArraysKt.contains(this.options, PathWalkOption.INCLUDE_DIRECTORIES);
    }

    private final boolean isBFS() {
        return ArraysKt___ArraysKt.contains(this.options, PathWalkOption.BREADTH_FIRST);
    }

    private final Object yieldIfNeeded(SequenceScope sequenceScope, PathNode pathNode, DirectoryEntriesReader directoryEntriesReader, Function1 function1, Continuation continuation) {
        Path path = pathNode.path;
        if (Files.isDirectory(path, C02000zV.A1b(C02000zV.A1b(getLinkOptions())))) {
            if (PathTreeWalkKt.createsCycle(pathNode)) {
                throw new FileSystemLoopException(path.toString());
            }
            if (getIncludeDirectories()) {
                sequenceScope.yield(path, continuation);
            }
            if (Files.isDirectory(path, C02000zV.A1b(C02000zV.A1b(getLinkOptions())))) {
                function1.invoke(directoryEntriesReader.readEntries(pathNode));
            }
        } else if (C02000zV.A1W(path)) {
            sequenceScope.yield(path, continuation);
        }
        return Unit.INSTANCE;
    }

    public PathTreeWalk(Path path, PathWalkOption[] pathWalkOptionArr) {
        AnonymousClass000.A1N(path, pathWalkOptionArr);
        this.start = path;
        this.options = pathWalkOptionArr;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final LinkOption[] getLinkOptions() {
        return getFollowLinks() ? LinkFollowing.followLinkOption : LinkFollowing.nofollowLinkOption;
    }

    @Override // kotlin.sequences.Sequence
    public Iterator iterator() {
        return isBFS() ? bfsIterator() : dfsIterator();
    }
}
