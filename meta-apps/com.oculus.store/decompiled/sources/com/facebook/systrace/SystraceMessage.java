package com.facebook.systrace;

import X.AbstractC25211Ho;
import X.C50652bl;
import X.C50662bm;
import X.C50672bn;
import X.C50692bp;
import X.C50712br;
import X.InterfaceC50702bq;

/* loaded from: classes.dex */
public abstract class SystraceMessage {
    public static final AbstractC25211Ho A02 = new C50712br();
    public static final ThreadLocal<C50652bl> A03 = new ThreadLocal<C50652bl>() { // from class: X.2bo
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ C50652bl initialValue() {
            return new C50652bl();
        }
    };
    public static final InterfaceC50702bq A00 = new C50672bn();
    public static final InterfaceC50702bq A01 = new C50662bm();

    public static AbstractC25211Ho A00(InterfaceC50702bq interfaceC50702bq, String str) {
        C50652bl c50652bl;
        if (!Systrace.A09(8192L) || (c50652bl = A03.get()) == null) {
            return A02;
        }
        c50652bl.A00 = 8192L;
        c50652bl.A02 = interfaceC50702bq;
        c50652bl.A03 = str;
        C50692bp c50692bp = c50652bl.A01;
        for (int i = 0; i < c50692bp.A00; i++) {
            c50692bp.A01[i] = null;
        }
        c50692bp.A00 = 0;
        return c50652bl;
    }
}
