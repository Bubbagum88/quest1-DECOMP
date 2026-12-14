package com.oculus.messengervr.fbshared.utils;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.AbstractC06360ux;
import kotlin.AnonymousClass001;
import kotlin.C0o3;
import kotlin.C0vF;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class IdentityKeyUtils {
    public static String convertIdentityKeyStringToHex(String str) {
        AbstractC06360ux abstractC06360ux = AbstractC06360ux.A00;
        try {
            int length = (int) (((((C0o3) abstractC06360ux).A01.A01 * r6.length()) + 7) / 8);
            byte[] bArr = new byte[length];
            int A00 = abstractC06360ux.A00(abstractC06360ux.A01(str), bArr);
            if (A00 != length) {
                byte[] bArr2 = new byte[A00];
                System.arraycopy(bArr, 0, bArr2, 0, A00);
                bArr = bArr2;
            }
            StringBuilder A0g = AnonymousClass001.A0g();
            for (byte b : bArr) {
                A0g.append(StringFormatUtil.formatStrLocaleSafe("%02X ", Byte.valueOf(b)));
            }
            return A0g.toString().trim();
        } catch (C0vF e) {
            throw new IllegalArgumentException(e);
        }
    }
}
