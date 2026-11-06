package kotlin;

import java.io.EOFException;
import java.io.IOException;

/* renamed from: X.0N5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0N5<T> extends AbstractC03710hS<T> {
    public AbstractC03710hS<T> A00;
    public final C03760hc A01;
    public final InterfaceC03700hR A02;
    public final C03460gr<T> A03;
    public final C0hY<T> A04;
    public final InterfaceC03730hU<T> A05;

    /* JADX WARN: Incorrect inner types in field signature: LX/0N5<TT;>.GsonContextImpl; */
    public final C0NM A06 = new C0NM(this);

    @Override // kotlin.AbstractC03710hS
    public final T A02(C0gq c0gq) throws IOException {
        C0hX c0hXA02;
        C0hY<T> c0hY = this.A04;
        if (c0hY == null) {
            AbstractC03710hS<T> abstractC03710hSA03 = this.A00;
            if (abstractC03710hSA03 == null) {
                abstractC03710hSA03 = this.A01.A03(this.A02, this.A03);
                this.A00 = abstractC03710hSA03;
            }
            return abstractC03710hSA03.A02(c0gq);
        }
        try {
            try {
                c0gq.A0K();
            } catch (EOFException unused) {
                c0hXA02 = C0QA.A00;
            }
            try {
                c0hXA02 = C03490gu.A0F.A02(c0gq);
                if (c0hXA02 instanceof C0QA) {
                    return null;
                }
                return (T) c0hY.A1z(this.A06, c0hXA02, this.A03.type);
            } catch (EOFException e) {
                throw new C0Q6(e);
            }
        } catch (C03430gn e2) {
            throw new C0Q6(e2);
        } catch (IOException e3) {
            throw new C0QC(e3);
        } catch (NumberFormatException e4) {
            throw new C0Q6(e4);
        }
    }

    @Override // kotlin.AbstractC03710hS
    public final void A03(C03440go c03440go, T t) throws IOException {
        InterfaceC03730hU<T> interfaceC03730hU = this.A05;
        if (interfaceC03730hU == null) {
            AbstractC03710hS<T> abstractC03710hSA03 = this.A00;
            if (abstractC03710hSA03 == null) {
                abstractC03710hSA03 = this.A01.A03(this.A02, this.A03);
                this.A00 = abstractC03710hSA03;
            }
            abstractC03710hSA03.A03(c03440go, t);
            return;
        }
        if (t == null) {
            c03440go.A0B();
            return;
        }
        C03490gu.A0F.A03(c03440go, interfaceC03730hU.A66(this.A06, t, this.A03.type));
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0hU<TT;>;LX/0hY<TT;>;LX/0hc;LX/0gr<TT;>;LX/0hR;)V */
    public C0N5(C03760hc c03760hc, C0hY c0hY, InterfaceC03730hU interfaceC03730hU, InterfaceC03700hR interfaceC03700hR, C03460gr c03460gr) {
        this.A05 = interfaceC03730hU;
        this.A04 = c0hY;
        this.A01 = c03760hc;
        this.A03 = c03460gr;
        this.A02 = interfaceC03700hR;
    }
}
