package X;

import java.security.GeneralSecurityException;
import java.util.Collections;
import java.util.HashMap;

/* renamed from: X.2XX, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2XX {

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

    public static void A00() throws GeneralSecurityException {
        C2X4 c2x4 = C2X4.A01;
        c2x4.A01(C2XD.A01);
        c2x4.A00(C2XD.A00);
        c2x4.A01(C2XG.A00);
        EnumC38661ry enumC38661ry = C2XZ.A00;
        if (!enumC38661ry.A00()) {
            throw new GeneralSecurityException("Can not use HMAC in FIPS-mode, as BoringCrypto module is not available.");
        }
        C2XW c2xw = C2XW.A01;
        c2xw.A07(C2Z0.A05);
        c2xw.A06(C2Z0.A04);
        c2xw.A05(C2Z0.A03);
        c2xw.A04(C2Z0.A02);
        c2x4.A00(C2XZ.A04);
        c2x4.A00(C2XZ.A05);
        C1c4 c1c4 = C1c4.A01;
        HashMap map = new HashMap();
        map.put("HMAC_SHA256_128BITTAG", AbstractC49082Xb.A01);
        C2Y1 c2y1 = C2Y1.A03;
        C49602Zn c49602Zn = C49602Zn.A03;
        map.put("HMAC_SHA256_128BITTAG_RAW", C2ZZ.A00(c49602Zn, c2y1, 32, 16));
        C2Y1 c2y12 = C2Y1.A04;
        map.put("HMAC_SHA256_256BITTAG", C2ZZ.A00(c49602Zn, c2y12, 32, 32));
        map.put("HMAC_SHA256_256BITTAG_RAW", C2ZZ.A00(c49602Zn, c2y1, 32, 32));
        C49602Zn c49602Zn2 = C49602Zn.A05;
        map.put("HMAC_SHA512_128BITTAG", C2ZZ.A00(c49602Zn2, c2y12, 64, 16));
        map.put("HMAC_SHA512_128BITTAG_RAW", C2ZZ.A00(c49602Zn2, c2y1, 64, 16));
        map.put("HMAC_SHA512_256BITTAG", C2ZZ.A00(c49602Zn2, c2y12, 64, 32));
        map.put("HMAC_SHA512_256BITTAG_RAW", C2ZZ.A00(c49602Zn2, c2y1, 64, 32));
        map.put("HMAC_SHA512_512BITTAG", AbstractC49082Xb.A04);
        map.put("HMAC_SHA512_512BITTAG_RAW", C2ZZ.A00(c49602Zn2, c2y1, 64, 64));
        c1c4.A00(Collections.unmodifiableMap(map));
        C49002Wq c49002Wq = C49002Wq.A02;
        c49002Wq.A01(C2XZ.A01, C49222Xp.class);
        C49042Wu.A01.A00(C2XZ.A03, C49222Xp.class);
        C2WH c2wh = C2WH.A02;
        c2wh.A02(enumC38661ry, C2XZ.A02);
        if (C38641rw.A00.get()) {
            return;
        }
        C2X6<C2X0, InterfaceC38621ru> c2x6 = C2XI.A02;
        if (!EnumC38661ry.A01.A00()) {
            throw new GeneralSecurityException("Registering AES CMAC is not supported in FIPS mode");
        }
        c2xw.A07(AbstractC49162Xj.A03);
        c2xw.A06(AbstractC49162Xj.A02);
        c2xw.A05(AbstractC49162Xj.A01);
        c2xw.A04(AbstractC49162Xj.A00);
        c49002Wq.A01(C2XI.A00, C49212Xo.class);
        c2x4.A00(C2XI.A02);
        c2x4.A00(C2XI.A03);
        HashMap map2 = new HashMap();
        C49212Xo c49212Xo = AbstractC49082Xb.A00;
        map2.put("AES_CMAC", c49212Xo);
        map2.put("AES256_CMAC", c49212Xo);
        map2.put("AES256_CMAC_RAW", new C49212Xo(C2Y2.A03, 32, 16));
        c1c4.A00(Collections.unmodifiableMap(map2));
        c2wh.A03(C2XI.A01);
    }
}
