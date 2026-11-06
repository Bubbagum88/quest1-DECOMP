package X;

/* renamed from: X.1aA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC28681aA {
    public final void A01(Throwable th) {
        if (!(this instanceof C28521Zr)) {
            ((C45262Dt) this).A00.A00.A05(th);
            return;
        }
        C28521Zr c28521Zr = (C28521Zr) this;
        try {
            c28521Zr.A00.A01(th);
        } finally {
            c28521Zr.A02.shutdown();
        }
    }

    public void A02(C45272Du c45272Du) {
        C28521Zr c28521Zr = (C28521Zr) this;
        try {
            c28521Zr.A00.A02(c45272Du);
        } finally {
            c28521Zr.A02.shutdown();
        }
    }
}
