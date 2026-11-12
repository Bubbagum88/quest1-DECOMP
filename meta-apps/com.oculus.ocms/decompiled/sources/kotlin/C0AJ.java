package kotlin;

import java.io.File;
import java.util.ArrayDeque;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000(\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0006\b\u0082\u0004\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0003\r\u000e\u000fB\u0005¢\u0006\u0002\u0010\u0003J\b\u0010\u0007\u001a\u00020\bH\u0014J\u0010\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\u0002H\u0002J\u000b\u0010\f\u001a\u0004\u0018\u00010\u0002H\u0082\u0010R\u0014\u0010\u0004\u001a\b\u0012\u0004\u0012\u00020\u00060\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lkotlin/io/FileTreeWalk$FileTreeWalkIterator;", "Lkotlin/collections/AbstractIterator;", "Ljava/io/File;", "(Lkotlin/io/FileTreeWalk;)V", "state", "Ljava/util/ArrayDeque;", "Lkotlin/io/FileTreeWalk$WalkState;", "computeNext", "", "directoryState", "Lkotlin/io/FileTreeWalk$DirectoryState;", "root", "gotoNext", "BottomUpDirectoryState", "SingleFileState", "TopDownDirectoryState", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.0AJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AJ extends C0JF<File> {

    @NotNull
    public final ArrayDeque<C0ZW> A00 = new ArrayDeque<>();
    public final /* synthetic */ C01290If A01;

    public C0AJ(C01290If c01290If) {
        this.A01 = c01290If;
        if (this.A01.A00.isDirectory()) {
            this.A00.push(A00(this.A01.A00, this));
        } else {
            if (!this.A01.A00.isFile()) {
                super.A01 = EnumC03220aH.Done;
                return;
            }
            ArrayDeque<C0ZW> arrayDeque = this.A00;
            final File file = this.A01.A00;
            arrayDeque.push(new C0ZW(file, this) { // from class: X.0Ig
                public boolean A00;
                public final /* synthetic */ C0AJ A01;

                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                /* JADX WARN: Multi-variable type inference failed */
                {
                    super(file);
                    this.A01 = this;
                    boolean z = _Assertions.A01;
                    if (z) {
                        boolean zIsFile = file.isFile();
                        if (z && !zIsFile) {
                            throw AnonymousClass000.A0F("rootFile must be verified to be file beforehand.");
                        }
                    }
                }

                @Override // kotlin.C0ZW
                @Nullable
                public final File A00() {
                    if (this.A00) {
                        return null;
                    }
                    this.A00 = true;
                    return super.A00;
                }
            });
        }
    }

    public static final AbstractC01310Ih A00(final File file, final C0AJ c0aj) {
        switch (c0aj.A01.A01) {
            case TOP_DOWN:
                return new AbstractC01310Ih(file) { // from class: X.0AK
                    public int A00;
                    public boolean A01;

                    @Nullable
                    public File[] A02;

                    @Override // kotlin.C0ZW
                    @Nullable
                    public final File A00() {
                        if (!this.A01) {
                            this.A01 = true;
                            return super.A00;
                        }
                        File[] fileArrListFiles = this.A02;
                        if (fileArrListFiles == null) {
                            fileArrListFiles = super.A00.listFiles();
                            this.A02 = fileArrListFiles;
                            if (fileArrListFiles == null || fileArrListFiles.length == 0) {
                                return null;
                            }
                        } else if (this.A00 >= fileArrListFiles.length) {
                            return null;
                        }
                        C0Z0.A05(fileArrListFiles);
                        int i = this.A00;
                        this.A00 = i + 1;
                        return fileArrListFiles[i];
                    }
                };
            case BOTTOM_UP:
                return new AbstractC01310Ih(file) { // from class: X.0AL
                    public int A00;
                    public boolean A01;
                    public boolean A02;

                    @Nullable
                    public File[] A03;

                    @Override // kotlin.C0ZW
                    @Nullable
                    public final File A00() {
                        int i;
                        if (!this.A01 && this.A03 == null) {
                            File[] fileArrListFiles = super.A00.listFiles();
                            this.A03 = fileArrListFiles;
                            if (fileArrListFiles == null) {
                                this.A01 = true;
                            }
                        }
                        File[] fileArr = this.A03;
                        if (fileArr != null && (i = this.A00) < fileArr.length) {
                            this.A00 = i + 1;
                            return fileArr[i];
                        }
                        if (this.A02) {
                            return null;
                        }
                        this.A02 = true;
                        return super.A00;
                    }
                };
            default:
                throw new NoWhenBranchMatchedException();
        }
    }
}
