package X;

import com.facebook.redex.IDxComparatorShape7S0000000;
import java.io.File;
import java.io.FileFilter;
import java.util.ArrayDeque;
import java.util.Comparator;
import java.util.Iterator;

/* renamed from: X.0ET, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ET implements Iterator {
    public static final FileFilter A03 = new FileFilter() { // from class: X.0EM
        @Override // java.io.FileFilter
        public final boolean accept(File file) {
            return file.isDirectory();
        }
    };
    public static final Comparator A04 = new IDxComparatorShape7S0000000(1);
    public C0ER A00;
    public boolean A01;
    public final ArrayDeque A02 = new ArrayDeque();

    /* JADX WARN: Code restructure failed: missing block: B:18:0x004b, code lost:
    
        r0 = new X.C0ER(r2, r1);
     */
    @Override // java.util.Iterator
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean hasNext() {
        /*
            r6 = this;
            boolean r0 = r6.A01
            r4 = 1
            if (r0 != 0) goto L52
            r6.A01 = r4
        L7:
            java.util.ArrayDeque r5 = r6.A02
            boolean r1 = r5.isEmpty()
            r0 = 0
            if (r1 != 0) goto L50
            java.lang.Object r3 = r5.getFirst()
            X.0ES r3 = (X.C0ES) r3
            X.0EP r2 = r3.A02
            java.util.Iterator r0 = r3.A01
            if (r0 != 0) goto L22
            java.util.Iterator r0 = r2.A00()
            r3.A01 = r0
        L22:
            boolean r0 = r0.hasNext()
            if (r0 == 0) goto L58
            int r0 = r3.A00
            int r0 = r0 + 1
            r3.A00 = r0
            java.util.Iterator r0 = r3.A01
            if (r0 != 0) goto L38
            java.util.Iterator r0 = r2.A00()
            r3.A01 = r0
        L38:
            java.lang.Object r1 = r0.next()
            X.0EP r1 = (X.C0EP) r1
            X.0ES r0 = new X.0ES
            r0.<init>(r1)
            r5.addFirst(r0)
            int r0 = r3.A00
            if (r0 != r4) goto L7
            r1 = 1
        L4b:
            X.0ER r0 = new X.0ER
            r0.<init>(r2, r1)
        L50:
            r6.A00 = r0
        L52:
            X.0ER r0 = r6.A00
            if (r0 != 0) goto L57
            r4 = 0
        L57:
            return r4
        L58:
            r5.removeFirst()
            boolean r0 = r2 instanceof X.AbstractC02380Pa
            r1 = 3
            if (r0 == 0) goto L4b
            r1 = 2
            goto L4b
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0ET.hasNext():boolean");
    }

    public C0ET(C06Q c06q) {
        Iterator A00 = c06q.A00();
        while (A00.hasNext()) {
            this.A02.addLast(new C0ES((C0EP) A00.next()));
        }
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        if (!hasNext()) {
            throw new IllegalStateException();
        }
        C0ER c0er = this.A00;
        this.A00 = null;
        this.A01 = false;
        return c0er;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0Q();
    }
}
