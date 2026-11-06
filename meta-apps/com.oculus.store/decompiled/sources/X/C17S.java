package X;

import java.util.ArrayList;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.17S, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C17S {
    public C17S A00;
    public C17V A01;
    public C233416z A02;
    public boolean A03;
    public final AtomicInteger A05 = new AtomicInteger(0);
    public boolean A04 = false;

    private final void A00() {
        ArrayList<Object> arrayList;
        if (this.A05.get() != 0) {
            throw new IllegalStateException("Releasing object with non-zero refCount.");
        }
        boolean z = this instanceof C17T;
        if (z) {
            C17T c17t = (C17T) this;
            for (int i = 0; i < c17t.A00; i++) {
                Object objA05 = c17t.A05(i);
                if (objA05 instanceof C17S) {
                    ((C17S) objA05).A03();
                }
            }
        } else {
            ArrayList<Object> arrayList2 = ((C17U) this).A00;
            int size = arrayList2.size();
            for (int i2 = 0; i2 < size; i2++) {
                Object obj = arrayList2.get(i2);
                if (obj instanceof C17S) {
                    ((C17S) obj).A03();
                }
            }
        }
        if (this.A01 != null) {
            if (!z) {
                arrayList = ((C17U) this).A00;
                arrayList.size();
                int iA09 = AnonymousClass000.A09(arrayList, 32);
                while (true) {
                    int i3 = iA09 - 1;
                    if (iA09 <= 0) {
                        break;
                    }
                    arrayList.remove(AnonymousClass000.A09(arrayList, 1));
                    iA09 = i3;
                }
            } else {
                C17T c17t2 = (C17T) this;
                int i4 = c17t2.A00 - 32;
                while (true) {
                    int i5 = i4 - 1;
                    if (i4 <= 0) {
                        break;
                    }
                    ArrayList<Object> arrayList3 = c17t2.A01;
                    arrayList3.remove(AnonymousClass000.A09(arrayList3, 1));
                    arrayList3.remove(AnonymousClass000.A09(arrayList3, 1));
                    i4 = i5;
                }
                arrayList = c17t2.A01;
            }
            arrayList.trimToSize();
        }
        if (z) {
            C17T c17t3 = (C17T) this;
            c17t3.A01.clear();
            c17t3.A00 = 0;
        } else {
            ((C17U) this).A00.clear();
        }
        this.A03 = false;
        this.A04 = false;
        this.A02 = null;
        this.A00 = null;
        C17V c17v = this.A01;
        if (c17v != null) {
            (z ? c17v.A01 : c17v.A00).AK2(this);
        }
    }

    private final void A03() {
        int iDecrementAndGet = this.A05.decrementAndGet();
        if (iDecrementAndGet == 1) {
            this.A04 = true;
            this.A00 = null;
        } else {
            if (iDecrementAndGet < 0) {
                throw new IllegalStateException(AbstractC10410d4.A0C("releaseFromParent() has been called with refCount < 0. Ref count: ", iDecrementAndGet));
            }
            A00();
        }
    }

    public final void A01() {
        int iDecrementAndGet = this.A05.decrementAndGet();
        if (iDecrementAndGet != 1) {
            if (iDecrementAndGet < 0) {
                throw new IllegalStateException(AbstractC10410d4.A0C("release() has been called with refCount < 0. Ref count: ", iDecrementAndGet));
            }
            C17S c17s = this.A00;
            if (c17s == null) {
                A00();
            } else {
                StringBuilder sb = new StringBuilder("Trying to release, when added to ");
                sb.append(c17s);
                throw new IllegalStateException(sb.toString());
            }
        }
    }

    public final void A02() {
        if (this.A04) {
            throw new IllegalStateException("Attempting to re-attach a detached ParamsCollection");
        }
        C17S c17s = this.A00;
        if (c17s == null) {
            return;
        }
        StringBuilder sb = new StringBuilder("Already added to ");
        sb.append(c17s);
        throw new IllegalStateException(sb.toString());
    }

    public final void A04(C17V c17v) {
        int iIncrementAndGet = this.A05.incrementAndGet();
        if (iIncrementAndGet != 1) {
            throw new IllegalStateException(AbstractC10410d4.A0C("Acquired object with non-zero initial refCount current = ", iIncrementAndGet));
        }
        this.A01 = c17v;
        if (this.A03) {
            throw new IllegalStateException("Internal bug, expected object to be immutable");
        }
        this.A03 = true;
    }
}
