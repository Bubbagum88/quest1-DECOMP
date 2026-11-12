package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.1fY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C31671fY extends AbstractC31711fc implements InterfaceC17130qB {
    public final boolean A00;

    public C31671fY(InterfaceC17130qB interfaceC17130qB) {
        this._state$volatile = AbstractC31801fl.A00;
        A0L(interfaceC17130qB);
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = AbstractC31711fc.A00;
        InterfaceC17360qe interfaceC17360qe = (InterfaceC31881ft) atomicReferenceFieldUpdater.get(this);
        AbstractC31721fd abstractC31721fd = interfaceC17360qe instanceof C31691fa ? (AbstractC31721fd) interfaceC17360qe : null;
        boolean z = false;
        while (abstractC31721fd != null) {
            AbstractC31711fc abstractC31711fcA05 = abstractC31721fd.A05();
            if ((abstractC31711fcA05 instanceof C31671fY) && !((C31671fY) abstractC31711fcA05).A00) {
                InterfaceC17360qe interfaceC17360qe2 = (InterfaceC31881ft) atomicReferenceFieldUpdater.get(abstractC31711fcA05);
                if (!(interfaceC17360qe2 instanceof C31691fa)) {
                    break;
                } else {
                    abstractC31721fd = (AbstractC31721fd) interfaceC17360qe2;
                }
            } else {
                z = true;
                break;
            }
        }
        this.A00 = z;
    }

    @Override // X.AbstractC31711fc
    public final boolean A0M() {
        return true;
    }
}
