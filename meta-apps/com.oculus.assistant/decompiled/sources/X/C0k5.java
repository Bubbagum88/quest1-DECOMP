package X;

import kotlin.jvm.internal.KtLambdaShape2S0000000;

/* renamed from: X.0k5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0k5 {
    public static final C08400mB A01 = new C08400mB("NO_THREAD_ELEMENTS");
    public static final C08Z A00 = new KtLambdaShape2S0000000(5);
    public static final C08Z A02 = new KtLambdaShape2S0000000(6);
    public static final C08Z A03 = new KtLambdaShape2S0000000(7);

    public static final Object A00(Object obj, C0Iu c0Iu) {
        if (obj == null) {
            obj = c0Iu.A26(0, A00);
            C02940Rv.A06(obj);
        }
        if (obj == 0) {
            return A01;
        }
        if (obj instanceof Integer) {
            return c0Iu.A26(new C08260lu(c0Iu, ((Number) obj).intValue()), A03);
        }
        throw AnonymousClass000.A0B("updateThreadContext");
    }

    public static final void A01(Object obj, C0Iu c0Iu) {
        if (obj == A01) {
            return;
        }
        if (!(obj instanceof C08260lu)) {
            if (c0Iu.A26(null, A02) == null) {
                throw AnonymousClass000.A0B("null cannot be cast to non-null type kotlinx.coroutines.ThreadContextElement<kotlin.Any?>");
            }
            Thread.currentThread().setName((String) obj);
            return;
        }
        C08260lu c08260lu = (C08260lu) obj;
        InterfaceC03020Tg[] interfaceC03020TgArr = c08260lu.A02;
        int length = interfaceC03020TgArr.length - 1;
        if (length < 0) {
            return;
        }
        while (true) {
            int i = length - 1;
            C02940Rv.A06(interfaceC03020TgArr[length]);
            Thread.currentThread().setName((String) c08260lu.A01[length]);
            if (i < 0) {
                return;
            } else {
                length = i;
            }
        }
    }
}
