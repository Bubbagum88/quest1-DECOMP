package androidx.lifecycle;

import androidx.annotation.NonNull;
import kotlin.AnonymousClass000;
import kotlin.C0Du;
import kotlin.C0VX;
import kotlin.InterfaceC00970Ds;
import kotlin.InterfaceC01020Dy;

/* loaded from: classes.dex */
public class CompositeGeneratedAdaptersObserver implements C0VX {
    public final InterfaceC00970Ds[] A00;

    @Override // kotlin.C0VX
    public final void A4u(@NonNull C0Du c0Du, @NonNull InterfaceC01020Dy interfaceC01020Dy) {
        if (0 < this.A00.length) {
            throw AnonymousClass000.A0I("callMethods");
        }
    }

    public CompositeGeneratedAdaptersObserver(InterfaceC00970Ds[] interfaceC00970DsArr) {
        this.A00 = interfaceC00970DsArr;
    }
}
