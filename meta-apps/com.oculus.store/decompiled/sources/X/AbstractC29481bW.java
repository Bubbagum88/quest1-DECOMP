package X;

/* renamed from: X.1bW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC29481bW extends AbstractC29501bY implements C1II {
    public final int arity;

    public AbstractC29481bW(InterfaceC17170qF interfaceC17170qF) {
        super(interfaceC17170qF);
        this.arity = 2;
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
