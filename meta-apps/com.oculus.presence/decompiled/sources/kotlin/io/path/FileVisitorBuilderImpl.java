package kotlin.io.path;

import X.AnonymousClass000;
import X.C00170Hu;
import java.nio.file.FileVisitor;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class FileVisitorBuilderImpl implements FileVisitorBuilder {
    public boolean isBuilt;
    public Function2 onPostVisitDirectory;
    public Function2 onPreVisitDirectory;
    public Function2 onVisitFile;
    public Function2 onVisitFileFailed;

    @Override // kotlin.io.path.FileVisitorBuilder
    public void onPostVisitDirectory(Function2 function2) {
        Intrinsics.A03(function2, 0);
        checkIsNotBuilt();
        checkNotDefined(this.onPostVisitDirectory, "onPostVisitDirectory");
        this.onPostVisitDirectory = function2;
    }

    @Override // kotlin.io.path.FileVisitorBuilder
    public void onPreVisitDirectory(Function2 function2) {
        Intrinsics.A03(function2, 0);
        checkIsNotBuilt();
        checkNotDefined(this.onPreVisitDirectory, "onPreVisitDirectory");
        this.onPreVisitDirectory = function2;
    }

    @Override // kotlin.io.path.FileVisitorBuilder
    public void onVisitFile(Function2 function2) {
        Intrinsics.A03(function2, 0);
        checkIsNotBuilt();
        checkNotDefined(this.onVisitFile, "onVisitFile");
        this.onVisitFile = function2;
    }

    @Override // kotlin.io.path.FileVisitorBuilder
    public void onVisitFileFailed(Function2 function2) {
        Intrinsics.A03(function2, 0);
        checkIsNotBuilt();
        checkNotDefined(this.onVisitFileFailed, "onVisitFileFailed");
        this.onVisitFileFailed = function2;
    }

    private final void checkIsNotBuilt() {
        if (this.isBuilt) {
            throw AnonymousClass000.A0Z("This builder was already built");
        }
    }

    private final void checkNotDefined(Object obj, String str) {
        if (obj != null) {
            throw AnonymousClass000.A0Z(C00170Hu.A08(str, " was already defined"));
        }
    }

    public final FileVisitor build() {
        checkIsNotBuilt();
        this.isBuilt = true;
        return new FileVisitorImpl(this.onPreVisitDirectory, this.onVisitFile, this.onVisitFileFailed, this.onPostVisitDirectory);
    }
}
