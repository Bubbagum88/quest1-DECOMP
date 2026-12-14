package kotlin;

import java.io.IOException;

/* renamed from: X.1BO, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1BO {
    public C0qE A01(C07p c07p) {
        return null;
    }

    public C0Gf A02() {
        return null;
    }

    public C0Ge A03() {
        return null;
    }

    public C0Ge A04() {
        return null;
    }

    public abstract String A0D();

    public boolean A0E() {
        return false;
    }

    public boolean A0F() {
        return false;
    }

    public boolean A0G() {
        return false;
    }

    public boolean A0H() {
        return false;
    }

    public boolean A0I() {
        return false;
    }

    public boolean A0J() {
        return false;
    }

    public boolean A0L() {
        return false;
    }

    public C0pw[] A0M(C07p c07p) {
        return null;
    }

    public Object A05(C0qG c0qG) throws IOException, C19n {
        throw C03K.A00("Can not instantiate value of type ", A0D(), "; no default creator found");
    }

    public Object A06(C0qG c0qG, double d) throws IOException, C19n {
        throw C03K.A00("Can not instantiate value of type ", A0D(), " from Floating-point number (double)");
    }

    public Object A07(C0qG c0qG, int i) throws IOException, C19n {
        throw C03K.A00("Can not instantiate value of type ", A0D(), " from Integer number (int)");
    }

    public Object A08(C0qG c0qG, long j) throws IOException, C19n {
        throw C03K.A00("Can not instantiate value of type ", A0D(), " from Integer number (long)");
    }

    public Object A09(C0qG c0qG, Object obj) throws IOException, C19n {
        throw C03K.A00("Can not instantiate value of type ", A0D(), " using delegate");
    }

    public Object A0A(C0qG c0qG, String str) throws IOException, C19n {
        throw C03K.A00("Can not instantiate value of type ", A0D(), " from String value");
    }

    public Object A0B(C0qG c0qG, boolean z) throws IOException, C19n {
        throw C03K.A00("Can not instantiate value of type ", A0D(), " from Boolean value");
    }

    public Object A0C(C0qG c0qG, Object[] objArr) throws IOException, C19n {
        throw C03K.A00("Can not instantiate value of type ", A0D(), " with arguments");
    }

    public boolean A0K() {
        return AnonymousClass001.A1W(A03());
    }
}
