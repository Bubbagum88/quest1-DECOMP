package com.fasterxml.jackson.databind.util;

import X.AnonymousClass000;
import X.C000200j;
import X.C0ZB;

/* loaded from: classes.dex */
public class IDxNTransformerShape0S1000000 extends C0ZB {
    public String A00;
    public final int A01;

    public IDxNTransformerShape0S1000000(String str, int i) {
        this.A01 = i;
        this.A00 = str;
    }

    @Override // X.C0ZB
    public final String A00(String str) {
        return this.A01 != 0 ? AnonymousClass000.A0P(this.A00, AnonymousClass000.A0g(str)) : AnonymousClass000.A0P(str, AnonymousClass000.A0g(this.A00));
    }

    public final String toString() {
        return C000200j.A0H(this.A01 != 0 ? "[SuffixTransformer('" : "[PrefixTransformer('", this.A00, "')]");
    }
}
