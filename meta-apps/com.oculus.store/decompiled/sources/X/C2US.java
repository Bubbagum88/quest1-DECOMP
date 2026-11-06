package X;

import java.util.List;

/* renamed from: X.2US, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2US {
    public final <L> List<L> A00(Object message, long offset) {
        InterfaceC14030jw interfaceC14030jw = (InterfaceC14030jw) C48462Ua.A01.A06(message, offset);
        if (((AbstractC13990js) interfaceC14030jw).A00) {
            return interfaceC14030jw;
        }
        int size = interfaceC14030jw.size();
        int i = size * 2;
        if (size == 0) {
            i = 10;
        }
        InterfaceC14030jw interfaceC14030jwACo = interfaceC14030jw.ACo(i);
        C48462Ua.A05(message, offset, interfaceC14030jwACo);
        return interfaceC14030jwACo;
    }
}
