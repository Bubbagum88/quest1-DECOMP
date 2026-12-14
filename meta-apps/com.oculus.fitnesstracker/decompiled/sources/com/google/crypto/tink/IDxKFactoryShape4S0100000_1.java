package com.google.crypto.tink;

import X.AbstractC15371Au;
import X.AbstractC15901Eq;
import X.C000200j;
import X.C06910gm;
import X.C15971Fa;
import X.C15981Fb;
import X.C15991Fc;
import X.C16081Fl;
import X.C16091Fm;
import X.C16111Fo;
import X.C16131Fq;
import X.C16141Fr;
import X.C16161Ft;
import X.C16171Fu;
import X.C16251Gf;
import X.C16261Gg;
import X.C16271Gh;
import X.C16281Gi;
import X.C16291Gj;
import X.C16301Gk;
import X.C16311Gl;
import X.C16321Gm;
import X.C16331Gn;
import X.C16341Go;
import X.C16351Gp;
import X.C16361Gq;
import X.C16371Gr;
import X.C16381Gs;
import X.C16391Gt;
import X.C16401Gu;
import X.C16411Gv;
import X.C16421Gw;
import X.C1DG;
import X.C1E1;
import X.C1E2;
import X.C1EM;
import X.C1FC;
import X.C1FD;
import X.C1FZ;
import X.C1GI;
import X.C1GJ;
import X.C1GM;
import X.C1GN;
import X.C1GO;
import X.C1GP;
import X.C1GQ;
import X.C1GR;
import X.C1GS;
import X.C1Gx;
import X.C1HE;
import java.security.InvalidAlgorithmParameterException;

/* loaded from: classes2.dex */
public class IDxKFactoryShape4S0100000_1 extends AbstractC15901Eq {
    public Object A00;
    public final int A01 = 7;

    @Override // X.AbstractC15901Eq
    public final /* bridge */ /* synthetic */ C1EM A00(AbstractC15371Au byteString) {
        int i = this.A01;
        C1HE A00 = C1HE.A00();
        switch (i) {
            case 0:
                return C1E1.A04(byteString, A00, C16341Go.DEFAULT_INSTANCE);
            case 1:
                return C1E1.A04(byteString, A00, C16331Gn.DEFAULT_INSTANCE);
            case 2:
                return C1E1.A04(byteString, A00, C16411Gv.DEFAULT_INSTANCE);
            case 3:
                return C1E1.A04(byteString, A00, C16091Fm.DEFAULT_INSTANCE);
            case 4:
                return C1E1.A04(byteString, A00, C1GS.DEFAULT_INSTANCE);
            case 5:
                return C1E1.A04(byteString, A00, C1GP.DEFAULT_INSTANCE);
            case 6:
                return C1E1.A04(byteString, A00, C1FD.DEFAULT_INSTANCE);
            case 7:
                return C1E1.A04(byteString, A00, C1FC.DEFAULT_INSTANCE);
            case 8:
                return C1E1.A04(byteString, A00, C1GM.DEFAULT_INSTANCE);
            case 9:
                return C1E1.A04(byteString, A00, C16111Fo.DEFAULT_INSTANCE);
            case 10:
                return C1E1.A04(byteString, A00, C16381Gs.DEFAULT_INSTANCE);
            default:
                return C1E1.A04(byteString, A00, C16271Gh.DEFAULT_INSTANCE);
        }
    }

