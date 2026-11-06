package X;

/* renamed from: X.1iv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33581iv<T> {
    public C33571iu<T> A00;
    public C34701l5<Void> A01 = new C34701l5<>();
    public Object A02;
    public boolean A03;

    /* JADX WARN: Incorrect return type in method signature: (TT;)Z */
    public final void A00(Object obj) {
        this.A03 = true;
        C33571iu<T> c33571iu = this.A00;
        if (c33571iu == null || !c33571iu.A00.A05(obj)) {
            return;
        }
        this.A02 = null;
        this.A00 = null;
        this.A01 = null;
    }

    public final void A01(Throwable th) {
        this.A03 = true;
        C33571iu<T> c33571iu = this.A00;
        if (c33571iu == null || !c33571iu.A00.A06(th)) {
            return;
        }
        this.A02 = null;
        this.A00 = null;
        this.A01 = null;
    }

    public final void finalize() {
        C34701l5<Void> c34701l5;
        C33571iu<T> c33571iu = this.A00;
        if (c33571iu != null && !c33571iu.isDone()) {
            StringBuilder sb = new StringBuilder("The completer object was garbage collected - this future would otherwise never complete. The tag was: ");
            sb.append(this.A02);
            c33571iu.A00.A06(new C35331m6(sb.toString()));
        }
        if (this.A03 || (c34701l5 = this.A01) == null) {
            return;
        }
        c34701l5.A05(null);
    }
}
