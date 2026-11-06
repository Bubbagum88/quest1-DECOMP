package X;

import X.InterfaceC24341Bs;

/* renamed from: X.1Av, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Av<TriggerType, QPType extends InterfaceC24341Bs<TriggerType>, TExtensions> implements C1B6<TriggerType, QPType, TExtensions> {
    /* JADX WARN: Incorrect types in method signature: (TQPType;LX/12b<TTriggerType;TQPType;TTExtensions;>;)LX/1B8; */
    @Override // X.C1B6
    public final C1B8 A22(C223012b c223012b, InterfaceC24341Bs interfaceC24341Bs) {
        C12060fs.A0P(interfaceC24341Bs, 0);
        C12060fs.A0P(c223012b, 1);
        return ((C24141Ax) interfaceC24341Bs).A00.A02.A05("is_server_force_pass") ? new C1B8(null, null, null, null, null, true, true, false) : C1B7.A00();
    }

    @Override // X.C1B6
    public final String AOG() {
        return "client_force_pass";
    }
}
