package androidx.lifecycle;

import androidx.annotation.NonNull;
import kotlin.AnonymousClass00;
import kotlin.E0;
import kotlin.EnumC0071Dw;
import kotlin.InterfaceC0070Du;
import kotlin.Kc;

/* loaded from: classes.dex */
public class CompositeGeneratedAdaptersObserver implements Kc {
    public final InterfaceC0070Du[] A00;

    @Override // kotlin.Kc
    public final void A23(@NonNull EnumC0071Dw enumC0071Dw, @NonNull E0 e0) {
        if (0 < this.A00.length) {
            throw AnonymousClass00.A0B("callMethods");
        }
    }

    public CompositeGeneratedAdaptersObserver(InterfaceC0070Du[] interfaceC0070DuArr) {
        this.A00 = interfaceC0070DuArr;
    }
}
