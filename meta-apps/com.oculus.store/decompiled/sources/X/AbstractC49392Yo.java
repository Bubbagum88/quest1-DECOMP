package X;

import java.security.GeneralSecurityException;
import java.util.Collections;
import java.util.HashMap;

/* renamed from: X.2Yo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC49392Yo {

    @Deprecated
    public static final C2W8 A00;

    @Deprecated
    public static final C2W8 A01;

    @Deprecated
    public static final C2W8 A02;

    static {
        C2W8 c2w8 = C2W8.DEFAULT_INSTANCE;
        A01 = c2w8;
        A02 = c2w8;
        A00 = c2w8;
        try {
            A00();
        } catch (GeneralSecurityException e) {
            throw new ExceptionInInitializerError(e);
        }
    }

    public static void A00() {
        C2X4 c2x4 = C2X4.A01;
        c2x4.A01(C2XE.A00);
        c2x4.A00(C2XE.A01);
        C2XX.A00();
        EnumC38661ry enumC38661ry = AbstractC49422Yr.A00;
        if (!enumC38661ry.A00()) {
            throw new GeneralSecurityException("Can not use AES-CTR-HMAC in FIPS-mode, as BoringCrypto module is not available.");
        }
        C2XW c2xw = C2XW.A01;
        c2xw.A07(C2Z1.A03);
        c2xw.A06(C2Z1.A02);
        c2xw.A05(C2Z1.A01);
        c2xw.A04(C2Z1.A00);
        c2x4.A00(AbstractC49422Yr.A04);
        C1c4 c1c4 = C1c4.A01;
        HashMap map = new HashMap();
        map.put("AES128_CTR_HMAC_SHA256", AbstractC49402Yp.A00);
        C49672Zu c49672Zu = C49672Zu.A02;
        C49612Zo c49612Zo = C49612Zo.A03;
        map.put("AES128_CTR_HMAC_SHA256_RAW", AbstractC49472Za.A00(c49612Zo, c49672Zu, 16, 32, 16, 16));
        map.put("AES256_CTR_HMAC_SHA256", AbstractC49402Yp.A01);
        map.put("AES256_CTR_HMAC_SHA256_RAW", AbstractC49472Za.A00(c49612Zo, c49672Zu, 32, 32, 16, 32));
        c1c4.A00(Collections.unmodifiableMap(map));
        C49042Wu c49042Wu = C49042Wu.A01;
        c49042Wu.A00(AbstractC49422Yr.A03, C2ZN.class);
        C49002Wq c49002Wq = C49002Wq.A02;
        c49002Wq.A01(AbstractC49422Yr.A01, C2ZN.class);
        C2WH c2wh = C2WH.A02;
        c2wh.A02(enumC38661ry, AbstractC49422Yr.A02);
        EnumC38661ry enumC38661ry2 = C2ZG.A00;
        if (!enumC38661ry2.A00()) {
            throw new GeneralSecurityException("Can not use AES-GCM in FIPS-mode, as BoringCrypto module is not available.");
        }
        c2xw.A07(C2Z2.A03);
        c2xw.A06(C2Z2.A02);
        c2xw.A05(C2Z2.A01);
        c2xw.A04(C2Z2.A00);
        c2x4.A00(C2ZG.A04);
        HashMap map2 = new HashMap();
        map2.put("AES128_GCM", AbstractC49402Yp.A04);
        C49652Zs c49652Zs = C49652Zs.A02;
        map2.put("AES128_GCM_RAW", new C2ZS(c49652Zs, 16));
        map2.put("AES256_GCM", AbstractC49402Yp.A05);
        map2.put("AES256_GCM_RAW", new C2ZS(c49652Zs, 32));
        c1c4.A00(Collections.unmodifiableMap(map2));
        c49042Wu.A00(C2ZG.A03, C2ZS.class);
        c49002Wq.A01(C2ZG.A01, C2ZS.class);
        c2wh.A02(enumC38661ry2, C2ZG.A02);
        if (C38641rw.A00.get()) {
            return;
        }
        C2X6<C49262Xt, InterfaceC30331d0> c2x6 = C2ZR.A02;
        EnumC38661ry enumC38661ry3 = EnumC38661ry.A01;
        if (!enumC38661ry3.A00()) {
            throw new GeneralSecurityException("Registering AES EAX is not supported in FIPS mode");
        }
        c2xw.A07(C2Yz.A03);
        c2xw.A06(C2Yz.A02);
        c2xw.A05(C2Yz.A01);
        c2xw.A04(C2Yz.A00);
        c2x4.A00(C2ZR.A02);
        HashMap map3 = new HashMap();
        map3.put("AES128_EAX", AbstractC49402Yp.A02);
        C49662Zt c49662Zt = C49662Zt.A02;
        map3.put("AES128_EAX_RAW", new C2ZT(c49662Zt, 16, 16));
        map3.put("AES256_EAX", AbstractC49402Yp.A03);
        map3.put("AES256_EAX_RAW", new C2ZT(c49662Zt, 32, 16));
        c1c4.A00(Collections.unmodifiableMap(map3));
        c49002Wq.A01(C2ZR.A00, C2ZT.class);
        c2wh.A03(C2ZR.A01);
        C2X6<C2YR, InterfaceC30331d0> c2x62 = C2ZL.A03;
        if (!enumC38661ry3.A00()) {
            throw new GeneralSecurityException("Registering AES GCM SIV is not supported in FIPS mode");
        }
        c2xw.A07(C2Yy.A03);
        c2xw.A06(C2Yy.A02);
        c2xw.A05(C2Yy.A01);
        c2xw.A04(C2Yy.A00);
        HashMap map4 = new HashMap();
        C49642Zr c49642Zr = C49642Zr.A02;
        C49642Zr c49642Zr2 = C49642Zr.A03;
        map4.put("AES128_GCM_SIV", new C49482Zb(c49642Zr2, 16));
        map4.put("AES128_GCM_SIV_RAW", new C49482Zb(c49642Zr, 16));
        map4.put("AES256_GCM_SIV", new C49482Zb(c49642Zr2, 32));
        map4.put("AES256_GCM_SIV_RAW", new C49482Zb(c49642Zr, 32));
        c1c4.A00(Collections.unmodifiableMap(map4));
        c49042Wu.A00(C2ZL.A02, C49482Zb.class);
        c49002Wq.A01(C2ZL.A00, C49482Zb.class);
        c2x4.A00(C2ZL.A03);
        c2wh.A03(C2ZL.A01);
        C2X6<C2Yw, InterfaceC30331d0> c2x63 = C2ZQ.A02;
        if (!enumC38661ry3.A00()) {
            throw new GeneralSecurityException("Registering ChaCha20Poly1305 is not supported in FIPS mode");
        }
        c2xw.A07(C2Yx.A03);
        c2xw.A06(C2Yx.A02);
        c2xw.A05(C2Yx.A01);
        c2xw.A04(C2Yx.A00);
        c2x4.A00(C2ZQ.A02);
        c49002Wq.A01(C2ZQ.A00, C49572Zk.class);
        HashMap map5 = new HashMap();
        map5.put("CHACHA20_POLY1305", new C49572Zk(C49632Zq.A03));
        map5.put("CHACHA20_POLY1305_RAW", new C49572Zk(C49632Zq.A02));
        c1c4.A00(Collections.unmodifiableMap(map5));
        c2wh.A03(C2ZQ.A01);
        C2X2<C49242Xr> c2x2 = C2XN.A00;
        if (!enumC38661ry3.A00()) {
            throw new GeneralSecurityException("Registering KMS AEAD is not supported in FIPS mode");
        }
        c2xw.A07(AbstractC49382Yn.A03);
        c2xw.A06(AbstractC49382Yn.A02);
        c2xw.A05(AbstractC49382Yn.A01);
        c2xw.A04(AbstractC49382Yn.A00);
        c2x4.A00(C2XN.A02);
        c49002Wq.A01(C2XN.A00, C49242Xr.class);
        c2wh.A03(C2XN.A01);
        C2X2<C2YL> c2x22 = C2YN.A00;
        if (!enumC38661ry3.A00()) {
            throw new GeneralSecurityException("Registering KMS Envelope AEAD is not supported in FIPS mode");
        }
        c2xw.A07(C2YO.A03);
        c2xw.A06(C2YO.A02);
        c2xw.A05(C2YO.A01);
        c2xw.A04(C2YO.A00);
        c49002Wq.A01(C2YN.A00, C2YL.class);
        c2x4.A00(C2YN.A02);
        c2wh.A03(C2YN.A01);
        C2X2<C49562Zj> c2x23 = AbstractC49442Yt.A00;
        if (!enumC38661ry3.A00()) {
            throw new GeneralSecurityException("Registering XChaCha20Poly1305 is not supported in FIPS mode");
        }
        c2xw.A07(AbstractC49452Yu.A03);
        c2xw.A06(AbstractC49452Yu.A02);
        c2xw.A05(AbstractC49452Yu.A01);
        c2xw.A04(AbstractC49452Yu.A00);
        c2x4.A00(AbstractC49442Yt.A03);
        HashMap map6 = new HashMap();
        map6.put("XCHACHA20_POLY1305", new C49562Zj(C49622Zp.A03));
        map6.put("XCHACHA20_POLY1305_RAW", new C49562Zj(C49622Zp.A02));
        c1c4.A00(Collections.unmodifiableMap(map6));
        c49002Wq.A01(AbstractC49442Yt.A00, C49562Zj.class);
        c49042Wu.A00(AbstractC49442Yt.A02, C49562Zj.class);
        c2wh.A03(AbstractC49442Yt.A01);
        c2xw.A07(C2Z3.A03);
        c2xw.A06(C2Z3.A02);
        c2xw.A05(C2Z3.A01);
        c2xw.A04(C2Z3.A00);
        HashMap map7 = new HashMap();
        map7.put("XAES_256_GCM_192_BIT_NONCE", AbstractC49402Yp.A08);
        map7.put("XAES_256_GCM_192_BIT_NONCE_NO_PREFIX", AbstractC49402Yp.A09);
        map7.put("XAES_256_GCM_160_BIT_NONCE_NO_PREFIX", AbstractC49402Yp.A07);
        map7.put("X_AES_GCM_8_BYTE_SALT_NO_PREFIX", AbstractC49402Yp.A0A);
        c1c4.A00(Collections.unmodifiableMap(map7));
        c2x4.A00(AbstractC49582Zl.A01);
        c49002Wq.A01(AbstractC49582Zl.A00, C49492Zc.class);
    }
}
