package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.io.FileFilter;
import java.util.ArrayDeque;
import java.util.Comparator;
import java.util.Iterator;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Kn, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Kn implements Iterator<C0Kl> {
    public static final FileFilter A03 = new FileFilter() { // from class: X.0Ke
        @Override // java.io.FileFilter
        public final boolean accept(File file) {
            return file.isDirectory();
        }
    };
    public static final Comparator<File> A04 = new Comparator<File>() { // from class: X.0Kf
        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(File file, File file2) {
            File file3 = file;
            File file4 = file2;
            if (file3.lastModified() != file4.lastModified()) {
                return file3.lastModified() > file4.lastModified() ? -1 : 1;
            }
            String name = file3.getName();
            String name2 = file4.getName();
            int length = name.length();
            int length2 = name2.length();
            if (length > length2) {
                return -1;
            }
            if (length2 <= length) {
                return name2.compareTo(name);
            }
            return 1;
        }
    };

    @Nullable
    public C0Kl A00;
    public boolean A01;
    public final ArrayDeque<C0Km> A02 = new ArrayDeque<>();

    @Override // java.util.Iterator
    public final boolean hasNext() {
        C0Kl c0Kl;
        C0Ki c0Ki;
        int i;
        if (!this.A01) {
            this.A01 = true;
            while (true) {
                ArrayDeque<C0Km> arrayDeque = this.A02;
                c0Kl = null;
                if (arrayDeque.isEmpty()) {
                    break;
                }
                C0Km first = arrayDeque.getFirst();
                c0Ki = first.A02;
                Iterator<C0Ki> itA00 = first.A01;
                if (itA00 == null) {
                    itA00 = c0Ki.A00();
                    first.A01 = itA00;
                }
                if (itA00.hasNext()) {
                    first.A00++;
                    Iterator<C0Ki> itA002 = first.A01;
                    if (itA002 == null) {
                        itA002 = c0Ki.A00();
                        first.A01 = itA002;
                    }
                    arrayDeque.addFirst(new C0Km(itA002.next()));
                    if (first.A00 == 1) {
                        i = 1;
                        break;
                    }
                } else {
                    arrayDeque.removeFirst();
                    i = 3;
                    if (c0Ki instanceof C0l6) {
                        i = 2;
                    }
                }
            }
            c0Kl = new C0Kl(c0Ki, i);
            this.A00 = c0Kl;
        }
        return this.A00 != null;
    }

    public C0Kn(AnonymousClass091 anonymousClass091) {
        Iterator<C0Ki> itA00 = anonymousClass091.A00();
        while (itA00.hasNext()) {
            this.A02.addLast(new C0Km(itA00.next()));
        }
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ C0Kl next() {
        if (!hasNext()) {
            throw AnonymousClass000.A0I();
        }
        C0Kl c0Kl = this.A00;
        this.A00 = null;
        this.A01 = false;
        return c0Kl;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0h();
    }
}
