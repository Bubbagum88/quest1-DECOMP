package kotlin;

import java.io.EOFException;
import java.io.IOException;

/* renamed from: X.0mv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04430mv<T> extends C07z<T> {
    public C07z<T> A00;
    public final C06E A01;
    public final AnonymousClass080 A02;
    public final C0C3<T> A03;
    public final InterfaceC005406l<T> A04;

    /* JADX WARN: Incorrect inner types in field signature: LX/0mv<TT;>.GsonContextImpl; */
    public final C04440mx A05 = new C04440mx(this);

    @Override // kotlin.C07z
    public final T A03(C0C5 c0c5) throws IOException {
        AnonymousClass075 anonymousClass075;
        InterfaceC005406l<T> interfaceC005406l = this.A04;
        if (interfaceC005406l == null) {
            C07z<T> c07z = this.A00;
            if (c07z == null) {
                c07z = this.A01.A02(this.A02, this.A03);
                this.A00 = c07z;
            }
            return c07z.A03(c0c5);
        }
        try {
            try {
                c0c5.A0F();
            } catch (EOFException unused) {
                anonymousClass075 = C04720nk.A00;
            }
            try {
                anonymousClass075 = C01130Bj.A0F.A03(c0c5);
                if (anonymousClass075 instanceof C04720nk) {
                    return null;
                }
                return interfaceC005406l.deserialize(anonymousClass075, this.A03.A02, this.A05);
            } catch (EOFException e) {
                throw new C04690nh(e);
            }
        } catch (C0CC e2) {
            throw new C04690nh(e2);
        } catch (IOException e3) {
            throw new C04730nl(e3);
        } catch (NumberFormatException e4) {
            throw new C04690nh(e4);
        }
    }

    @Override // kotlin.C07z
    public final void A04(C0CB c0cb, T t) throws IOException {
        C07z<T> c07z = this.A00;
        if (c07z == null) {
            c07z = this.A01.A02(this.A02, this.A03);
            this.A00 = c07z;
        }
        c07z.A04(c0cb, t);
    }

    public C04430mv(C06E c06e, InterfaceC005406l interfaceC005406l, AnonymousClass080 anonymousClass080, C0C3 c0c3) {
        this.A04 = interfaceC005406l;
        this.A01 = c06e;
        this.A03 = c0c3;
        this.A02 = anonymousClass080;
    }
}
