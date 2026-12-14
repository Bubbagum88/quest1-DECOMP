package kotlin.io;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C00170Hu;
import java.io.File;
import java.util.ArrayDeque;
import java.util.Iterator;
import kotlin.NoWhenBranchMatchedException;
import kotlin._Assertions;
import kotlin.collections.AbstractIterator;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.IntCompanionObject;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.Sequence;

/* loaded from: classes.dex */
public final class FileTreeWalk implements Sequence {
    public final FileWalkDirection direction;
    public final int maxDepth;
    public final Function1 onEnter;
    public final Function2 onFail;
    public final Function1 onLeave;
    public final File start;

    public abstract class DirectoryState extends WalkState {
        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public DirectoryState(File file) {
            super(file);
            Intrinsics.A03(file, 1);
            if (_Assertions.ENABLED && !file.isDirectory()) {
                throw AnonymousClass003.A0M("rootDir must be verified to be directory beforehand.");
            }
        }
    }

    public final class FileTreeWalkIterator extends AbstractIterator {
        public final ArrayDeque state = new ArrayDeque();

        public final class BottomUpDirectoryState extends DirectoryState {
            public boolean failed;
            public int fileIndex;
            public File[] fileList;
            public boolean rootVisited;
            public final /* synthetic */ FileTreeWalkIterator this$0;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            public BottomUpDirectoryState(FileTreeWalkIterator fileTreeWalkIterator, File file) {
                super(file);
                Intrinsics.A03(file, 2);
                this.this$0 = fileTreeWalkIterator;
            }

            @Override // kotlin.io.FileTreeWalk.WalkState
            public File step() {
                int i;
                if (!this.failed && this.fileList == null) {
                    Function1 function1 = FileTreeWalk.this.onEnter;
                    if (function1 == null || AnonymousClass000.A1b(this.root, function1)) {
                        File[] listFiles = this.root.listFiles();
                        this.fileList = listFiles;
                        if (listFiles == null) {
                            Function2 function2 = FileTreeWalk.this.onFail;
                            if (function2 != null) {
                                File file = this.root;
                                function2.invoke(file, new AccessDeniedException(file, null, "Cannot list files in a directory"));
                            }
                            this.failed = true;
                        }
                    }
                    return null;
                }
                File[] fileArr = this.fileList;
                if (fileArr != null && (i = this.fileIndex) < fileArr.length) {
                    this.fileIndex = i + 1;
                    return fileArr[i];
                }
                if (!this.rootVisited) {
                    this.rootVisited = true;
                    return this.root;
                }
                Function1 function12 = FileTreeWalk.this.onLeave;
                if (function12 != null) {
                    function12.invoke(this.root);
                    return null;
                }
                return null;
            }
        }

        public final class SingleFileState extends WalkState {
            public final /* synthetic */ FileTreeWalkIterator this$0;
            public boolean visited;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            public SingleFileState(FileTreeWalkIterator fileTreeWalkIterator, File file) {
                super(file);
                Intrinsics.A03(file, 2);
                this.this$0 = fileTreeWalkIterator;
                boolean z = _Assertions.ENABLED;
                if (z) {
                    boolean isFile = file.isFile();
                    if (z && !isFile) {
                        throw AnonymousClass003.A0M("rootFile must be verified to be file beforehand.");
                    }
                }
            }

            @Override // kotlin.io.FileTreeWalk.WalkState
            public File step() {
                if (this.visited) {
                    return null;
                }
                this.visited = true;
                return this.root;
            }
        }

        public final class TopDownDirectoryState extends DirectoryState {
            public int fileIndex;
            public File[] fileList;
            public boolean rootVisited;
            public final /* synthetic */ FileTreeWalkIterator this$0;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            public TopDownDirectoryState(FileTreeWalkIterator fileTreeWalkIterator, File file) {
                super(file);
                Intrinsics.A03(file, 2);
                this.this$0 = fileTreeWalkIterator;
            }

