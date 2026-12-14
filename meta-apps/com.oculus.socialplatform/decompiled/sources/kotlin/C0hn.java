package kotlin;

import androidx.recyclerview.widget.RecyclerView;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0hn, reason: invalid class name */
/* loaded from: classes.dex */
public class C0hn extends AtomicInteger implements C0xe {
    public static final long serialVersionUID = -2189523197179400958L;
    public C0xe actual;
    public volatile boolean cancelled;
    public long requested;
    public boolean unbounded;
    public final boolean cancelOnReplace = false;
    public final AtomicReference<C0xe> missedSubscription = new AtomicReference<>();
    public final AtomicLong missedRequested = new AtomicLong();
    public final AtomicLong missedProduced = new AtomicLong();

    private final void A00() {
        int i = 1;
        C0xe c0xe = null;
        long j = 0;
        do {
            C0xe c0xe2 = this.missedSubscription.get();
            if (c0xe2 != null) {
                c0xe2 = this.missedSubscription.getAndSet(null);
            }
            long j2 = this.missedRequested.get();
            if (j2 != 0) {
                j2 = this.missedRequested.getAndSet(0L);
            }
            long j3 = this.missedProduced.get();
            if (j3 != 0) {
                j3 = this.missedProduced.getAndSet(0L);
            }
            C0xe c0xe3 = this.actual;
            if (this.cancelled) {
                if (c0xe3 != null) {
                    c0xe3.cancel();
                    this.actual = null;
                }
                if (c0xe2 != null) {
                    c0xe2.cancel();
                }
            } else {
                long j4 = this.requested;
                if (j4 != RecyclerView.FOREVER_NS) {
                    j4 += j2;
                    if (j4 < 0) {
                        j4 = RecyclerView.FOREVER_NS;
                    }
                    if (j4 != RecyclerView.FOREVER_NS) {
                        j4 -= j3;
                        if (j4 < 0) {
                            C0hm.reportMoreProduced(j4);
                            j4 = 0;
                        }
                    }
                    this.requested = j4;
                }
                if (c0xe2 != null) {
                    if (c0xe3 != null && this.cancelOnReplace) {
                        c0xe3.cancel();
                    }
                    this.actual = c0xe2;
                    if (j4 != 0) {
                        j += j4;
                        if (j < 0) {
                            j = RecyclerView.FOREVER_NS;
                        }
                        c0xe = c0xe2;
                    }
                } else if (c0xe3 != null && j2 != 0) {
                    j += j2;
                    if (j < 0) {
                        j = RecyclerView.FOREVER_NS;
                    }
                    c0xe = c0xe3;
                }
            }
            i = addAndGet(-i);
        } while (i != 0);
        if (j != 0) {
            c0xe.request(j);
        }
    }

    public final void A01(long j) {
        if (this.unbounded) {
            return;
        }
        if (get() == 0 && compareAndSet(0, 1)) {
            long j2 = this.requested;
            if (j2 != RecyclerView.FOREVER_NS) {
                long j3 = j2 - j;
                if (j3 < 0) {
                    C0hm.reportMoreProduced(j3);
                    j3 = 0;
                }
                this.requested = j3;
            }
            if (decrementAndGet() == 0) {
                return;
            }
        } else {
            C12j.A00(this.missedProduced, j);
            if (getAndIncrement() != 0) {
                return;
            }
        }
        A00();
    }

    public final void A02(C0xe c0xe) {
        if (this.cancelled) {
            c0xe.cancel();
            return;
        }
        C13F.A04(c0xe, "s is null");
        if (get() != 0 || !compareAndSet(0, 1)) {
            C0xe andSet = this.missedSubscription.getAndSet(c0xe);
            if (andSet != null && this.cancelOnReplace) {
                andSet.cancel();
            }
            if (getAndIncrement() == 0) {
                A00();
                return;
            }
            return;
        }
        C0xe c0xe2 = this.actual;
        if (c0xe2 != null && this.cancelOnReplace) {
            c0xe2.cancel();
        }
        this.actual = c0xe;
        long j = this.requested;
        if (decrementAndGet() != 0) {
            A00();
        }
        if (j != 0) {
            c0xe.request(j);
        }
    }

    public void cancel() {
        if (this.cancelled) {
            return;
        }
        this.cancelled = true;
        if (getAndIncrement() == 0) {
            A00();
        }
    }

    @Override // kotlin.C0xe
    public final void request(long j) {
        if (!C0hm.validate(j) || this.unbounded) {
            return;
        }
        if (get() != 0 || !compareAndSet(0, 1)) {
            C12j.A00(this.missedRequested, j);
            if (getAndIncrement() == 0) {
                A00();
                return;
            }
            return;
        }
        long j2 = this.requested;
        if (j2 != RecyclerView.FOREVER_NS) {
            long j3 = j2 + j;
            if (j3 < 0) {
                j3 = RecyclerView.FOREVER_NS;
            }
            this.requested = j3;
            if (j3 == RecyclerView.FOREVER_NS) {
                this.unbounded = true;
            }
        }
        C0xe c0xe = this.actual;
        if (decrementAndGet() != 0) {
            A00();
        }
        if (c0xe != null) {
            c0xe.request(j);
        }
    }
}
