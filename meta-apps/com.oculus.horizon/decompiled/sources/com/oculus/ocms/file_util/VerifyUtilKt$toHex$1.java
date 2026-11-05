package com.oculus.ocms.file_util;

import com.oculus.aidl.OVRServiceInterface;
import java.util.Arrays;
import kotlin.AbstractC006006j;
import kotlin.C03900dT;
import kotlin.C0C8;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\r\n\u0000\n\u0002\u0010\u0005\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", "eachByte", "", "invoke"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class VerifyUtilKt$toHex$1 extends AbstractC006006j implements C0C8<Byte, CharSequence> {
    public static final VerifyUtilKt$toHex$1 INSTANCE = new VerifyUtilKt$toHex$1();

    public VerifyUtilKt$toHex$1() {
        super(1);
    }

    @Override // kotlin.C0C8
    public final /* bridge */ /* synthetic */ CharSequence invoke(Byte b) {
        String str = String.format("%02x", Arrays.copyOf(new Object[]{Byte.valueOf(b.byteValue())}, 1));
        C03900dT.A03(str);
        return str;
    }
}
