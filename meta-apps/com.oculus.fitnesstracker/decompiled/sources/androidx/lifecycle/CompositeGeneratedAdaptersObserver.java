package androidx.lifecycle;

import X.AnonymousClass000;
import X.C0C3;
import X.C0C6;
import X.C0CA;
import X.C0SC;

/* loaded from: classes.dex */
public class CompositeGeneratedAdaptersObserver implements C0SC {
    public final C0C3[] A00;

    @Override // X.C0SC
    public final void onStateChanged(C0CA c0ca, C0C6 c0c6) {
        if (0 < this.A00.length) {
            throw AnonymousClass000.A0I("callMethods");
        }
    }

    public CompositeGeneratedAdaptersObserver(C0C3[] c0c3Arr) {
        this.A00 = c0c3Arr;
    }
}
