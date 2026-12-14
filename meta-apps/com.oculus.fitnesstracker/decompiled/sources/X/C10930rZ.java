package X;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0rZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10930rZ implements InterfaceC11080rp {
    public final List A00;

    @Override // X.InterfaceC11080rp
    public final synchronized void A5a(String str, String str2, int i, boolean z) {
        List list = this.A00;
        int size = list.size();
        for (int i2 = 0; i2 < size; i2++) {
            InterfaceC11080rp interfaceC11080rp = (InterfaceC11080rp) list.get(i2);
            if (interfaceC11080rp != null) {
                try {
                    interfaceC11080rp.A5a(str, str2, i, z);
                } catch (Exception e) {
                    C0GF.A07("ForwardingImageOriginListener", "InternalListener exception in onImageLoaded", e);
                }
            }
        }
    }

    public C10930rZ(InterfaceC11080rp... interfaceC11080rpArr) {
        ArrayList A0Q = AnonymousClass001.A0Q(interfaceC11080rpArr.length);
        this.A00 = A0Q;
        Collections.addAll(A0Q, interfaceC11080rpArr);
    }
}
