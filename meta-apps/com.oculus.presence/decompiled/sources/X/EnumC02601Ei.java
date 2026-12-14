package X;

import java.io.ByteArrayOutputStream;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.1Ei, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC02601Ei implements C0uY {
    Facebook(1),
    /* JADX INFO: Fake field, exist only in values array */
    Messenger(2);

    public final int value;

    public static byte[] A00(EnumC02601Ei enumC02601Ei, C1KP c1kp, C1Ka c1Ka, ByteArrayOutputStream byteArrayOutputStream) {
        c1Ka.A0A(C1KN.A00);
        int i = enumC02601Ei.value;
        C1Ka.A03(c1Ka, (i >> 31) ^ (i << 1));
        c1Ka.A0A(C1KN.A0A);
        int i2 = c1kp.value;
        C1Ka.A03(c1Ka, (i2 >> 31) ^ (i2 << 1));
        c1Ka.A0A(C1KN.A01);
        c1Ka.A0B(false);
        C1Ka.A02(c1Ka, (byte) 0);
        c1Ka.A07();
        byte[] byteArray = byteArrayOutputStream.toByteArray();
        Intrinsics.A01(byteArray);
        return byteArray;
    }

    @Override // X.C0uY
    public final int getValue() {
        return this.value;
    }

    EnumC02601Ei(int i) {
        this.value = i;
    }
}
