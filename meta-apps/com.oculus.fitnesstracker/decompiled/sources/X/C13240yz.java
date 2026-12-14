package X;

import java.util.AbstractCollection;
import java.util.ArrayList;

/* renamed from: X.0yz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13240yz implements InterfaceC13740zp {
    public final C13660zg A00;
    public volatile /* synthetic */ int A01 = 0;
    public volatile /* synthetic */ Object A02 = null;
    public volatile /* synthetic */ Object A03;

    public C13240yz(Throwable th, C13660zg c13660zg) {
        this.A00 = c13660zg;
        this.A03 = th;
    }

    public final void A00(Throwable th) {
        Object obj = this.A03;
        if (obj == null) {
            this.A03 = th;
            return;
        }
        if (th != obj) {
            Object obj2 = this.A02;
            if (obj2 == null) {
                this.A02 = th;
                return;
            }
            if (!(obj2 instanceof Throwable)) {
                if (!(obj2 instanceof ArrayList)) {
                    throw AnonymousClass000.A0G(C0U5.A00("State is ", obj2));
                }
                ((AbstractCollection) obj2).add(th);
            } else if (th != obj2) {
                ArrayList A0Q = AnonymousClass001.A0Q(4);
                A0Q.add(obj2);
                A0Q.add(th);
                this.A02 = A0Q;
            }
        }
    }

    @Override // X.InterfaceC13740zp
    public final boolean A4b() {
        return AnonymousClass000.A1U(this.A03);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v4, types: [boolean, int] */
    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("Finishing[cancelling=");
        A0h.append(AnonymousClass000.A1T(this.A03));
        A0h.append(", completing=");
        A0h.append((boolean) this.A01);
        A0h.append(", rootCause=");
        A0h.append(this.A03);
        A0h.append(", exceptions=");
        A0h.append(this.A02);
        A0h.append(", list=");
        A0h.append(this.A00);
        return C06910gm.A0o(A0h, ']');
    }

    @Override // X.InterfaceC13740zp
    public final C13660zg A3E() {
        return this.A00;
    }
}
