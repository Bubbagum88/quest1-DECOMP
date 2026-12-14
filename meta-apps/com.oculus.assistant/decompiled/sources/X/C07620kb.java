package X;

import java.util.ArrayList;
import kotlin.jvm.internal.IDxRImplShape15S0000000_1;

/* renamed from: X.0kb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07620kb {
    public final C0j5 A00;
    public final String A01;
    public final String A02;
    public final int[] A03;
    public final Object[] A04;
    public final String[] A05;

    public static Object A00(EnumC07140j8 enumC07140j8, C07620kb c07620kb, Object obj, int i) {
        return c07620kb.A01(enumC07140j8, new IDxRImplShape15S0000000_1(obj, i));
    }

    public final void A02() {
        int[] iArr = this.A03;
        ArrayList A0S = AnonymousClass000.A0S(iArr.length);
        for (int i : iArr) {
            if (!(!(this.A04[i] instanceof C10000qO))) {
                StringBuilder A0L = AnonymousClass000.A0L();
                A0L.append(this.A01);
                A0L.append(": argument ");
                A0L.append(i);
                throw AnonymousClass000.A09(AnonymousClass000.A0G(" is not set (null or otherwise)", A0L).toString());
            }
            A0S.add(C0EC.A00);
        }
        this.A00.A00.getValue();
    }

    public C07620kb(C0j5 c0j5, String str, String str2, int[] iArr, Object[] objArr, String[] strArr) {
        this.A01 = str;
        this.A02 = str2;
        this.A05 = strArr;
        this.A04 = objArr;
        this.A03 = iArr;
        this.A00 = c0j5;
    }

    public final Object A01(EnumC07140j8 enumC07140j8, AnonymousClass097 anonymousClass097) {
        C02940Rv.A08(enumC07140j8, anonymousClass097);
        this.A00.A00.getValue();
        return anonymousClass097.invoke();
    }
}
