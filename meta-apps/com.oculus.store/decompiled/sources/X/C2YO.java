package X;

import java.security.GeneralSecurityException;

/* renamed from: X.2YO, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2YO {
    public static final C49302Xx<C48992Wp> A00;
    public static final C49282Xv<C2YK, C48992Wp> A01;
    public static final C49292Xw<C49062Wx> A02;
    public static final C49272Xu<C2YL, C49062Wx> A03;
    public static final C37961qj A04;

    static {
        C37961qj c37961qjA01 = AbstractC41801zT.A01("type.googleapis.com/google.crypto.tink.KmsEnvelopeAeadKey");
        A04 = c37961qjA01;
        A03 = new C49272Xu(new C30581dU(1), C2YL.class);
        A02 = new C49292Xw(new C2CC(1), c37961qjA01);
        A01 = new C49282Xv(new C33191iH(1), C2YK.class);
        A00 = new C49302Xx(new C2E8(1), c37961qjA01);
    }

    public static C2YL A00(C2YQ format, EnumC48962Wm outputPrefixType) throws GeneralSecurityException {
        C2YS c2ys;
        C2YM c2ym;
        C48912Wh c48912Wh = C48912Wh.DEFAULT_INSTANCE;
        C48932Wj c48932Wj = (C48932Wj) AbstractC48712Uz.A07(c48912Wh);
        C48912Wh c48912Wh2 = format.dekTemplate_;
        if (c48912Wh2 == null) {
            c48912Wh2 = c48912Wh;
        }
        c48932Wj.A06(c48912Wh2.typeUrl_);
        C48912Wh c48912Wh3 = format.dekTemplate_;
        if (c48912Wh3 == null) {
            c48912Wh3 = c48912Wh;
        }
        c48932Wj.A05(c48912Wh3.value_);
        c48932Wj.A04(EnumC48962Wm.RAW);
        C2YE c2yeA00 = C2Wg.A00(c48932Wj.A01().A0A());
        if (c2yeA00 instanceof C2ZS) {
            c2ys = C2YS.A03;
        } else if (c2yeA00 instanceof C49572Zk) {
            c2ys = C2YS.A05;
        } else if (c2yeA00 instanceof C49562Zj) {
            c2ys = C2YS.A06;
        } else if (c2yeA00 instanceof C2ZN) {
            c2ys = C2YS.A01;
        } else if (c2yeA00 instanceof C2ZT) {
            c2ys = C2YS.A02;
        } else {
            if (!(c2yeA00 instanceof C49482Zb)) {
                throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unsupported DEK parameters when parsing ", c2yeA00));
            }
            c2ys = C2YS.A04;
        }
        int iOrdinal = outputPrefixType.ordinal();
        if (iOrdinal == 1) {
            c2ym = C2YM.A02;
        } else {
            if (iOrdinal != 3) {
                throw AbstractC10410d4.A0b(outputPrefixType);
            }
            c2ym = C2YM.A01;
        }
        String str = format.kekUri_;
        C2YF c2yf = (C2YF) c2yeA00;
        if (str == null) {
            throw AnonymousClass000.A0r("kekUri must be set");
        }
        if (c2yf == null) {
            throw AnonymousClass000.A0r("dekParametersForNewKeys must be set");
        }
        if (c2yf.A01()) {
            throw AnonymousClass000.A0r("dekParametersForNewKeys must not have ID Requirements");
        }
        if ((c2ys.equals(C2YS.A03) && (c2yf instanceof C2ZS)) || ((c2ys.equals(C2YS.A05) && (c2yf instanceof C49572Zk)) || ((c2ys.equals(C2YS.A06) && (c2yf instanceof C49562Zj)) || ((c2ys.equals(C2YS.A01) && (c2yf instanceof C2ZN)) || ((c2ys.equals(C2YS.A02) && (c2yf instanceof C2ZT)) || (c2ys.equals(C2YS.A04) && (c2yf instanceof C49482Zb))))))) {
            return new C2YL(c2yf, c2ys, c2ym, str);
        }
        StringBuilder sbA0o = AnonymousClass000.A0o("Cannot use parsing strategy ");
        AnonymousClass001.A1L(sbA0o, c2ys);
        sbA0o.append(" when new keys are picked according to ");
        sbA0o.append(c2yf);
        throw AnonymousClass000.A0r(AnonymousClass000.A0i(".", sbA0o));
    }

    public static C2YQ A01(C2YL parameters) {
        try {
            C48912Wh c48912Wh = (C48912Wh) AbstractC48602Uo.A02(C2VI.A00(), C48912Wh.DEFAULT_INSTANCE, ((C49062Wx) C2XW.A01.A03(parameters.A00)).A00.A0A());
            C2V2 c2v2A07 = AbstractC48712Uz.A07(C2YQ.DEFAULT_INSTANCE);
            String str = parameters.A02;
            c2v2A07.A03();
            C2YQ c2yq = (C2YQ) c2v2A07.A00;
            str.getClass();
            c2yq.kekUri_ = str;
            c2v2A07.A03();
            C2YQ c2yq2 = (C2YQ) c2v2A07.A00;
            c48912Wh.getClass();
            c2yq2.dekTemplate_ = c48912Wh;
            c2yq2.bitField0_ |= 1;
            return (C2YQ) c2v2A07.A01();
        } catch (C2UU e) {
            throw new GeneralSecurityException("Parsing KmsEnvelopeAeadKeyFormat failed: ", e);
        }
    }
}
