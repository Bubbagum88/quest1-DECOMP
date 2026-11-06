package X;

import java.util.PriorityQueue;
import java.util.Queue;

/* renamed from: X.06t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C015306t {
    public double A00;
    public int A01;
    public long A02;
    public final Queue<Long> A04 = new PriorityQueue(11);
    public final Queue<Long> A03 = new PriorityQueue(11, C015406u.A00);

    public final void A00() {
        Queue<Long> queue = this.A04;
        if (queue.isEmpty() && this.A03.isEmpty()) {
            return;
        }
        int size = queue.size();
        Queue<Long> queue2 = this.A03;
        int size2 = queue2.size();
        queue.peek();
        if (size <= size2) {
            queue2.peek();
        }
    }

    public final void A01(long j) {
        double d;
        if (j != 0) {
            Queue<Long> queue = this.A04;
            int size = queue.size();
            Queue<Long> queue2 = this.A03;
            int size2 = queue2.size();
            Long lValueOf = Long.valueOf(j);
            if (size == size2) {
                queue2.offer(lValueOf);
                queue.offer(queue2.poll());
            } else {
                queue.offer(lValueOf);
                queue2.offer(queue.poll());
            }
        }
        int i = this.A01 + 1;
        this.A01 = i;
        if (i == 1) {
            d = j;
        } else {
            d = (j / i) + (this.A00 / (i / r1));
        }
        this.A00 = d;
        long j2 = this.A02;
        if (j <= j2) {
            j = j2;
        }
        this.A02 = j;
    }
}