    @Override // X.AbstractC15901Eq
    public final /* bridge */ /* synthetic */ Object A01(C1EM format) {
        C1E2 A02;
        switch (this.A01) {
            case 0:
                C16341Go c16341Go = (C16341Go) format;
                AbstractC15901Eq A022 = new C16301Gk().A02();
                C16331Gn c16331Gn = c16341Go.aesCtrKeyFormat_;
                if (c16331Gn == null) {
                    c16331Gn = C16331Gn.DEFAULT_INSTANCE;
                }
                C16311Gl c16311Gl = (C16311Gl) A022.A01(c16331Gn);
                AbstractC15901Eq A023 = new C16251Gf().A02();
                C16271Gh c16271Gh = c16341Go.hmacKeyFormat_;
                if (c16271Gh == null) {
                    c16271Gh = C16271Gh.DEFAULT_INSTANCE;
                }
                C16261Gg c16261Gg = (C16261Gg) A023.A01(c16271Gh);
                A02 = C1E1.A02(C16321Gm.DEFAULT_INSTANCE);
                ((C16321Gm) C1E2.A00(A02)).aesCtrKey_ = c16311Gl;
                ((C16321Gm) C1E2.A00(A02)).hmacKey_ = c16261Gg;
                ((C16321Gm) C1E2.A00(A02)).version_ = 0;
                break;
            case 1:
                C16331Gn c16331Gn2 = (C16331Gn) format;
                A02 = C1E1.A02(C16311Gl.DEFAULT_INSTANCE);
                C16351Gp c16351Gp = c16331Gn2.params_;
                if (c16351Gp == null) {
                    c16351Gp = C16351Gp.DEFAULT_INSTANCE;
                }
                ((C16311Gl) C1E2.A00(A02)).params_ = c16351Gp;
                byte[] A00 = C1DG.A00(c16331Gn2.keySize_);
                ((C16311Gl) C1E2.A00(A02)).keyValue_ = AbstractC15371Au.A02(A00, 0, A00.length);
                ((C16311Gl) C1E2.A00(A02)).version_ = 0;
                break;
            case 2:
                C16411Gv c16411Gv = (C16411Gv) format;
                A02 = C1E1.A02(C16391Gt.DEFAULT_INSTANCE);
                byte[] A002 = C1DG.A00(c16411Gv.keySize_);
                ((C16391Gt) C1E2.A00(A02)).keyValue_ = AbstractC15371Au.A02(A002, 0, A002.length);
                C16421Gw c16421Gw = c16411Gv.params_;
                if (c16421Gw == null) {
                    c16421Gw = C16421Gw.DEFAULT_INSTANCE;
                }
                ((C16391Gt) C1E2.A00(A02)).params_ = c16421Gw;
                ((C16391Gt) C1E2.A00(A02)).version_ = 0;
                break;
            case 3:
                A02 = C1E1.A02(C16141Fr.DEFAULT_INSTANCE);
                byte[] A003 = C1DG.A00(((C16091Fm) format).keySize_);
                ((C16141Fr) C1E2.A00(A02)).keyValue_ = AbstractC15371Au.A02(A003, 0, A003.length);
                ((C16141Fr) C1E2.A00(A02)).version_ = 0;
                break;
            case 4:
                A02 = C1E1.A02(C1GR.DEFAULT_INSTANCE);
                byte[] A004 = C1DG.A00(((C1GS) format).keySize_);
                ((C1GR) C1E2.A00(A02)).keyValue_ = AbstractC15371Au.A02(A004, 0, A004.length);
                ((C1GR) C1E2.A00(A02)).version_ = 0;
                break;
            case 5:
                A02 = C1E1.A02(C1GO.DEFAULT_INSTANCE);
                ((C1GO) C1E2.A00(A02)).version_ = 0;
                byte[] A005 = C1DG.A00(32);
                ((C1GO) C1E2.A00(A02)).keyValue_ = AbstractC15371Au.A02(A005, 0, A005.length);
                break;
            case 6:
                A02 = C1E1.A02(C15991Fc.DEFAULT_INSTANCE);
                ((C15991Fc) C1E2.A00(A02)).params_ = (C1FD) format;
                ((C15991Fc) C1E2.A00(A02)).version_ = 0;
                break;
            case 7:
                A02 = C1E1.A02(C15971Fa.DEFAULT_INSTANCE);
                ((C15971Fa) C1E2.A00(A02)).params_ = (C1FC) format;
                ((C15971Fa) C1E2.A00(A02)).version_ = 0;
                break;
            case 8:
                A02 = C1E1.A02(C1GJ.DEFAULT_INSTANCE);
                ((C1GJ) C1E2.A00(A02)).version_ = 0;
                byte[] A006 = C1DG.A00(32);
                ((C1GJ) C1E2.A00(A02)).keyValue_ = AbstractC15371Au.A02(A006, 0, A006.length);
                break;
            case 9:
                A02 = C1E1.A02(C16171Fu.DEFAULT_INSTANCE);
                byte[] A007 = C1DG.A00(((C16111Fo) format).keySize_);
                ((C16171Fu) C1E2.A00(A02)).keyValue_ = AbstractC15371Au.A02(A007, 0, A007.length);
                ((C16171Fu) C1E2.A00(A02)).version_ = 0;
                break;
            case 10:
                C16381Gs c16381Gs = (C16381Gs) format;
                A02 = C1E1.A02(C16371Gr.DEFAULT_INSTANCE);
                ((C16371Gr) C1E2.A00(A02)).version_ = 0;
                byte[] A008 = C1DG.A00(c16381Gs.keySize_);
                ((C16371Gr) C1E2.A00(A02)).keyValue_ = AbstractC15371Au.A02(A008, 0, A008.length);
                C1Gx c1Gx = c16381Gs.params_;
                if (c1Gx == null) {
                    c1Gx = C1Gx.DEFAULT_INSTANCE;
                }
                ((C16371Gr) C1E2.A00(A02)).params_ = c1Gx;
                break;
            default:
                C16271Gh c16271Gh2 = (C16271Gh) format;
                A02 = C1E1.A02(C16261Gg.DEFAULT_INSTANCE);
                ((C16261Gg) C1E2.A00(A02)).version_ = 0;
                C16281Gi c16281Gi = c16271Gh2.params_;
                if (c16281Gi == null) {
                    c16281Gi = C16281Gi.DEFAULT_INSTANCE;
                }
                ((C16261Gg) C1E2.A00(A02)).params_ = c16281Gi;
                byte[] A009 = C1DG.A00(c16271Gh2.keySize_);
                ((C16261Gg) C1E2.A00(A02)).keyValue_ = AbstractC15371Au.A02(A009, 0, A009.length);
                break;
        }
        return A02.A03();
    }

