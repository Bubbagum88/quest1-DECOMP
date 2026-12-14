package com.fasterxml.jackson.databind.util;

import X.AnonymousClass002;
import X.C1ED;

/* loaded from: classes2.dex */
public class IDxNTransformerShape0S1000000_1 extends C1ED {
    public String A00;
    public final int A01;

    public IDxNTransformerShape0S1000000_1(String str, int i) {
        this.A01 = i;
        this.A00 = str;
    }

    @Override // X.C1ED
    public final String A00(String str) {
        int i = this.A01;
        String str2 = this.A00;
        return i != 0 ? AnonymousClass002.A02(str, str2) : AnonymousClass002.A02(str2, str);
    }

    public final String toString() {
        return AnonymousClass002.A07(this.A01 != 0 ? "[SuffixTransformer('" : "[PrefixTransformer('", this.A00, "')]");
    }
}
