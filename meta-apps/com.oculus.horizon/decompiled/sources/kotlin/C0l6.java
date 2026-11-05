package kotlin;

import java.io.File;
import java.io.FileFilter;
import java.util.Arrays;
import java.util.Comparator;
import java.util.Iterator;
import javax.annotation.Nullable;

/* renamed from: X.0l6, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0l6 extends C0Ki {

    @Nullable
    public FileFilter A00;

    @Nullable
    public Comparator<File> A01;

    public abstract C0Ki A01(File file);

    @Override // kotlin.C0Ki
    public final Iterator<C0Ki> A00() {
        File file = super.A00;
        FileFilter fileFilter = this.A00;
        Comparator<File> comparator = this.A01;
        final Object[] objArrListFiles = fileFilter != null ? file.listFiles(fileFilter) : file.listFiles();
        if (objArrListFiles == null) {
            objArrListFiles = new File[0];
        } else if (comparator != null) {
            Object[] objArrCopyOf = Arrays.copyOf(objArrListFiles, objArrListFiles.length);
            try {
                Arrays.sort(objArrCopyOf, comparator);
                objArrListFiles = objArrCopyOf;
            } catch (IllegalArgumentException unused) {
            }
        }
        final Iterator<T> it = new Iterator<T>(objArrListFiles) { // from class: X.0Kh
            public int A00;
            public int A01;
            public final T[] A02;

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return AnonymousClass000.A1S(this.A01, this.A00);
            }

            @Override // java.util.Iterator
            public final T next() {
                T[] tArr = this.A02;
                int i = this.A01;
                this.A01 = i + 1;
                return tArr[i];
            }

            {
                this.A02 = objArrListFiles;
                this.A00 = objArrListFiles.length;
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw AnonymousClass000.A0h();
            }
        };
        return new Iterator<C0Ki>() { // from class: X.0Kg
            @Override // java.util.Iterator
            public final boolean hasNext() {
                return it.hasNext();
            }

            @Override // java.util.Iterator
            public final /* bridge */ /* synthetic */ C0Ki next() {
                return this.A00.A01((File) it.next());
            }

            @Override // java.util.Iterator
            public final void remove() {
                it.remove();
            }
        };
    }

    public C0l6(File file) {
        super(file);
    }
}
