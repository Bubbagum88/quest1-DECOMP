package kotlin.jvm.internal;

import X.AbstractC12440xL;
import X.AnonymousClass127;
import X.AnonymousClass148;
import X.C0U5;
import X.C11A;
import X.C12E;
import X.C12F;
import X.C12G;
import X.C12H;
import X.C12M;
import X.C12O;
import X.C12Q;
import X.C12R;
import X.C12W;
import X.C12Y;
import X.C13C;
import X.C13E;
import X.C13Y;
import X.C142712d;
import X.C14B;
import X.InterfaceC01590Fj;
import X.InterfaceC146913w;
import X.InterfaceC147113y;
import android.content.ContentResolver;
import android.os.Build;
import java.util.concurrent.Executor;

/* loaded from: classes2.dex */
public class KtLambdaShape0S0100000 extends AbstractC12440xL implements InterfaceC01590Fj {
    public Object A00;
    public final int A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public KtLambdaShape0S0100000(C12Y c12y, int i) {
        super(0);
        this.A01 = i;
        this.A00 = c12y;
    }

    @Override // X.InterfaceC01590Fj
    public final /* bridge */ /* synthetic */ Object A4Y() {
        C12Y c12y;
        InterfaceC147113y A02;
        AnonymousClass127 A01;
        C14B c14b;
        C14B c14b2;
        switch (this.A01) {
            case 0:
                c12y = (C12Y) this.A00;
                AnonymousClass148.A00();
                C12O c12o = c12y.A03;
                A02 = C12Y.A02(c12y, new C12H(c12o.A00, c12o.A0G, c12o.A0D.A02));
                return new C13E(A02, c12y.A05);
            case 1:
                c12y = (C12Y) this.A00;
                AnonymousClass148.A00();
                C12O c12o2 = c12y.A03;
                A02 = C12Y.A02(c12y, new C12G(c12o2.A0G, c12o2.A0D.A02) { // from class: X.12b
                });
                return new C13E(A02, c12y.A05);
            case 2:
                c12y = (C12Y) this.A00;
                AnonymousClass148.A00();
                A02 = (InterfaceC147113y) c12y.A0A.getValue();
                return new C13E(A02, c12y.A05);
            case 3:
                C12Y c12y2 = (C12Y) this.A00;
                AnonymousClass148.A00();
                C13C c13c = c12y2.A04;
                synchronized (c12y2) {
                    AnonymousClass148.A00();
                    C12O c12o3 = c12y2.A03;
                    A01 = c12o3.A01(new C13Y(C12Y.A02(c12y2, new C12Q(c12o3.A03, c12o3.A0G, c13c))), c12y2.A06, c12y2.A0L);
                }
                return A01;
            case 4:
                C12Y c12y3 = (C12Y) this.A00;
                C12O c12o4 = c12y3.A03;
                final C11A c11a = c12o4.A0G;
                return c12y3.A06(c12o4.A01(new C13Y(new C12G(c11a) { // from class: X.12c
                    {
                        C11110rs c11110rs = C11110rs.A00;
                    }
                }), c12y3.A06, true));
            case 5:
                C12Y c12y4 = (C12Y) this.A00;
                C12O c12o5 = c12y4.A03;
                return C12Y.A01(c12y4, new C12R(c12o5.A01, c12o5.A0G, c12o5.A0D.A02));
            case 6:
                C12Y c12y5 = (C12Y) this.A00;
                AnonymousClass148.A00();
                c14b = c12y5.A07;
                Object value = c14b.getValue();
                C0U5.A01(value);
                final InterfaceC147113y interfaceC147113y = (InterfaceC147113y) value;
                return new InterfaceC147113y(interfaceC147113y) { // from class: X.13F
                    public final InterfaceC147113y A00;

                    {
                        C0U5.A04(interfaceC147113y, 1);
                        this.A00 = interfaceC147113y;
                    }

                    @Override // X.InterfaceC147113y
                    public final void A6l(AnonymousClass124 anonymousClass124, C13L c13l) {
                        C06910gm.A1D(anonymousClass124, c13l);
                        this.A00.A6l(new AnonymousClass126(anonymousClass124) { // from class: X.138
                        }, c13l);
                    }
                };
            case 7:
                C12Y c12y6 = (C12Y) this.A00;
                C12O c12o6 = c12y6.A03;
                Executor executor = c12o6.A0D.A02;
                C11A c11a2 = c12o6.A0G;
                ContentResolver contentResolver = c12o6.A00;
                return C12Y.A03(c12y6, new C12H(contentResolver, c11a2, executor), new InterfaceC146913w[]{new C12F(contentResolver, c11a2, executor), new C12E(contentResolver, c11a2, executor)});
            case 8:
                if (Build.VERSION.SDK_INT < 29) {
                    throw new Throwable("Unreachable exception. Just to make linter happy for the lazy block.");
                }
                C12Y c12y7 = (C12Y) this.A00;
                return C12Y.A00(c12y7, c12y7.A03.A00());
            case 9:
                C12Y c12y8 = (C12Y) this.A00;
                AnonymousClass148.A00();
                c14b = c12y8.A08;
                Object value2 = c14b.getValue();
                C0U5.A01(value2);
                final InterfaceC147113y interfaceC147113y2 = (InterfaceC147113y) value2;
                return new InterfaceC147113y(interfaceC147113y2) { // from class: X.13F
                    public final InterfaceC147113y A00;

                    {
                        C0U5.A04(interfaceC147113y2, 1);
                        this.A00 = interfaceC147113y2;
                    }

                    @Override // X.InterfaceC147113y
                    public final void A6l(AnonymousClass124 anonymousClass124, C13L c13l) {
                        C06910gm.A1D(anonymousClass124, c13l);
                        this.A00.A6l(new AnonymousClass126(anonymousClass124) { // from class: X.138
                        }, c13l);
                    }
                };
            case 10:
                C12Y c12y9 = (C12Y) this.A00;
                AnonymousClass148.A00();
                c14b2 = c12y9.A08;
                Object value3 = c14b2.getValue();
                C0U5.A01(value3);
                final InterfaceC147113y interfaceC147113y3 = (InterfaceC147113y) value3;
                return new InterfaceC147113y(interfaceC147113y3) { // from class: X.13g
                    public final InterfaceC147113y A00;

                    @Override // X.InterfaceC147113y
                    public final void A6l(AnonymousClass124 anonymousClass124, C13L c13l) {
                        this.A00.A6l(new AnonymousClass126(anonymousClass124) { // from class: X.13h
                        }, c13l);
                    }

                    {
                        this.A00 = interfaceC147113y3;
                    }
                };
            case 11:
                C12Y c12y10 = (C12Y) this.A00;
                C12O c12o7 = c12y10.A03;
                return C12Y.A01(c12y10, new C12G(c12o7.A0G, c12o7.A0D.A02) { // from class: X.12b
                });
            case 12:
                C12Y c12y11 = (C12Y) this.A00;
                C12O c12o8 = c12y11.A03;
                return C12Y.A01(c12y11, new C12M(c12o8.A02, c12o8.A0G, c12o8.A0D.A02));
            case 13:
                C12Y c12y12 = (C12Y) this.A00;
                C12O c12o9 = c12y12.A03;
                return C12Y.A00(c12y12, new C12W(c12o9.A00, c12o9.A0D.A02));
            case 14:
                C12Y c12y13 = (C12Y) this.A00;
                AnonymousClass148.A00();
                c14b = c12y13.A09;
                Object value22 = c14b.getValue();
                C0U5.A01(value22);
                final InterfaceC147113y interfaceC147113y22 = (InterfaceC147113y) value22;
                return new InterfaceC147113y(interfaceC147113y22) { // from class: X.13F
                    public final InterfaceC147113y A00;

                    {
                        C0U5.A04(interfaceC147113y22, 1);
                        this.A00 = interfaceC147113y22;
                    }

                    @Override // X.InterfaceC147113y
                    public final void A6l(AnonymousClass124 anonymousClass124, C13L c13l) {
                        C06910gm.A1D(anonymousClass124, c13l);
                        this.A00.A6l(new AnonymousClass126(anonymousClass124) { // from class: X.138
                        }, c13l);
                    }
                };
            case 15:
                C12Y c12y14 = (C12Y) this.A00;
                AnonymousClass148.A00();
                return c12y14.A06((InterfaceC147113y) c12y14.A0A.getValue());
            case 16:
                C12Y c12y15 = (C12Y) this.A00;
                AnonymousClass148.A00();
                c14b2 = c12y15.A09;
                Object value32 = c14b2.getValue();
                C0U5.A01(value32);
                final InterfaceC147113y interfaceC147113y32 = (InterfaceC147113y) value32;
                return new InterfaceC147113y(interfaceC147113y32) { // from class: X.13g
                    public final InterfaceC147113y A00;

                    @Override // X.InterfaceC147113y
                    public final void A6l(AnonymousClass124 anonymousClass124, C13L c13l) {
                        this.A00.A6l(new AnonymousClass126(anonymousClass124) { // from class: X.13h
                        }, c13l);
                    }

                    {
                        this.A00 = interfaceC147113y32;
                    }
                };
            default:
                C12Y c12y16 = (C12Y) this.A00;
                C12O c12o10 = c12y16.A03;
                return C12Y.A01(c12y16, new C142712d(c12o10.A00, c12o10.A0G, c12o10.A0D.A02));
        }
    }
}
