package X;

import java.io.File;
import java.io.FileFilter;
import java.util.ArrayDeque;
import java.util.Comparator;
import java.util.Iterator;

/* renamed from: X.18z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C237718z implements Iterator<C235918c> {
    public C235918c A00;
    public boolean A01;
    public final ArrayDeque<AnonymousClass195> A02 = new ArrayDeque<>();
    public static final FileFilter A03 = new C48162Sr(1);
    public static final Comparator<File> A05 = new C52462ft(19);
    public static final Comparator<File> A04 = new C52462ft(20);

    public C237718z(File file, boolean z) {
        AnonymousClass192 anonymousClass192 = new AnonymousClass192(file, z);
        ((AnonymousClass190) anonymousClass192).A00 = A03;
        Iterator<AnonymousClass191> itA00 = anonymousClass192.A00();
        while (itA00.hasNext()) {
            this.A02.addLast(new AnonymousClass195(itA00.next()));
        }
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        C235918c c235918c;
        AnonymousClass191 anonymousClass191;
        int i;
        if (!this.A01) {
            this.A01 = true;
            while (true) {
                ArrayDeque<AnonymousClass195> arrayDeque = this.A02;
                c235918c = null;
                if (arrayDeque.isEmpty()) {
                    break;
                }
                AnonymousClass195 first = arrayDeque.getFirst();
                anonymousClass191 = first.A02;
                Iterator<AnonymousClass191> itA00 = first.A01;
                if (itA00 == null) {
                    itA00 = anonymousClass191.A00();
                    first.A01 = itA00;
                }
                if (itA00.hasNext()) {
                    first.A00++;
                    Iterator<AnonymousClass191> itA002 = first.A01;
                    if (itA002 == null) {
                        itA002 = anonymousClass191.A00();
                        first.A01 = itA002;
                    }
                    arrayDeque.addFirst(new AnonymousClass195(itA002.next()));
                    if (first.A00 == 1) {
                        i = 1;
                        break;
                    }
                } else {
                    arrayDeque.removeFirst();
                    i = 3;
                    if (anonymousClass191 instanceof AnonymousClass190) {
                        i = 2;
                    }
                }
            }
            c235918c = new C235918c(anonymousClass191, i);
            this.A00 = c235918c;
        }
        return this.A00 != null;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ C235918c next() {
        if (!hasNext()) {
            throw AnonymousClass000.A0X();
        }
        C235918c c235918c = this.A00;
        this.A00 = null;
        this.A01 = false;
        return c235918c;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0p();
    }
}
