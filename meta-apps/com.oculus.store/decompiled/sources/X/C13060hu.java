package X;

import java.io.File;
import java.util.ArrayDeque;

/* renamed from: X.0hu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13060hu extends AbstractC13050ht<File> {
    public final ArrayDeque<AbstractC13100hy> A00;
    public final /* synthetic */ C13070hv A01;

    public C13060hu(C13070hv c13070hv) {
        AbstractC13100hy c13090hx;
        this.A01 = c13070hv;
        ArrayDeque<AbstractC13100hy> arrayDeque = new ArrayDeque<>();
        this.A00 = arrayDeque;
        File file = c13070hv.A00;
        if (file.isDirectory()) {
            c13090hx = new C13080hw(file, this);
        } else {
            if (!file.isFile()) {
                super.A00 = 2;
                return;
            }
            c13090hx = new C13090hx(file, this);
        }
        arrayDeque.push(c13090hx);
    }

    /* JADX WARN: Type inference failed for: r2v0, types: [T, java.io.File, java.lang.Object] */
    @Override // X.AbstractC13050ht
    public final void A00() {
        int i;
        ?? A00;
        while (true) {
            ArrayDeque<AbstractC13100hy> arrayDeque = this.A00;
            AbstractC13100hy abstractC13100hyPeek = arrayDeque.peek();
            if (abstractC13100hyPeek == null) {
                i = 2;
                break;
            }
            A00 = abstractC13100hyPeek.A00();
            if (A00 == 0) {
                arrayDeque.pop();
            } else if (A00.equals(abstractC13100hyPeek.A00) || !A00.isDirectory() || arrayDeque.size() >= Integer.MAX_VALUE) {
                break;
            } else {
                arrayDeque.push(new C13080hw(A00, this));
            }
        }
        super.A01 = A00;
        i = 1;
        super.A00 = i;
    }
}
