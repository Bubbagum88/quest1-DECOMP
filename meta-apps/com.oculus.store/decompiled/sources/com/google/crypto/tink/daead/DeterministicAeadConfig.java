package com.google.crypto.tink.daead;

import X.AbstractC49132Xg;
import X.AbstractC49152Xi;
import X.AbstractC49312Xz;
import X.C1c4;
import X.C2W8;
import X.C2WH;
import X.C2X4;
import X.C2X6;
import X.C2XF;
import X.C2XW;
import X.C2Y3;
import X.C38641rw;
import X.C49002Wq;
import X.C49042Wu;
import X.C49142Xh;
import X.C49232Xq;
import X.EnumC38661ry;
import X.InterfaceC30341d1;
import java.security.GeneralSecurityException;
import java.util.Collections;
import java.util.HashMap;

/* loaded from: classes.dex */
public abstract class DeterministicAeadConfig {

    @Deprecated
    public static final C2W8 A00;

    @Deprecated
    public static final C2W8 A01;

    static {
        C2W8 c2w8 = C2W8.DEFAULT_INSTANCE;
        A01 = c2w8;
        A00 = c2w8;
        try {
            A00();
        } catch (GeneralSecurityException e) {
            throw new ExceptionInInitializerError(e);
        }
    }

    public static void A00() {
        C2X4 c2x4 = C2X4.A01;
        c2x4.A01(C2XF.A00);
        c2x4.A00(C2XF.A01);
        if (C38641rw.A00.get()) {
            return;
        }
        C2X6<C49142Xh, InterfaceC30341d1> c2x6 = AbstractC49132Xg.A03;
        if (!EnumC38661ry.A01.A00()) {
            throw new GeneralSecurityException("Registering AES SIV is not supported in FIPS mode");
        }
        C2XW c2xw = C2XW.A01;
        c2xw.A07(AbstractC49152Xi.A03);
        c2xw.A06(AbstractC49152Xi.A02);
        c2xw.A05(AbstractC49152Xi.A01);
        c2xw.A04(AbstractC49152Xi.A00);
        c2x4.A00(AbstractC49132Xg.A03);
        C1c4 c1c4 = C1c4.A01;
        HashMap map = new HashMap();
        map.put("AES256_SIV", AbstractC49312Xz.A00);
        map.put("AES256_SIV_RAW", new C49232Xq(C2Y3.A02, 64));
        c1c4.A00(Collections.unmodifiableMap(map));
        C49042Wu.A01.A00(AbstractC49132Xg.A02, C49232Xq.class);
        C49002Wq.A02.A01(AbstractC49132Xg.A00, C49232Xq.class);
        C2WH.A02.A03(AbstractC49132Xg.A01);
    }
}
