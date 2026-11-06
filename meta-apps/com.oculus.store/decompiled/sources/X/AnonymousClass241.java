package X;

import android.view.View;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.241, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass241 implements InterfaceC25191Hl, InterfaceC15290mO {
    public final AbstractC05910Op A00;
    public final C25271Ia A01;
    public final Map<String, C429123y> A02 = AnonymousClass000.A0y();
    public final Map<String, C12230gM<View, View.OnLayoutChangeListener>> A03 = AnonymousClass000.A0y();

    public AnonymousClass241(AbstractC05910Op abstractC05910Op) {
        this.A00 = abstractC05910Op;
        this.A01 = new C25271Ia(abstractC05910Op, AnonymousClass247.A00);
        abstractC05910Op.A0C(this);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC25191Hl
    public final void onHostDestroy() {
        Map<String, C12230gM<View, View.OnLayoutChangeListener>> map = this.A03;
        Iterator itA11 = AnonymousClass002.A11(map);
        while (itA11.hasNext()) {
            C12230gM c12230gM = (C12230gM) itA11.next();
            ((View) c12230gM.first).removeOnLayoutChangeListener((View.OnLayoutChangeListener) c12230gM.second);
        }
        map.clear();
        Map<String, C429123y> map2 = this.A02;
        Iterator itA112 = AnonymousClass002.A11(map2);
        while (itA112.hasNext()) {
            C429123y.A00((C429123y) itA112.next());
        }
        map2.clear();
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostPause() {
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostResume() {
    }
}
