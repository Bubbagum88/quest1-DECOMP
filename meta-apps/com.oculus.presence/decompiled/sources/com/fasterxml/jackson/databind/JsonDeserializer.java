package com.fasterxml.jackson.databind;

import X.AbstractC02621Fy;
import X.AnonymousClass000;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C0eK;
import X.C0eT;
import X.C1JP;
import java.util.Collection;

/* loaded from: classes.dex */
public abstract class JsonDeserializer {
    public Object A0K() {
        return null;
    }

    public JsonDeserializer A0L(C1JP c1jp) {
        return this;
    }

    public Collection A0M() {
        return null;
    }

    public boolean A0N() {
        return false;
    }

    public abstract Object A0O(C0eT c0eT, C0eK c0eK);

    public abstract class None extends JsonDeserializer {
        public None() {
            throw null;
        }
    }

    public Object A0Q(C0eT c0eT, C0eK c0eK, Object obj) {
        throw AnonymousClass003.A0W(C00170Hu.A0E("Can not update object of type ", AnonymousClass000.A0i(obj), " (by deserializer of type ", AnonymousClass000.A0i(this), ")"));
    }

    public final Object A0J() {
        return A0K();
    }

    public Object A0P(C0eT c0eT, C0eK c0eK, AbstractC02621Fy abstractC02621Fy) {
        return abstractC02621Fy.A04(c0eT, c0eK);
    }
}
