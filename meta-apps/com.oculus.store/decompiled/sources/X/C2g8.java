package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.util.List;

/* renamed from: X.2g8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2g8 implements C0WK {
    public final int $t;
    public final Object A00;

    public C2g8(C0P5 c0p5, int i) {
        this.$t = i;
        this.A00 = c0p5;
    }

    @Override // X.C0WK
    public final void ABI(Object obj) {
        switch (this.$t) {
            case 0:
                C07350Uj c07350Uj = (C07350Uj) this.A00;
                C07280Ub c07280Ub = C07280Ub.$redex_init_class;
                ((InterfaceC07670Vq) obj).AHb(c07350Uj.A06);
                break;
            case 1:
                C2UC c2uc = (C2UC) this.A00;
                C07280Ub c07280Ub2 = C07280Ub.$redex_init_class;
                ((InterfaceC07670Vq) obj).AFL(c2uc);
                break;
            case 2:
                C07280Ub c07280Ub3 = C07280Ub.$redex_init_class;
                ((InterfaceC07670Vq) obj).AEy();
                break;
            case 3:
                C07350Uj c07350Uj2 = (C07350Uj) this.A00;
                C07280Ub c07280Ub4 = C07280Ub.$redex_init_class;
                ((InterfaceC07670Vq) obj).AFv(c07350Uj2.A01, c07350Uj2.A0E);
                break;
            case 4:
                C07280Ub c07280Ub5 = C07280Ub.$redex_init_class;
                ((InterfaceC07670Vq) obj).AFq();
                break;
            case 5:
                C07350Uj c07350Uj3 = (C07350Uj) this.A00;
                C07280Ub c07280Ub6 = C07280Ub.$redex_init_class;
                ((InterfaceC07670Vq) obj).AFi(c07350Uj3.A00, c07350Uj3.A0E);
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                C07280Ub c07280Ub7 = C07280Ub.$redex_init_class;
                ((InterfaceC07670Vq) obj).AFr();
                break;
            case 7:
                ((InterfaceC07670Vq) obj).ADT(((C07280Ub) this.A00).A0A);
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                C07350Uj c07350Uj4 = (C07350Uj) this.A00;
                C07280Ub c07280Ub8 = C07280Ub.$redex_init_class;
                ((InterfaceC07670Vq) obj).AEz(c07350Uj4.A0B());
                break;
            case 9:
                C07350Uj c07350Uj5 = (C07350Uj) this.A00;
                C07280Ub c07280Ub9 = C07280Ub.$redex_init_class;
                ((InterfaceC07670Vq) obj).AFl(c07350Uj5.A05);
                break;
            case 10:
                C07350Uj c07350Uj6 = (C07350Uj) this.A00;
                C07280Ub c07280Ub10 = C07280Ub.$redex_init_class;
                ((InterfaceC07670Vq) obj).AFu(c07350Uj6.A07);
                break;
            case 11:
                C07350Uj c07350Uj7 = (C07350Uj) this.A00;
                C07280Ub c07280Ub11 = C07280Ub.$redex_init_class;
                ((InterfaceC07670Vq) obj).AFs(c07350Uj7.A07);
                break;
            case 12:
                C07350Uj c07350Uj8 = (C07350Uj) this.A00;
                C07280Ub c07280Ub12 = C07280Ub.$redex_init_class;
                ((InterfaceC07670Vq) obj).AHg(c07350Uj8.A0B.A01);
                break;
            case 13:
                ((InterfaceC07670Vq) obj).ADq((C0VF) this.A00);
                break;
            case 14:
                C07280Ub c07280Ub13 = ((SurfaceHolderCallbackC07340Ui) this.A00).A00;
                C07280Ub c07280Ub14 = C07280Ub.$redex_init_class;
                ((InterfaceC07670Vq) obj).AFL(c07280Ub13.A08);
                break;
            case 15:
                ((InterfaceC07670Vq) obj).AFN((C0SA) this.A00);
                break;
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                ((InterfaceC07670Vq) obj).ADr((List) this.A00);
                break;
            case 17:
                ((InterfaceC07670Vq) obj).onVideoSizeChanged((C012305n) this.A00);
                break;
        }
    }

    public C2g8(C07350Uj c07350Uj) {
        this.$t = 0;
        this.A00 = c07350Uj;
    }

    public C2g8(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }
}