    @Override // X.AbstractC15901Eq
    public final /* bridge */ /* synthetic */ void A02(C1EM format) {
        String str;
        int i;
        switch (this.A01) {
            case 0:
                C16341Go c16341Go = (C16341Go) format;
                AbstractC15901Eq A02 = new C16301Gk().A02();
                C16331Gn c16331Gn = c16341Go.aesCtrKeyFormat_;
                if (c16331Gn == null) {
                    c16331Gn = C16331Gn.DEFAULT_INSTANCE;
                }
                A02.A02(c16331Gn);
                AbstractC15901Eq A022 = new C16251Gf().A02();
                C16271Gh c16271Gh = c16341Go.hmacKeyFormat_;
                if (c16271Gh == null) {
                    c16271Gh = C16271Gh.DEFAULT_INSTANCE;
                }
                A022.A02(c16271Gh);
                C16331Gn c16331Gn2 = c16341Go.aesCtrKeyFormat_;
                if (c16331Gn2 == null) {
                    c16331Gn2 = C16331Gn.DEFAULT_INSTANCE;
                }
                i = c16331Gn2.keySize_;
                C16081Fl.A01(i);
                return;
            case 1:
                C16331Gn c16331Gn3 = (C16331Gn) format;
                C16081Fl.A01(c16331Gn3.keySize_);
                C16351Gp c16351Gp = c16331Gn3.params_;
                if (c16351Gp == null) {
                    c16351Gp = C16351Gp.DEFAULT_INSTANCE;
                }
                int i2 = c16351Gp.ivSize_;
                if (i2 < 12 || i2 > 16) {
                    str = "invalid IV size";
                    throw C06910gm.A0w(str);
                }
                return;
            case 2:
                C16411Gv c16411Gv = (C16411Gv) format;
                C16081Fl.A01(c16411Gv.keySize_);
                C16421Gw c16421Gw = c16411Gv.params_;
                if (c16421Gw == null) {
                    c16421Gw = C16421Gw.DEFAULT_INSTANCE;
                }
                int i3 = c16421Gw.ivSize_;
                if (i3 == 12 || i3 == 16) {
                    return;
                }
                str = "invalid IV size; acceptable values have 12 or 16 bytes";
                throw C06910gm.A0w(str);
            case 3:
                i = ((C16091Fm) format).keySize_;
                C16081Fl.A01(i);
                return;
            case 4:
                i = ((C1GS) format).keySize_;
                C16081Fl.A01(i);
                return;
            case 5:
            case 6:
            case 7:
            case 8:
            default:
                return;
            case 9:
                int i4 = ((C16111Fo) format).keySize_;
                if (i4 != 64) {
                    throw new InvalidAlgorithmParameterException(C000200j.A07(i4, "invalid key size: ", ". Valid keys must have 64 bytes."));
                }
                return;
            case 10:
                C16381Gs c16381Gs = (C16381Gs) format;
                C1Gx c1Gx = c16381Gs.params_;
                if (c1Gx == null) {
                    c1Gx = C1Gx.DEFAULT_INSTANCE;
                }
                C16361Gq.A01(c1Gx);
                if (c16381Gs.keySize_ != 32) {
                    str = "AesCmacKey size wrong, must be 32 bytes";
                    throw C06910gm.A0w(str);
                }
                return;
            case 11:
                C16271Gh c16271Gh2 = (C16271Gh) format;
                if (c16271Gh2.keySize_ < 16) {
                    str = "key too short";
                    throw C06910gm.A0w(str);
                }
                C16281Gi c16281Gi = c16271Gh2.params_;
                if (c16281Gi == null) {
                    c16281Gi = C16281Gi.DEFAULT_INSTANCE;
                }
                C16251Gf.A01(c16281Gi);
                return;
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxKFactoryShape4S0100000_1(C1FZ c1fz) {
        super(C1FC.class);
        this.A00 = c1fz;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxKFactoryShape4S0100000_1(C15981Fb c15981Fb) {
        super(C1FD.class);
        this.A00 = c15981Fb;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxKFactoryShape4S0100000_1(C16131Fq c16131Fq) {
        super(C16091Fm.class);
        this.A00 = c16131Fq;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxKFactoryShape4S0100000_1(C1GN c1gn) {
        super(C1GP.class);
        this.A00 = c1gn;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxKFactoryShape4S0100000_1(C1GQ c1gq) {
        super(C1GS.class);
        this.A00 = c1gq;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxKFactoryShape4S0100000_1(C16291Gj c16291Gj) {
        super(C16341Go.class);
        this.A00 = c16291Gj;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxKFactoryShape4S0100000_1(C16301Gk c16301Gk) {
        super(C16331Gn.class);
        this.A00 = c16301Gk;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxKFactoryShape4S0100000_1(C16401Gu c16401Gu) {
        super(C16411Gv.class);
        this.A00 = c16401Gu;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxKFactoryShape4S0100000_1(C16161Ft c16161Ft) {
        super(C16111Fo.class);
        this.A00 = c16161Ft;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxKFactoryShape4S0100000_1(C1GI c1gi) {
        super(C1GM.class);
        this.A00 = c1gi;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxKFactoryShape4S0100000_1(C16251Gf c16251Gf) {
        super(C16271Gh.class);
        this.A00 = c16251Gf;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public IDxKFactoryShape4S0100000_1(C16361Gq c16361Gq) {
        super(C16381Gs.class);
        this.A00 = c16361Gq;
    }
}