            /* JADX WARN: Code restructure failed: missing block: B:14:0x001e, code lost:
            
                if (r5.fileIndex < r2.length) goto L13;
             */
            /* JADX WARN: Code restructure failed: missing block: B:15:0x0020, code lost:
            
                r1 = r5.fileIndex;
                r5.fileIndex = r1 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:16:0x0028, code lost:
            
                return r2[r1];
             */
            /* JADX WARN: Code restructure failed: missing block: B:29:0x004c, code lost:
            
                if (r2.length != 0) goto L13;
             */
            @Override // kotlin.io.FileTreeWalk.WalkState
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public java.io.File step() {
                /*
                    r5 = this;
                    boolean r0 = r5.rootVisited
                    r4 = 0
                    if (r0 != 0) goto L17
                    kotlin.io.FileTreeWalk$FileTreeWalkIterator r0 = r5.this$0
                    kotlin.io.FileTreeWalk r0 = kotlin.io.FileTreeWalk.this
                    kotlin.jvm.functions.Function1 r2 = r0.onEnter
                    r1 = 1
                    if (r2 == 0) goto L5c
                    java.io.File r0 = r5.root
                    boolean r0 = X.AnonymousClass000.A1b(r0, r2)
                    if (r0 != 0) goto L5c
                L16:
                    return r4
                L17:
                    java.io.File[] r2 = r5.fileList
                    if (r2 == 0) goto L29
                    int r1 = r5.fileIndex
                    int r0 = r2.length
                    if (r1 >= r0) goto L4e
                L20:
                    int r1 = r5.fileIndex
                    int r0 = r1 + 1
                    r5.fileIndex = r0
                    r4 = r2[r1]
                    return r4
                L29:
                    java.io.File r0 = r5.root
                    java.io.File[] r0 = r0.listFiles()
                    r5.fileList = r0
                    if (r0 != 0) goto L47
                    kotlin.io.FileTreeWalk$FileTreeWalkIterator r0 = r5.this$0
                    kotlin.io.FileTreeWalk r0 = kotlin.io.FileTreeWalk.this
                    kotlin.jvm.functions.Function2 r3 = r0.onFail
                    if (r3 == 0) goto L47
                    java.io.File r2 = r5.root
                    java.lang.String r1 = "Cannot list files in a directory"
                    kotlin.io.AccessDeniedException r0 = new kotlin.io.AccessDeniedException
                    r0.<init>(r2, r4, r1)
                    r3.invoke(r2, r0)
                L47:
                    java.io.File[] r2 = r5.fileList
                    if (r2 == 0) goto L4e
                    int r0 = r2.length
                    if (r0 != 0) goto L20
                L4e:
                    kotlin.io.FileTreeWalk$FileTreeWalkIterator r0 = r5.this$0
                    kotlin.io.FileTreeWalk r0 = kotlin.io.FileTreeWalk.this
                    kotlin.jvm.functions.Function1 r1 = r0.onLeave
                    if (r1 == 0) goto L16
                    java.io.File r0 = r5.root
                    r1.invoke(r0)
                    return r4
                L5c:
                    r5.rootVisited = r1
                    java.io.File r4 = r5.root
                    return r4
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.io.FileTreeWalk.FileTreeWalkIterator.TopDownDirectoryState.step():java.io.File");
            }
        }

        public final /* synthetic */ class WhenMappings {
            public static final /* synthetic */ int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[FileWalkDirection.values().length];
                try {
                    AnonymousClass001.A1L(FileWalkDirection.TOP_DOWN, iArr);
                } catch (NoSuchFieldError unused) {
                }
                try {
                    AnonymousClass001.A1M(FileWalkDirection.BOTTOM_UP, iArr);
                } catch (NoSuchFieldError unused2) {
                }
                $EnumSwitchMapping$0 = iArr;
            }
        }

