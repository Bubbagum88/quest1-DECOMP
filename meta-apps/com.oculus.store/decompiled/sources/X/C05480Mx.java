package X;

import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArraySet;

/* renamed from: X.0Mx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05480Mx implements InterfaceC05500Mz {
    public final Set<InterfaceC05500Mz> A00;

    public C05480Mx(Set<? extends InterfaceC05500Mz> set) {
        CopyOnWriteArraySet copyOnWriteArraySet = new CopyOnWriteArraySet();
        this.A00 = copyOnWriteArraySet;
        copyOnWriteArraySet.addAll(set);
    }

    @Override // X.InterfaceC05500Mz
    public final void ACJ(C0N6 c0n6) {
        C12060fs.A0P(c0n6, 0);
        Iterator<InterfaceC05500Mz> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().ACJ(c0n6);
        }
    }

    @Override // X.InterfaceC05500Mz
    public final void ACK(C0N1 c0n1) {
        C12060fs.A0P(c0n1, 0);
        Iterator<InterfaceC05500Mz> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().ACK(c0n1);
        }
    }

    @Override // X.InterfaceC05500Mz
    public final void ACM(C0N5 c0n5) {
        C12060fs.A0P(c0n5, 0);
        Iterator<InterfaceC05500Mz> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().ACM(c0n5);
        }
    }

    @Override // X.InterfaceC05500Mz
    public final void ACN(C0N4 c0n4) {
        C12060fs.A0P(c0n4, 0);
        Iterator<InterfaceC05500Mz> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().ACN(c0n4);
        }
    }

    @Override // X.InterfaceC05500Mz
    public final void ACO(C0NB c0nb) {
        C12060fs.A0P(c0nb, 0);
        Iterator<InterfaceC05500Mz> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().ACO(c0nb);
        }
    }

    @Override // X.InterfaceC05500Mz
    public final void ACP(C0N9 c0n9) {
        C12060fs.A0P(c0n9, 0);
        Iterator<InterfaceC05500Mz> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().ACP(c0n9);
        }
    }

    @Override // X.InterfaceC05500Mz
    public final void ACQ(C0NC c0nc) {
        C12060fs.A0P(c0nc, 0);
        Iterator<InterfaceC05500Mz> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().ACQ(c0nc);
        }
    }

    @Override // X.InterfaceC05500Mz
    public final void ACR(C0N7 c0n7) {
        C12060fs.A0P(c0n7, 0);
        Iterator<InterfaceC05500Mz> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().ACR(c0n7);
        }
    }

    @Override // X.InterfaceC05500Mz
    public final void ACS(C0N2 c0n2) {
        C12060fs.A0P(c0n2, 0);
        Iterator<InterfaceC05500Mz> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().ACS(c0n2);
        }
    }

    @Override // X.InterfaceC05500Mz
    public final void ACT(C0N3 c0n3) {
        C12060fs.A0P(c0n3, 0);
        Iterator<InterfaceC05500Mz> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().ACT(c0n3);
        }
    }
}
