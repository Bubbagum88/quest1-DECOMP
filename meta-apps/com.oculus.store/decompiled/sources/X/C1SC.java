package X;

import androidx.appfunctions.internal.AggregatedAppFunctionInventory;

/* renamed from: X.1SC, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1SC {
    public static final InterfaceC16980pn A03 = C36021nD.A00(0);
    public static final InterfaceC16980pn A01 = C36021nD.A00(1);
    public static final InterfaceC16980pn A02 = C36021nD.A00(2);
    public static final InterfaceC16980pn A00 = C36021nD.A00(3);

    public static final AggregatedAppFunctionInventory A00() {
        return (AggregatedAppFunctionInventory) A02.getValue();
    }

    public static /* synthetic */ AggregatedAppFunctionInventory A01() {
        try {
            return (AggregatedAppFunctionInventory) C1SA.A00(AggregatedAppFunctionInventory.class, "$", "_Impl");
        } catch (Exception unused) {
            return null;
        }
    }

    public static /* synthetic */ AggregatedAppFunctionInventory A02() {
        if (A00() != null) {
            return A00();
        }
        A01.getValue();
        return null;
    }

    public static final C1S9 A03() {
        return (C1S9) A03.getValue();
    }

    public static /* synthetic */ C1S9 A04() {
        try {
            return (C1S9) C1SA.A00(C1S9.class, "", "Impl");
        } catch (Exception unused) {
            return new C1SD();
        }
    }
}
