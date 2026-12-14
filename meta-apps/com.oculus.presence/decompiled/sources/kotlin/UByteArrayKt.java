package kotlin;

import X.AnonymousClass000;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class UByteArrayKt {
    public static final byte[] UByteArray(int i, Function1 function1) {
        Intrinsics.A03(function1, 1);
        byte[] bArr = new byte[i];
        for (int i2 = 0; i2 < i; i2++) {
            bArr[i2] = ((UByte) AnonymousClass000.A0g(function1, i2)).data;
        }
        return bArr;
    }

    /* renamed from: ubyteArrayOf-GBYM_sE, reason: not valid java name */
    public static final byte[] m147ubyteArrayOfGBYM_sE(byte... bArr) {
        Intrinsics.A03(bArr, 0);
        return bArr;
    }
}
