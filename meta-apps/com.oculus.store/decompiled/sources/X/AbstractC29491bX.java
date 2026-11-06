package X;

/* renamed from: X.1bX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC29491bX extends AbstractC31431f0 implements C1II {
    public final int arity;

    /* JADX WARN: Incorrect types in method signature: (ILX/0qF<Ljava/lang/Object;>;)V */
    public AbstractC29491bX(InterfaceC17170qF interfaceC17170qF, int i) {
        super(interfaceC17170qF);
        this.arity = i;
    }

    @Override // X.C1II
    public final int A5Z() {
        return this.arity;
    }

    @Override // X.AbstractC31141eW
    public final String toString() {
        if (this.completion != null) {
            return super.toString();
        }
        String strA00 = AbstractC29471bV.A00(this);
        C12060fs.A0L(strA00);
        return strA00;
    }
}
