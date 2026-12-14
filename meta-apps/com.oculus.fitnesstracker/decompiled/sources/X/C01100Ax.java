package X;

import java.util.Comparator;
import java.util.PriorityQueue;
import java.util.Queue;

/* renamed from: X.0Ax, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01100Ax {
    public Queue A04 = new PriorityQueue(Comparator.naturalOrder());
    public Queue A03 = new PriorityQueue(Comparator.reverseOrder());
    public double A00 = 0.0d;
    public int A02 = 0;
    public long A01 = 0;

    public final void A00() {
        Queue queue = this.A04;
        if (queue.size() == 0 && this.A03.size() == 0) {
            return;
        }
        int size = queue.size();
        Queue queue2 = this.A03;
        int size2 = queue2.size();
        ((Number) queue.peek()).longValue();
        if (size <= size2) {
            ((Number) queue2.peek()).longValue();
        }
    }

    public final void A01(long j) {
        Queue queue;
        if (j != 0) {
            Queue queue2 = this.A04;
            int size = queue2.size();
            Queue queue3 = this.A03;
            int size2 = queue3.size();
            Long valueOf = Long.valueOf(j);
            if (size == size2) {
                queue3.offer(valueOf);
                queue = queue2;
            } else {
                queue2.offer(valueOf);
                queue = queue3;
                queue3 = queue2;
            }
            queue.offer(queue3.poll());
        }
        int i = this.A02 + 1;
        this.A02 = i;
        this.A00 = i == 1 ? j : (this.A00 / (i / (i - 1))) + (j / i);
        long j2 = this.A01;
        if (j <= j2) {
            j = j2;
        }
        this.A01 = j;
    }
}
