package X;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.impl.UnwrappingBeanSerializer;
import java.lang.reflect.Method;

/* renamed from: X.05B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05B extends C005608e {
    public final C0ZB A00;

    public C05B(C005608e c005608e, C0ZB c0zb) {
        super(c005608e.A06, c005608e);
        this.A00 = c0zb;
    }

    @Override // X.C005608e
    public final JsonSerializer A00(AbstractC02170Ka abstractC02170Ka, AbstractC03880Zc abstractC03880Zc, Class cls) {
        C0LL c0ll = super.A00;
        JsonSerializer A08 = c0ll != null ? abstractC02170Ka.A08(this, abstractC02170Ka.A04(c0ll, cls)) : abstractC02170Ka.A0A(this, cls);
        C0ZB c0zb = this.A00;
        if (A08.A07()) {
            c0zb = new C0Il(c0zb, ((UnwrappingBeanSerializer) A08).A00);
        }
        JsonSerializer A09 = A08.A09(c0zb);
        this.A04 = this.A04.A02(A09, cls);
        return A09;
    }

    @Override // X.C005608e
    public final /* bridge */ /* synthetic */ C005608e A01(C0ZB c0zb) {
        String A00 = c0zb.A00(this.A06._value);
        return new C05B(new C0MJ(A00), this, new C0Il(c0zb, this.A00));
    }

    @Override // X.C005608e
    public final void A03(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        Class<?> cls;
        AbstractC03880Zc abstractC03880Zc;
        Method method = this.A0B;
        Object A0G = method != null ? AnonymousClass001.A0G(obj, method) : this.A0A.get(obj);
        if (A0G != null) {
            JsonSerializer jsonSerializer = this.A02;
            if (jsonSerializer == null && (jsonSerializer = (abstractC03880Zc = this.A04).A00((cls = A0G.getClass()))) == null) {
                jsonSerializer = A00(abstractC02170Ka, abstractC03880Zc, cls);
            }
            Object obj2 = this.A0G;
            if (obj2 != null) {
                if (C005608e.A0I == obj2 ? jsonSerializer.A0B(A0G) : obj2.equals(A0G)) {
                    return;
                }
            }
            if (A0G == obj && !jsonSerializer.A08()) {
                throw new C0LC("Direct self-reference leading to cycle");
            }
            if (!jsonSerializer.A07()) {
                c0mm.A0R(this.A06);
            }
            AbstractC04080Zy abstractC04080Zy = this.A03;
            if (abstractC04080Zy == null) {
                jsonSerializer.A0D(c0mm, abstractC02170Ka, A0G);
            } else {
                jsonSerializer.A0A(c0mm, abstractC02170Ka, abstractC04080Zy, A0G);
            }
        }
    }

    @Override // X.C005608e
    public final void A05(JsonSerializer jsonSerializer) {
        super.A05(jsonSerializer);
        JsonSerializer jsonSerializer2 = this.A02;
        if (jsonSerializer2 != null) {
            C0ZB c0zb = this.A00;
            if (jsonSerializer2.A07()) {
                c0zb = new C0Il(c0zb, ((UnwrappingBeanSerializer) jsonSerializer2).A00);
            }
            this.A02 = jsonSerializer2.A09(c0zb);
        }
    }

    public C05B(C0MJ c0mj, C05B c05b, C0ZB c0zb) {
        super(c0mj, c05b);
        this.A00 = c0zb;
    }
}
