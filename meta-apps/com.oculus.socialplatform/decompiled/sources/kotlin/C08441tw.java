package kotlin;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.impl.UnwrappingBeanSerializer;

/* renamed from: X.1tw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08441tw extends C08431tl {
    public final C59N A00;

    public static JsonSerializer A00(C0q2 c0q2, C08431tl c08431tl, Object obj) {
        Class cls;
        C1uK c1uK;
        JsonSerializer A0A;
        C1uK A02;
        JsonSerializer<Object> jsonSerializer = c08431tl.A02;
        if (jsonSerializer != null || (jsonSerializer = (c1uK = c08431tl.A03).A01((cls = obj.getClass()))) != null) {
            return jsonSerializer;
        }
        if (c08431tl instanceof C08441tw) {
            C08441tw c08441tw = (C08441tw) c08431tl;
            C0qE c0qE = ((C08431tl) c08441tw).A00;
            JsonSerializer A09 = c0qE != null ? c0q2.A09(c08441tw, c0q2.A06().A03(c0qE, cls)) : c0q2.A0A(c08441tw, cls);
            C59N c59n = c08441tw.A00;
            if (A09.isUnwrappingSerializer()) {
                c59n = new C1vH(c59n, ((UnwrappingBeanSerializer) A09).A00);
            }
            JsonSerializer unwrappingSerializer = A09.unwrappingSerializer(c59n);
            c08441tw.A03 = c08441tw.A03.A02(unwrappingSerializer, cls);
            return unwrappingSerializer;
        }
        C0qE c0qE2 = c08431tl.A00;
        if (c0qE2 != null) {
            C0qE A03 = c0q2.A06().A03(c0qE2, cls);
            A0A = c0q2.A09(c08431tl, A03);
            A02 = c1uK.A02(A0A, A03._class);
        } else {
            A0A = c0q2.A0A(c08431tl, cls);
            A02 = c1uK.A02(A0A, cls);
        }
        C1vJ c1vJ = new C1vJ(A0A, A02);
        C1uK c1uK2 = c1vJ.A01;
        if (c1uK != c1uK2) {
            c08431tl.A03 = c1uK2;
        }
        return c1vJ.A00;
    }

    public C08441tw(C0qO c0qO, C08441tw c08441tw, C59N c59n) {
        super(c0qO, c08441tw);
        this.A00 = c59n;
    }

    @Override // kotlin.C08431tl
    public final void A05(JsonSerializer<Object> jsonSerializer) {
        super.A05(jsonSerializer);
        JsonSerializer<Object> jsonSerializer2 = this.A02;
        if (jsonSerializer2 != null) {
            C59N c59n = this.A00;
            if (jsonSerializer2.isUnwrappingSerializer()) {
                c59n = new C1vH(c59n, ((UnwrappingBeanSerializer) jsonSerializer2).A00);
            }
            this.A02 = jsonSerializer2.unwrappingSerializer(c59n);
        }
    }

    @Override // kotlin.C08431tl
    public final void A06(Object obj, C0qR c0qR, C0q2 c0q2) throws Exception {
        Object A02 = A02(obj);
        if (A02 != null) {
            JsonSerializer A00 = A00(c0q2, this, A02);
            Object obj2 = this.A0H;
            if (obj2 != null) {
                if (C08431tl.A0I == obj2 ? A00.isEmpty(A02) : obj2.equals(A02)) {
                    return;
                }
            }
            if (A02 == obj && !A00.usesObjectId()) {
                throw new C0qC("Direct self-reference leading to cycle");
            }
            if (!A00.isUnwrappingSerializer()) {
                c0qR.A0T(this.A06);
            }
            C1sJ c1sJ = this.A04;
            if (c1sJ == null) {
                A00.serialize(A02, c0qR, c0q2);
            } else {
                A00.serializeWithType(A02, c0qR, c0q2, c1sJ);
            }
        }
    }

    public C08441tw(C08431tl c08431tl, C59N c59n) {
        super(c08431tl.A06, c08431tl);
        this.A00 = c59n;
    }
}
