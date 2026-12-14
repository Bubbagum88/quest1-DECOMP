package X;

import java.util.ArrayList;
import kotlin.coroutines.jvm.internal.KtSLambdaShape0S0301000;
import kotlin.coroutines.jvm.internal.KtSLambdaShape1S0201000;

/* renamed from: X.0xm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12630xm implements C0xB {
    public final int A00 = -3;
    public final InterfaceC12520xX A01;
    public final EnumC12390xD A02;

    public AbstractC12630xm(InterfaceC12520xX interfaceC12520xX, EnumC12390xD enumC12390xD) {
        this.A01 = interfaceC12520xX;
        this.A02 = enumC12390xD;
    }

    @Override // X.C0xB
    public Object collect(InterfaceC12380wx interfaceC12380wx, InterfaceC12550xa interfaceC12550xa) {
        Object c12950yQ;
        Object A0B;
        C12800y5 c12800y5;
        InterfaceC13740zp interfaceC13740zp;
        KtSLambdaShape0S0301000 ktSLambdaShape0S0301000 = new KtSLambdaShape0S0301000(interfaceC12380wx, this, null, 1);
        C12640xn c12640xn = new C12640xn(interfaceC12550xa, interfaceC12550xa.getContext());
        try {
            C03740Tz.A00(ktSLambdaShape0S0301000, 2);
            c12950yQ = ktSLambdaShape0S0301000.invoke(c12640xn, c12640xn);
        } catch (Throwable th) {
            c12950yQ = new C12950yQ(th, false);
        }
        Object obj = EnumC12350wt.COROUTINE_SUSPENDED;
        if (c12950yQ != obj && (A0B = c12640xn.A0B(c12950yQ)) != C13530zT.A04) {
            if (A0B instanceof C12950yQ) {
                throw ((C12950yQ) A0B).A00;
            }
            obj = A0B;
            if ((A0B instanceof C12800y5) && (c12800y5 = (C12800y5) A0B) != null && (interfaceC13740zp = c12800y5.A00) != null) {
                obj = interfaceC13740zp;
            }
        }
        return obj != EnumC12350wt.COROUTINE_SUSPENDED ? C0UD.A00 : obj;
    }

    public String toString() {
        CharSequence charSequence;
        String A00;
        ArrayList A0Q = AnonymousClass001.A0Q(4);
        if ((this instanceof C12450xO) && (A00 = C0U5.A00("channel=", ((C12450xO) this).A00)) != null) {
            A0Q.add(A00);
        }
        InterfaceC12520xX interfaceC12520xX = this.A01;
        if (interfaceC12520xX != C12340ws.A00) {
            A0Q.add(C0U5.A00("context=", interfaceC12520xX));
        }
        EnumC12390xD enumC12390xD = EnumC12390xD.SUSPEND;
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(AnonymousClass000.A0J(this));
        A0e.append('[');
        StringBuilder A0e2 = AnonymousClass000.A0e();
        A0e2.append((CharSequence) "");
        int i = 0;
        for (Object obj : A0Q) {
            i++;
            if (i > 1) {
                A0e2.append((CharSequence) ", ");
            }
            if (obj == null || (obj instanceof CharSequence)) {
                charSequence = (CharSequence) obj;
            } else if (obj instanceof Character) {
                A0e2.append(((Character) obj).charValue());
            } else {
                charSequence = String.valueOf(obj);
            }
            A0e2.append(charSequence);
        }
        A0e2.append((CharSequence) "");
        String obj2 = A0e2.toString();
        C0U5.A01(obj2);
        A0e.append(obj2);
        return C06910gm.A0o(A0e, ']');
    }

    public InterfaceC12410xG A00(C0w0 c0w0) {
        InterfaceC12520xX interfaceC12520xX = this.A01;
        EnumC12390xD enumC12390xD = this.A02;
        EnumC12660xp enumC12660xp = EnumC12660xp.ATOMIC;
        KtSLambdaShape1S0201000 ktSLambdaShape1S0201000 = new KtSLambdaShape1S0201000(this, null, 0);
        EnumC12390xD enumC12390xD2 = EnumC12390xD.SUSPEND;
        C12620xl c12620xl = new C12620xl(C0xS.A00(interfaceC12520xX, c0w0), new C13350zB(enumC12390xD, C12770y2.A00));
        enumC12660xp.invoke(ktSLambdaShape1S0201000, c12620xl, c12620xl);
        return c12620xl;
    }
}
