package kotlin;

import java.util.Iterator;
import java.util.NoSuchElementException;
import java.util.Stack;

/* renamed from: X.2YC, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2YC implements Iterator<C2Y1> {
    public C2Y1 A00;
    public final Stack<C2Y6> A01 = new Stack<>();

    @Override // java.util.Iterator
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final C2Y1 next() {
        C2Y1 c2y1;
        C2Y1 c2y12 = this.A00;
        if (c2y12 == null) {
            throw new NoSuchElementException();
        }
        while (true) {
            Stack<C2Y6> stack = this.A01;
            if (!stack.isEmpty()) {
                C2Y7 c2y7 = stack.pop().A05;
                while (c2y7 instanceof C2Y6) {
                    C2Y6 c2y6 = (C2Y6) c2y7;
                    stack.push(c2y6);
                    c2y7 = c2y6.A04;
                }
                c2y1 = (C2Y1) c2y7;
                if (c2y1.A02() != 0) {
                    break;
                }
            } else {
                c2y1 = null;
                break;
            }
        }
        this.A00 = c2y1;
        return c2y12;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A1V(this.A00);
    }

    public C2YC(C2Y7 c2y7) {
        while (c2y7 instanceof C2Y6) {
            C2Y6 c2y6 = (C2Y6) c2y7;
            this.A01.push(c2y6);
            c2y7 = c2y6.A04;
        }
        this.A00 = (C2Y1) c2y7;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0h();
    }
}
