package X;

/* renamed from: X.28r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C439628r<T> extends C28E<AbstractC40081ut<T>> {
    @Override // X.C28W
    public final /* bridge */ /* synthetic */ void A08(Object obj) {
        AbstractC40081ut abstractC40081ut = (AbstractC40081ut) obj;
        if (abstractC40081ut != null) {
            abstractC40081ut.close();
        }
    }

    @Override // X.C28W
    public final /* bridge */ /* synthetic */ Object A0D() {
        AbstractC40081ut abstractC40081ut = (AbstractC40081ut) super.A0D();
        if (abstractC40081ut != null) {
            return abstractC40081ut.A04();
        }
        return null;
    }

    @Override // X.C28E
    public final /* bridge */ /* synthetic */ void A0G(InterfaceC40391vP interfaceC40391vP, Object obj, int i) {
        AbstractC40081ut abstractC40081ut = (AbstractC40081ut) obj;
        super.A0G(interfaceC40391vP, abstractC40081ut != null ? abstractC40081ut.A04() : null, i);
    }
}
