package kotlin;

import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0hm, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0hm implements C0xe {
    CANCELLED;

    @Override // kotlin.C0xe
    public void cancel() {
    }

    @Override // kotlin.C0xe
    public void request(long j) {
    }

    public static void reportMoreProduced(long j) {
        C12U.A07(new C13X(C03K.A04("More produced than requested: ", j)));
    }

    public static void reportSubscriptionSet() {
        C12U.A07(new C13X("Subscription already set!"));
    }

    public static boolean setOnce(AtomicReference<C0xe> atomicReference, C0xe c0xe) {
        C13F.A04(c0xe, "s is null");
        if (atomicReference.compareAndSet(null, c0xe)) {
            return true;
        }
        c0xe.cancel();
        if (atomicReference.get() == CANCELLED) {
            return false;
        }
        reportSubscriptionSet();
        return false;
    }

    public static boolean validate(long j) {
        if (j > 0) {
            return true;
        }
        C12U.A07(AnonymousClass001.A0M(C03K.A04("n > 0 required but it was ", j)));
        return false;
    }

    public static boolean cancel(AtomicReference<C0xe> atomicReference) {
        C0xe andSet;
        C0xe c0xe = atomicReference.get();
        C0hm c0hm = CANCELLED;
        if (c0xe == c0hm || (andSet = atomicReference.getAndSet(c0hm)) == c0hm) {
            return false;
        }
        if (andSet == null) {
            return true;
        }
        andSet.cancel();
        return true;
    }

    public static void deferredRequest(AtomicReference<C0xe> atomicReference, AtomicLong atomicLong, long j) {
        C0xe c0xe = atomicReference.get();
        if (c0xe != null) {
            c0xe.request(j);
            return;
        }
        if (validate(j)) {
            C12j.A00(atomicLong, j);
            C0xe c0xe2 = atomicReference.get();
            if (c0xe2 != null) {
                long andSet = atomicLong.getAndSet(0L);
                if (andSet != 0) {
                    c0xe2.request(andSet);
                }
            }
        }
    }

    public static boolean deferredSetOnce(AtomicReference<C0xe> atomicReference, AtomicLong atomicLong, C0xe c0xe) {
        if (!setOnce(atomicReference, c0xe)) {
            return false;
        }
        long andSet = atomicLong.getAndSet(0L);
        if (andSet == 0) {
            return true;
        }
        c0xe.request(andSet);
        return true;
    }

    public static boolean replace(AtomicReference<C0xe> atomicReference, C0xe c0xe) {
        C0xe c0xe2;
        do {
            c0xe2 = atomicReference.get();
            if (c0xe2 == CANCELLED) {
                if (c0xe == null) {
                    return false;
                }
                c0xe.cancel();
                return false;
            }
        } while (!atomicReference.compareAndSet(c0xe2, c0xe));
        return true;
    }

    public static boolean set(AtomicReference<C0xe> atomicReference, C0xe c0xe) {
        C0xe c0xe2;
        do {
            c0xe2 = atomicReference.get();
            if (c0xe2 == CANCELLED) {
                if (c0xe == null) {
                    return false;
                }
                c0xe.cancel();
                return false;
            }
        } while (!atomicReference.compareAndSet(c0xe2, c0xe));
        if (c0xe2 == null) {
            return true;
        }
        c0xe2.cancel();
        return true;
    }

    public static boolean setOnce(AtomicReference<C0xe> atomicReference, C0xe c0xe, long j) {
        if (setOnce(atomicReference, c0xe)) {
            c0xe.request(j);
            return true;
        }
        return false;
    }

    public static boolean validate(C0xe c0xe, C0xe c0xe2) {
        if (c0xe2 == null) {
            C12U.A07(AnonymousClass001.A0O("next is null"));
            return false;
        }
        if (c0xe != null) {
            c0xe2.cancel();
            reportSubscriptionSet();
            return false;
        }
        return true;
    }
}
