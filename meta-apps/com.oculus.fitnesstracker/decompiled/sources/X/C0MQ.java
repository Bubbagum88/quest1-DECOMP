package X;

/* renamed from: X.0MQ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0MQ extends AbstractC05200c6 {
    public final Class _scope;

    @Override // X.AbstractC05200c6
    public abstract Object A01(Object obj);

    public C0MQ(Class cls) {
        this._scope = cls;
    }

    @Override // X.AbstractC05200c6
    public boolean A02(AbstractC05200c6 abstractC05200c6) {
        return abstractC05200c6.getClass() == getClass() && ((C0MQ) abstractC05200c6)._scope == this._scope;
    }
}
