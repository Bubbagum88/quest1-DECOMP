package X;

/* renamed from: X.0OK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0OK extends AbstractC12960hj<String> {
    public final /* synthetic */ C0FM A00;

    public C0OK(C0FM c0fm) {
        this.A00 = c0fm;
    }

    @Override // X.AbstractC12920hf, java.util.Collection
    public final /* bridge */ boolean contains(Object obj) {
        if (obj instanceof String) {
            return super.contains(obj);
        }
        return false;
    }

    @Override // X.AbstractC12960hj, java.util.List
    public final /* bridge */ int indexOf(Object obj) {
        if (obj instanceof String) {
            return super.indexOf(obj);
        }
        return -1;
    }

    @Override // X.AbstractC12960hj, java.util.List
    public final /* bridge */ int lastIndexOf(Object obj) {
        if (obj instanceof String) {
            return super.lastIndexOf(obj);
        }
        return -1;
    }
}
