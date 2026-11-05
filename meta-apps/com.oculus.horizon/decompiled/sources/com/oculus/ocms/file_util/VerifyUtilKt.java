package com.oculus.ocms.file_util;

import com.oculus.aidl.OVRServiceInterface;
import java.io.IOException;
import kotlin.AnonymousClass000;
import kotlin.C03900dT;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\f\n\u0000\n\u0002\u0010\u000e\n\u0002\u0010\u0012\n\u0000\u001a\n\u0010\u0000\u001a\u00020\u0001*\u00020\u0002¨\u0006\u0003"}, d2 = {"toHex", "", "", "fbandroid.java.com.oculus.ocms.file_util.file_util"}, k = 2, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class VerifyUtilKt {
    @NotNull
    public static final String A00(@NotNull byte[] bArr) throws IOException {
        VerifyUtilKt$toHex$1 verifyUtilKt$toHex$1 = VerifyUtilKt$toHex$1.INSTANCE;
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append((CharSequence) "");
        int i = 0;
        for (byte b : bArr) {
            i++;
            if (i > 1) {
                sbA0b.append((CharSequence) "");
            }
            sbA0b.append(verifyUtilKt$toHex$1 != null ? verifyUtilKt$toHex$1.invoke(Byte.valueOf(b)) : String.valueOf((int) b));
        }
        sbA0b.append((CharSequence) "");
        String string = sbA0b.toString();
        C03900dT.A03(string);
        return string;
    }
}
