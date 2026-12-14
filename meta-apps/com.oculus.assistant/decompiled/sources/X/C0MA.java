package X;

import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0MA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MA {
    public static final AtomicReference A00;
    public static final C0MA A01;
    public static volatile C0MC A02;

    static {
        C0MA c0ma = new C0MA();
        A01 = c0ma;
        A00 = new AtomicReference(new C0MG(c0ma));
    }

    public static C0MT A01(String str, int i) {
        EnumC02250Mf enumC02250Mf;
        C0MK c0mk;
        int i2;
        int i3;
        C0MK c0mk2;
        EnumC02250Mf enumC02250Mf2;
        if (str == null) {
            throw AnonymousClass000.A09(String.format("%s cannot be null.", "tag"));
        }
        InterfaceC02260Mg interfaceC02260Mg = C0Mh.A00;
        if (interfaceC02260Mg == null || (enumC02250Mf = interfaceC02260Mg.A3C()) == null) {
            enumC02250Mf = EnumC02250Mf.NONE;
        }
        if (enumC02250Mf == EnumC02250Mf.NONE) {
            return C0ME.A00;
        }
        AtomicReference atomicReference = A00;
        C0M9 c0m9 = (C0M9) ((C0MG) atomicReference.get()).A01.get();
        if (c0m9 != null && (i3 = c0m9.A00) != 0 && (c0mk2 = (C0MK) c0m9.A01[i3 - 1]) != null) {
            InterfaceC02260Mg interfaceC02260Mg2 = C0Mh.A00;
            if (interfaceC02260Mg2 == null || (enumC02250Mf2 = interfaceC02260Mg2.A3C()) == null) {
                enumC02250Mf2 = EnumC02250Mf.NONE;
            }
            if (enumC02250Mf2 != EnumC02250Mf.FINE) {
                return new C0MD(c0mk2);
            }
        }
        C0MG c0mg = (C0MG) atomicReference.get();
        C0M9 c0m92 = (C0M9) c0mg.A01.get();
        if (c0m92 == null || (i2 = c0m92.A00) == 0 || (c0mk = (C0MK) c0m92.A01[i2 - 1]) == null) {
            c0mk = null;
        }
        C0MK A002 = C0MG.A00(c0mk, c0mg, str, 3, i);
        C0MG.A01(A002, c0mg);
        return A002;
    }

    public static C0MT A00(C0MT c0mt, int i) {
        EnumC02250Mf enumC02250Mf;
        int i2;
        C0MK c0mk;
        String A3A = c0mt.A3A();
        if (A3A == null) {
            throw AnonymousClass000.A09(String.format("%s cannot be null.", "tag"));
        }
        AtomicReference atomicReference = A00;
        C0MG c0mg = (C0MG) atomicReference.get();
        if (c0mt instanceof C0MD) {
            c0mt = ((C0MD) c0mt).A00;
        }
        if (!(c0mt instanceof C0MK)) {
            return A01(c0mt.A3A(), i);
        }
        InterfaceC02260Mg interfaceC02260Mg = C0Mh.A00;
        if (interfaceC02260Mg == null || (enumC02250Mf = interfaceC02260Mg.A3C()) == null) {
            enumC02250Mf = EnumC02250Mf.NONE;
        }
        if (enumC02250Mf == EnumC02250Mf.NONE) {
            return C0ME.A00;
        }
        C0M9 c0m9 = (C0M9) ((C0MG) atomicReference.get()).A01.get();
        if (c0m9 != null && (i2 = c0m9.A00) != 0 && (c0mk = (C0MK) c0m9.A01[i2 - 1]) != null && enumC02250Mf != EnumC02250Mf.FINE && c0mt.A3P(c0mk)) {
            return new C0MD(c0mk);
        }
        C0MK A002 = C0MG.A00((C0MK) c0mt, c0mg, A3A, 1, i);
        C0MG.A01(A002, c0mg);
        return A002;
    }
}