        public FileTreeWalkIterator() {
            if (FileTreeWalk.this.start.isDirectory()) {
                this.state.push(directoryState(FileTreeWalk.this.start));
            } else if (FileTreeWalk.this.start.isFile()) {
                this.state.push(new SingleFileState(this, FileTreeWalk.this.start));
            } else {
                done();
            }
        }

        private final DirectoryState directoryState(File file) {
            switch (FileTreeWalk.this.direction.ordinal()) {
                case 0:
                    return new TopDownDirectoryState(this, file);
                case 1:
                    return new BottomUpDirectoryState(this, file);
                default:
                    throw new NoWhenBranchMatchedException();
            }
        }

        private final File gotoNext() {
            while (true) {
                WalkState walkState = (WalkState) this.state.peek();
                if (walkState == null) {
                    return null;
                }
                File step = walkState.step();
                if (step == null) {
                    this.state.pop();
                } else {
                    if (step.equals(walkState.root) || !step.isDirectory() || this.state.size() >= FileTreeWalk.this.maxDepth) {
                        return step;
                    }
                    this.state.push(directoryState(step));
                }
            }
        }

        @Override // kotlin.collections.AbstractIterator
        public void computeNext() {
            File gotoNext = gotoNext();
            if (gotoNext != null) {
                setNext(gotoNext);
            } else {
                done();
            }
        }
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public FileTreeWalk(File file, FileWalkDirection fileWalkDirection) {
        this(file, fileWalkDirection, null, null, null, IntCompanionObject.MAX_VALUE);
        AnonymousClass000.A1N(file, fileWalkDirection);
    }

    public final FileTreeWalk maxDepth(int i) {
        if (i > 0) {
            return new FileTreeWalk(this.start, this.direction, this.onEnter, this.onLeave, this.onFail, i);
        }
        throw AnonymousClass000.A0X(C00170Hu.A06("depth must be positive, but was ", i, '.'));
    }

    public final FileTreeWalk onEnter(Function1 function1) {
        Intrinsics.A03(function1, 0);
        return new FileTreeWalk(this.start, this.direction, function1, this.onLeave, this.onFail, this.maxDepth);
    }

    public final FileTreeWalk onFail(Function2 function2) {
        Intrinsics.A03(function2, 0);
        return new FileTreeWalk(this.start, this.direction, this.onEnter, this.onLeave, function2, this.maxDepth);
    }

    public final FileTreeWalk onLeave(Function1 function1) {
        Intrinsics.A03(function1, 0);
        return new FileTreeWalk(this.start, this.direction, this.onEnter, function1, this.onFail, this.maxDepth);
    }

    public abstract class WalkState {
        public final File root;

        public WalkState(File file) {
            Intrinsics.A03(file, 1);
            this.root = file;
        }

        public abstract File step();

        public final File getRoot() {
            return this.root;
        }
    }

    @Override // kotlin.sequences.Sequence
    public Iterator iterator() {
        return new FileTreeWalkIterator();
    }

    public FileTreeWalk(File file, FileWalkDirection fileWalkDirection, Function1 function1, Function1 function12, Function2 function2, int i) {
        this.start = file;
        this.direction = fileWalkDirection;
        this.onEnter = function1;
        this.onLeave = function12;
        this.onFail = function2;
        this.maxDepth = i;
    }

    public /* synthetic */ FileTreeWalk(File file, FileWalkDirection fileWalkDirection, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(file, (i & 2) != 0 ? FileWalkDirection.TOP_DOWN : fileWalkDirection);
    }

    public /* synthetic */ FileTreeWalk(File file, FileWalkDirection fileWalkDirection, Function1 function1, Function1 function12, Function2 function2, int i, int i2, DefaultConstructorMarker defaultConstructorMarker) {
        this(file, (i2 & 2) != 0 ? FileWalkDirection.TOP_DOWN : fileWalkDirection, function1, function12, function2, (i2 & 32) != 0 ? IntCompanionObject.MAX_VALUE : i);
    }
}
