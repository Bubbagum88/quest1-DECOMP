package X;

import java.util.PriorityQueue;

/* renamed from: X.05T, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05T implements InterfaceC011605g {
    public final PriorityQueue<C011205b> A00 = new PriorityQueue<>(10, C011205b.A04);

    @Override // X.InterfaceC011605g
    public final synchronized void A1S(C011205b c011205b) {
        PriorityQueue<C011205b> priorityQueue = this.A00;
        if (priorityQueue.size() < 200) {
            priorityQueue.add(c011205b);
        }
    }

    @Override // X.InterfaceC011605g
    public final synchronized C011205b AIz(long j) {
        PriorityQueue<C011205b> priorityQueue;
        while (true) {
            priorityQueue = this.A00;
            if (!priorityQueue.isEmpty()) {
                C011205b c011205bPeek = priorityQueue.peek();
                c011205bPeek.getClass();
                if (c011205bPeek.A02.A07[c011205bPeek.A00].A00 >= j - 100000) {
                    break;
                }
                priorityQueue.poll();
            } else {
                break;
            }
        }
        if (!priorityQueue.isEmpty()) {
            C011205b c011205bPeek2 = priorityQueue.peek();
            c011205bPeek2.getClass();
            if (AnonymousClass001.A0K(c011205bPeek2.A02.A07[c011205bPeek2.A00].A00, j) <= 100000) {
                return priorityQueue.poll();
            }
        }
        return null;
    }
}
