package com.fasterxml.jackson.databind;

import X.AnonymousClass000;
import X.C000200j;
import X.C0LO;
import X.C0MK;
import X.C0ZB;
import X.C0a1;
import java.util.Collection;

/* loaded from: classes.dex */
public abstract class JsonDeserializer {

    public abstract class None extends JsonDeserializer {
        public None() {
            throw null;
        }
    }

    public Object A0M() {
        return null;
    }

    public JsonDeserializer A0N(C0ZB c0zb) {
        return this;
    }

    public abstract Object A0O(C0MK c0mk, C0LO c0lo);

    public Collection A0R() {
        return null;
    }

    public boolean A0S() {
        return false;
    }

    public Object A0Q(C0MK c0mk, C0LO c0lo, Object obj) {
        throw new UnsupportedOperationException(C000200j.A0K("Can not update object of type ", AnonymousClass000.A0K(obj), " (by deserializer of type ", AnonymousClass000.A0K(this), ")"));
    }

    public Object A0P(C0MK c0mk, C0LO c0lo, C0a1 c0a1) {
        return c0a1.A05(c0mk, c0lo);
    }
}
