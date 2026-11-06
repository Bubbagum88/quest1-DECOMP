package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.security.GeneralSecurityException;
import java.security.InvalidAlgorithmParameterException;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.2Wq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C49002Wq {
    public static final C2X2<C48972Wn> A01;
    public static final C49002Wq A02;
    public final Map<Class<? extends C2YE>, C2X2<? extends C2YE>> A00 = new HashMap();

    static {
        C28391Zb c28391Zb = new C28391Zb(10);
        A01 = c28391Zb;
        C49002Wq c49002Wq = new C49002Wq();
        try {
            c49002Wq.A01(c28391Zb, C48972Wn.class);
            A02 = c49002Wq;
        } catch (GeneralSecurityException e) {
            throw new IllegalStateException("unexpected error.", e);
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r8v0 X.2Wq) */
    public static synchronized C2XR A00(C2YE c2ye, C49002Wq c49002Wq, Integer num) {
        C2XR c2Wz;
        synchronized (c49002Wq) {
            C2X2<? extends C2YE> c2x2 = c49002Wq.A00.get(c2ye.getClass());
            if (c2x2 == null) {
                throw AnonymousClass000.A0r(AnonymousClass000.A0i(": no key creator for this class was registered.", AnonymousClass000.A0n(c2ye, "Cannot create a new key for parameters ")));
            }
            switch (((C28391Zb) c2x2).$t) {
                case 0:
                    C2ZN c2zn = (C2ZN) c2ye;
                    C2X6<C2X1, InterfaceC30331d0> c2x6 = AbstractC49422Yr.A04;
                    int i = c2zn.A00;
                    if (i != 16 && i != 32) {
                        throw AnonymousClass000.A0r("AES key size must be 16 or 32 bytes");
                    }
                    C38681s0 c38681s0A00 = C38681s0.A00(i);
                    int i2 = c2zn.A01;
                    C38681s0 c38681s0A002 = C38681s0.A00(i2);
                    if (i != c38681s0A00.A00.A00.length) {
                        throw AnonymousClass000.A0r("AES key size mismatch");
                    }
                    if (i2 != c38681s0A002.A00.A00.length) {
                        throw AnonymousClass000.A0r("HMAC key size mismatch");
                    }
                    if (c2zn.A01()) {
                        if (num == null) {
                            throw AnonymousClass000.A0r("Cannot create key without ID requirement with parameters with ID requirement");
                        }
                    } else if (num != null) {
                        throw AnonymousClass000.A0r("Cannot create key with ID requirement with parameters without ID requirement");
                    }
                    c2Wz = new C2X1(c2zn, AbstractC49532Zg.A00(c2zn, num), c38681s0A00, c38681s0A002, num);
                    break;
                    break;
                case 1:
                    C2ZT c2zt = (C2ZT) c2ye;
                    C2X6<C49262Xt, InterfaceC30331d0> c2x62 = C2ZR.A02;
                    int i3 = c2zt.A01;
                    if (i3 == 24) {
                        throw AnonymousClass000.A0r("192 bit AES GCM Parameters are not valid");
                    }
                    C38681s0 c38681s0A003 = C38681s0.A00(i3);
                    if (i3 != c38681s0A003.A00.A00.length) {
                        throw AnonymousClass000.A0r("Key size mismatch");
                    }
                    if (c2zt.A01()) {
                        if (num == null) {
                            throw AnonymousClass000.A0r("Cannot create key without ID requirement with parameters with ID requirement");
                        }
                    } else if (num != null) {
                        throw AnonymousClass000.A0r("Cannot create key with ID requirement with parameters without ID requirement");
                    }
                    c2Wz = new C49262Xt(c2zt, AbstractC49522Zf.A00(c2zt, num), c38681s0A003, num);
                    break;
                case 2:
                    C2ZS c2zs = (C2ZS) c2ye;
                    C2X6<C49592Zm, InterfaceC30331d0> c2x63 = C2ZG.A04;
                    int i4 = c2zs.A01;
                    if (i4 == 24) {
                        throw AnonymousClass000.A0r("192 bit AES GCM Parameters are not valid");
                    }
                    C38681s0 c38681s0A004 = C38681s0.A00(i4);
                    if (i4 != c38681s0A004.A00.A00.length) {
                        throw AnonymousClass000.A0r("Key size mismatch");
                    }
                    if (c2zs.A01()) {
                        if (num == null) {
                            throw AnonymousClass000.A0r("Cannot create key without ID requirement with parameters with ID requirement");
                        }
                    } else if (num != null) {
                        throw AnonymousClass000.A0r("Cannot create key with ID requirement with parameters without ID requirement");
                    }
                    c2Wz = new C49592Zm(c2zs, AbstractC49512Ze.A00(c2zs, num), c38681s0A004, num);
                    break;
                case 3:
                    C49482Zb c49482Zb = (C49482Zb) c2ye;
                    C2X6<C2YR, InterfaceC30331d0> c2x64 = C2ZL.A03;
                    int i5 = c49482Zb.A00;
                    C38681s0 c38681s0A005 = C38681s0.A00(i5);
                    if (i5 != c38681s0A005.A00.A00.length) {
                        throw AnonymousClass000.A0r("Key size mismatch");
                    }
                    if (c49482Zb.A01()) {
                        if (num == null) {
                            throw AnonymousClass000.A0r("Cannot create key without ID requirement with parameters with ID requirement");
                        }
                    } else if (num != null) {
                        throw AnonymousClass000.A0r("Cannot create key with ID requirement with parameters without ID requirement");
                    }
                    c2Wz = new C2YR(c49482Zb, AbstractC49502Zd.A00(c49482Zb, num), c38681s0A005, num);
                    break;
                case 4:
                    C2X6<C2Yw, InterfaceC30331d0> c2x65 = C2ZQ.A02;
                    c2Wz = C2Yw.A00(((C49572Zk) c2ye).A00, C38681s0.A00(32), num);
                    break;
                case 5:
                    C2X2<C49242Xr> c2x22 = C2XN.A00;
                    c2Wz = C2XK.A00((C49242Xr) c2ye, num);
                    break;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    C2X2<C2YL> c2x23 = C2YN.A00;
                    c2Wz = C2YK.A00((C2YL) c2ye, num);
                    break;
                case 7:
                    c2Wz = C2Z4.A00((C49492Zc) c2ye, C38681s0.A00(32), num);
                    break;
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    C2X2<C49562Zj> c2x24 = AbstractC49442Yt.A00;
                    c2Wz = C49462Yv.A00(((C49562Zj) c2ye).A00, C38681s0.A00(32), num);
                    break;
                case 9:
                    C49232Xq c49232Xq = (C49232Xq) c2ye;
                    C2X6<C49142Xh, InterfaceC30341d1> c2x66 = AbstractC49132Xg.A03;
                    int i6 = c49232Xq.A00;
                    if (i6 != 64) {
                        throw new InvalidAlgorithmParameterException(AbstractC10410d4.A0K("invalid key size: ", ". Valid keys must have 64 bytes.", i6));
                    }
                    C38681s0 c38681s0A006 = C38681s0.A00(i6);
                    if (i6 != c38681s0A006.A00.A00.length) {
                        throw AnonymousClass000.A0r("Key size mismatch");
                    }
                    if (c49232Xq.A01()) {
                        if (num == null) {
                            throw AnonymousClass000.A0r("Cannot create key without ID requirement with parameters with ID requirement");
                        }
                    } else if (num != null) {
                        throw AnonymousClass000.A0r("Cannot create key with ID requirement with parameters without ID requirement");
                    }
                    c2Wz = new C49142Xh(c49232Xq, AbstractC49252Xs.A00(c49232Xq, num), c38681s0A006, num);
                    break;
                case 10:
                    C48912Wh c48912Wh = ((C48972Wn) c2ye).A00.A00;
                    C2WH c2wh = C2WH.A02;
                    C2Wf c2WfA00 = C2WH.A00(c2wh, c48912Wh.typeUrl_);
                    if (!AnonymousClass000.A1W(c2wh.A01.get(c48912Wh.typeUrl_))) {
                        throw AnonymousClass000.A0r("Creating new keys is not allowed.");
                    }
                    AbstractC41601z9 abstractC41601z9 = c48912Wh.value_;
                    C48932Wj c48932Wj = (C48932Wj) AbstractC48712Uz.A07(C48912Wh.DEFAULT_INSTANCE);
                    c48932Wj.A06(c2WfA00.A03);
                    c48932Wj.A05(abstractC41601z9);
                    c48932Wj.A04(EnumC48962Wm.RAW);
                    C48912Wh c48912Wh2 = (C48912Wh) c48932Wj.A01();
                    C49062Wx c49062Wx = new C49062Wx(c48912Wh2, AbstractC41801zT.A00(c48912Wh2.typeUrl_));
                    C2XW c2xw = C2XW.A01;
                    C48992Wp c48992Wp = (C48992Wp) c2xw.A02(A00(c2xw.A01(c49062Wx), A02, null));
                    C49022Ws c49022Ws = (C49022Ws) AbstractC48712Uz.A07(C48922Wi.DEFAULT_INSTANCE);
                    String str = c48992Wp.A05;
                    c49022Ws.A03();
                    C48922Wi c48922Wi = (C48922Wi) c49022Ws.A00;
                    str.getClass();
                    c48922Wi.typeUrl_ = str;
                    AbstractC41601z9 abstractC41601z92 = c48992Wp.A02;
                    c49022Ws.A03();
                    C48922Wi c48922Wi2 = (C48922Wi) c49022Ws.A00;
                    abstractC41601z92.getClass();
                    c48922Wi2.value_ = abstractC41601z92;
                    EnumC48952Wl enumC48952Wl = c48992Wp.A00;
                    c49022Ws.A03();
                    C48922Wi c48922Wi3 = (C48922Wi) c49022Ws.A00;
                    if (enumC48952Wl == EnumC48952Wl.UNRECOGNIZED) {
                        throw AnonymousClass000.A0V("Can't get the number of an unknown enum value.");
                    }
                    c48922Wi3.keyMaterialType_ = enumC48952Wl.value;
                    C48922Wi c48922Wi4 = (C48922Wi) c49022Ws.A01();
                    String str2 = c48922Wi4.typeUrl_;
                    c2Wz = new C2XH(C48992Wp.A00(c48922Wi4.A0C(), c48912Wh.A0C(), c48922Wi4.value_, num, str2));
                    break;
                case 11:
                    C49212Xo c49212Xo = (C49212Xo) c2ye;
                    C2X6<C2X0, InterfaceC38621ru> c2x67 = C2XI.A02;
                    int i7 = c49212Xo.A00;
                    if (i7 != 32) {
                        throw AnonymousClass000.A0r("AesCmacKey size wrong, must be 32 bytes");
                    }
                    C38681s0 c38681s0A007 = C38681s0.A00(i7);
                    if (i7 != c38681s0A007.A00.A00.length) {
                        throw AnonymousClass000.A0r("Key size mismatch");
                    }
                    if (c49212Xo.A01()) {
                        if (num == null) {
                            throw AnonymousClass000.A0r("Cannot create key without ID requirement with parameters with ID requirement");
                        }
                    } else if (num != null) {
                        throw AnonymousClass000.A0r("Cannot create key with ID requirement with parameters without ID requirement");
                    }
                    c2Wz = new C2X0(c49212Xo, AbstractC49092Xc.A00(c49212Xo, num), c38681s0A007, num);
                    break;
                case 12:
                    C49222Xp c49222Xp = (C49222Xp) c2ye;
                    C2X6<C2Wz, InterfaceC38621ru> c2x68 = C2XZ.A04;
                    int i8 = c49222Xp.A00;
                    C38681s0 c38681s0A008 = C38681s0.A00(i8);
                    if (i8 != c38681s0A008.A00.A00.length) {
                        throw AnonymousClass000.A0r("Key size mismatch");
                    }
                    if (c49222Xp.A01()) {
                        if (num == null) {
                            throw AnonymousClass000.A0r("Cannot create key without ID requirement with parameters with ID requirement");
                        }
                    } else if (num != null) {
                        throw AnonymousClass000.A0r("Cannot create key with ID requirement with parameters without ID requirement");
                    }
                    c2Wz = new C2Wz(c49222Xp, AbstractC49072Xa.A00(c49222Xp, num), c38681s0A008, num);
                    break;
                default:
                    c2Wz = null;
                    break;
            }
        }
        return c2Wz;
    }

    public final synchronized <ParametersT extends C2YE> void A01(C2X2<ParametersT> creator, Class<ParametersT> parametersClass) {
        Map<Class<? extends C2YE>, C2X2<? extends C2YE>> map = this.A00;
        C2X2<? extends C2YE> c2x2 = map.get(parametersClass);
        if (c2x2 != null && !c2x2.equals(creator)) {
            StringBuilder sb = new StringBuilder("Different key creator for parameters class ");
            sb.append(parametersClass);
            sb.append(" already inserted");
            throw new GeneralSecurityException(sb.toString());
        }
        map.put(parametersClass, creator);
    }
}
