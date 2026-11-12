package X;

import java.io.File;
import java.io.FileFilter;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Comparator;
import java.util.Iterator;

/* renamed from: X.191, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass191 {
    public static final Iterator<AnonymousClass191> A01 = new ArrayList(0).iterator();
    public final File A00;

    public AnonymousClass191(File file) {
        this.A00 = file;
    }

    public final Iterator<AnonymousClass191> A00() {
        if (!(this instanceof AnonymousClass190)) {
            return A01;
        }
        AnonymousClass190 anonymousClass190 = (AnonymousClass190) this;
        File file = ((AnonymousClass191) anonymousClass190).A00;
        FileFilter fileFilter = anonymousClass190.A00;
        Comparator<File> comparator = anonymousClass190.A01;
        final Object[] objArrListFiles = fileFilter != null ? file.listFiles(fileFilter) : file.listFiles();
        if (objArrListFiles != null) {
            Object[] objArrCopyOf = Arrays.copyOf(objArrListFiles, objArrListFiles.length);
            try {
                Arrays.sort(objArrCopyOf, comparator);
                objArrListFiles = objArrCopyOf;
            } catch (IllegalArgumentException unused) {
            }
        } else {
            objArrListFiles = new File[0];
        }
        return new C35371mA(anonymousClass190, 1, new Iterator<T>(objArrListFiles) { // from class: X.0hS
            public int A00;
            public int A01;
            public final T[] A02;

            {
                this.A02 = objArrListFiles;
                this.A00 = objArrListFiles.length;
            }

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return this.A01 < this.A00;
            }

            @Override // java.util.Iterator
            public final T next() {
                T[] tArr = this.A02;
                int i = this.A01;
                this.A01 = i + 1;
                return tArr[i];
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw AnonymousClass000.A0p();
            }
        });
    }
}
