package X;

import java.util.Iterator;

/* renamed from: X.0vb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11970vb implements InterfaceC07340hd {
    public final CharSequence A00;
    public final InterfaceC01550Fe A01;

    @Override // X.InterfaceC07340hd
    public final Iterator iterator() {
        return new C11980vc(this);
    }

    public C11970vb(CharSequence charSequence, InterfaceC01550Fe interfaceC01550Fe) {
        this.A00 = charSequence;
        this.A01 = interfaceC01550Fe;
    }
}
