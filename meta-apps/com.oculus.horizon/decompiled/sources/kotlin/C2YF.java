package kotlin;

import com.google.protobuf.MessageLite;
import kotlin.C2YF;

/* renamed from: X.2YF, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2YF<BuilderType extends C2YF> implements MessageLite.Builder, Cloneable {
    public static int A00(int i, int i2) {
        return (i & 2) == 2 ? i2 | 2 : i2;
    }

    public static boolean A02(int i) {
        return (i & 1) == 1;
    }

    public static void A01(C2Y7 c2y7, C2Y7 c2y72, AbstractC12042a2 abstractC12042a2) {
        abstractC12042a2.unknownFields = c2y7.A04(c2y72);
    }

    public /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        throw null;
    }
}
