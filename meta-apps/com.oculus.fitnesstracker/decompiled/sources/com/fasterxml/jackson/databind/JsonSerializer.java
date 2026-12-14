package com.fasterxml.jackson.databind;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.AnonymousClass000;
import X.C0MM;
import X.C0ZB;
import X.InterfaceC04130a6;

/* loaded from: classes.dex */
public abstract class JsonSerializer implements InterfaceC04130a6 {

    public abstract class None extends JsonSerializer {
        public None() {
            throw null;
        }
    }

    public boolean A07() {
        return false;
    }

    public boolean A08() {
        return false;
    }

    public JsonSerializer A09(C0ZB c0zb) {
        return this;
    }

    public Class A0C() {
        return null;
    }

    public abstract void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj);

    public void A0A(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy, Object obj) {
        Class<?> A0C = A0C();
        if (A0C == null) {
            A0C = obj.getClass();
        }
        throw new UnsupportedOperationException(AnonymousClass000.A0P(A0C.getName(), AnonymousClass000.A0g("Type id handling not implemented for type ")));
    }

    public boolean A0B(Object obj) {
        return AnonymousClass000.A1U(obj);
    }
}
