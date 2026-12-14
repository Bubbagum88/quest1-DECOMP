package kotlin;

import com.fasterxml.jackson.databind.JsonSerializer;

/* renamed from: X.1v0, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1v0 {
    public C08521uy A00 = null;
    public final C08531uz A01;

    public final JsonSerializer<Object> A00(C0qE c0qE) {
        C08521uy c08521uy = this.A00;
        if (c08521uy == null) {
            c08521uy = new C08521uy(c0qE, false);
            this.A00 = c08521uy;
        } else {
            c08521uy.A01 = c0qE;
            c08521uy.A02 = null;
            c08521uy.A03 = false;
            c08521uy.A00 = c0qE.hashCode() - 1;
        }
        return this.A01.A00(c08521uy);
    }

    public final JsonSerializer<Object> A01(Class<?> cls) {
        C08521uy c08521uy = this.A00;
        if (c08521uy == null) {
            c08521uy = new C08521uy(cls, true);
            this.A00 = c08521uy;
        } else {
            c08521uy.A01 = null;
            c08521uy.A02 = cls;
            c08521uy.A03 = true;
            c08521uy.A00 = cls.getName().hashCode() + 1;
        }
        return this.A01.A00(c08521uy);
    }

    public final JsonSerializer<Object> A02(Class<?> cls) {
        C08521uy c08521uy = this.A00;
        if (c08521uy == null) {
            c08521uy = new C08521uy(cls, false);
            this.A00 = c08521uy;
        } else {
            c08521uy.A01 = null;
            c08521uy.A02 = cls;
            c08521uy.A03 = false;
            c08521uy.A00 = cls.getName().hashCode();
        }
        return this.A01.A00(c08521uy);
    }

    public C1v0(C08531uz c08531uz) {
        this.A01 = c08531uz;
    }
}
