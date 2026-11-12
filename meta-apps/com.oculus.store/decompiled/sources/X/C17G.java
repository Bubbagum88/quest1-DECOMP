package X;

import java.io.IOException;
import java.nio.channels.ClosedChannelException;
import java.nio.channels.FileLock;
import java.nio.channels.OverlappingFileLockException;

/* renamed from: X.17G, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C17G {
    public int A00;
    public Object A01;
    public final Object A02;
    public final /* synthetic */ C17M A03;

    public C17G(C17M c17m, Object obj) {
        this.A03 = c17m;
        this.A02 = obj;
    }

    private final boolean A04() {
        boolean zA1V;
        if (this instanceof C233917f) {
            return true;
        }
        C17N c17n = (C17N) this;
        synchronized (c17n) {
            try {
                if (c17n.A00 == null) {
                    try {
                        c17n.A00 = c17n.A02.tryLock();
                    } catch (ClosedChannelException e) {
                        throw AnonymousClass000.A0e(AnonymousClass001.A0f(c17n.A02, AnonymousClass000.A0o("File channel closed prematurely for: ")), e);
                    } catch (IOException | OverlappingFileLockException e2) {
                        C18D.A06("CrossProcessBatchLock", "IOException happens when trying to lock the file.", e2);
                    }
                }
                zA1V = AnonymousClass000.A1V(c17n.A00);
            } finally {
            }
        }
        return zA1V;
    }

    public final void A00() {
        if (this instanceof C233917f) {
            C233917f c233917f = (C233917f) this;
            synchronized (this) {
                c233917f.A00 = true;
            }
        } else {
            C17N c17n = (C17N) this;
            synchronized (this) {
                c17n.A01.delete();
            }
        }
    }

    public final void A01() {
        C17M c17m = this.A03;
        synchronized (c17m) {
            int i = this.A00 - 1;
            this.A00 = i;
            if (i < 0) {
                throw new IllegalStateException("Unbalance calls to acquire/release");
            }
            if (i == 0) {
                if (this instanceof C17N) {
                    C17N c17n = (C17N) this;
                    synchronized (c17n) {
                        try {
                            try {
                                c17n.A02.close();
                            } catch (IOException e) {
                                C18D.A0B("CrossProcessBatchLock", "Failed to close the file channel associated with file: %s", e, c17n.A02);
                            }
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                }
                c17m.A00.remove(this.A02);
            }
        }
    }

    public final synchronized void A02(Object obj) {
        if (this.A01 != obj) {
            throw new IllegalMonitorStateException("Lock is not held by the provided owner");
        }
    }

    public final synchronized void A03(Object obj) {
        A02(obj);
        try {
            if (!(this instanceof C233917f)) {
                C17N c17n = (C17N) this;
                try {
                    FileLock fileLock = c17n.A00;
                    if (fileLock == null) {
                        throw AnonymousClass000.A0Y(AnonymousClass001.A0f(c17n.A02, AnonymousClass000.A0o("File lock was never held for: ")));
                    }
                    try {
                        fileLock.release();
                        c17n.A00 = null;
                    } catch (ClosedChannelException e) {
                        StringBuilder sbA0o = AnonymousClass000.A0o("File Channel has been closed prematurely for: ");
                    } catch (IOException e2) {
                        throw AnonymousClass000.A0e("Failed to unlock the file due to an IOException!", e2);
                    }
                } catch (Throwable th) {
                    throw th;
                }
            }
        } finally {
            this.A01 = null;
            notifyAll();
        }
    }

    public final boolean A05() {
        boolean z;
        if (this instanceof C233917f) {
            C233917f c233917f = (C233917f) this;
            synchronized (this) {
                z = c233917f.A00;
            }
            return z;
        }
        C17N c17n = (C17N) this;
        synchronized (this) {
            z = !c17n.A01.exists();
        }
        return z;
    }

    public final synchronized boolean A06(Object obj) {
        if (this.A01 == obj) {
            throw AnonymousClass000.A0Y("Trying to re-enter the lock");
        }
        if (A05() || this.A01 != null) {
            return false;
        }
        boolean zA04 = A04();
        if (zA04) {
            this.A01 = obj;
        }
        return zA04;
    }

    public final synchronized String toString() {
        StringBuilder sbA0o;
        Object obj = this.A01;
        String string = obj != null ? obj.toString() : "null";
        sbA0o = AnonymousClass000.A0o("[key=");
        sbA0o.append(this.A02);
        sbA0o.append(",refCount=");
        sbA0o.append(this.A00);
        sbA0o.append(",lockOwner=");
        sbA0o.append(string);
        sbA0o.append(",isDeleted=");
        sbA0o.append(A05());
        return AnonymousClass002.A0s(sbA0o);
    }
}
