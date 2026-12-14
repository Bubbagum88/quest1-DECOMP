package X;

import java.io.File;
import java.io.FileFilter;
import java.util.Arrays;
import java.util.Comparator;
import java.util.Iterator;

/* renamed from: X.0Pa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02380Pa extends C0EP {
    public FileFilter A00;
    public Comparator A01;

    public abstract C0EP A01(File file);

    @Override // X.C0EP
    public final Iterator A00() {
        File file = super.A00;
        FileFilter fileFilter = this.A00;
        Comparator comparator = this.A01;
        final Object[] listFiles = fileFilter != null ? file.listFiles(fileFilter) : file.listFiles();
        if (listFiles == null) {
            listFiles = new File[0];
        } else if (comparator != null) {
            Object[] copyOf = Arrays.copyOf(listFiles, listFiles.length);
            try {
                Arrays.sort(copyOf, comparator);
                listFiles = copyOf;
            } catch (IllegalArgumentException unused) {
            }
        }
        final Iterator it = new Iterator(listFiles) { // from class: X.0EO
            public int A00;
            public int A01;
            public final Object[] A02;

            @Override // java.util.Iterator
            public final boolean hasNext() {
                return AnonymousClass000.A0k(this.A01, this.A00);
            }

            @Override // java.util.Iterator
            public final Object next() {
                Object[] objArr = this.A02;
                int i = this.A01;
                this.A01 = i + 1;
                return objArr[i];
            }

            {
                this.A02 = listFiles;
                this.A00 = listFiles.length;
            }

            @Override // java.util.Iterator
            public final void remove() {
                throw AnonymousClass000.A0Q();
            }
        };
        return new Iterator() { // from class: X.0EN
            @Override // java.util.Iterator
            public final boolean hasNext() {
                return it.hasNext();
            }

            @Override // java.util.Iterator
            public final /* bridge */ /* synthetic */ Object next() {
                return AbstractC02380Pa.this.A01((File) it.next());
            }

            @Override // java.util.Iterator
            public final void remove() {
                it.remove();
            }
        };
    }

    public AbstractC02380Pa(File file) {
        super(file);
    }
}
