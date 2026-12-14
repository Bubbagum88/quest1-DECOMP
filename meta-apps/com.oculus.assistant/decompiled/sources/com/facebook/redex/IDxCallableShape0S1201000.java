package com.facebook.redex;

import X.AnonymousClass062;
import X.AnonymousClass063;
import X.AnonymousClass064;
import android.content.Context;
import java.util.concurrent.Callable;

/* loaded from: classes.dex */
public class IDxCallableShape0S1201000 implements Callable {
    public int A00;
    public Object A01;
    public Object A02;
    public String A03;
    public final int A04;

    public IDxCallableShape0S1201000(Context context, AnonymousClass062 anonymousClass062, String str, int i, int i2) {
        this.A04 = i2;
        this.A03 = str;
        this.A01 = context;
        this.A02 = anonymousClass062;
        this.A00 = i;
    }

    @Override // java.util.concurrent.Callable
    public final /* bridge */ /* synthetic */ Object call() {
        if (this.A04 == 0) {
            return AnonymousClass064.A00((Context) this.A01, (AnonymousClass062) this.A02, this.A03, this.A00);
        }
        try {
            return AnonymousClass064.A00((Context) this.A01, (AnonymousClass062) this.A02, this.A03, this.A00);
        } catch (Throwable unused) {
            return new AnonymousClass063(-3);
        }
    }
}
