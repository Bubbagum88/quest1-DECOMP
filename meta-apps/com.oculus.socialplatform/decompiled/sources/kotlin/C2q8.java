package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.2q8, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2q8<T> implements InterfaceC11772qJ<T> {
    public InterfaceC11782qK A00;
    public C2q6<T> A01;
    public T A02;
    public final List<String> A03 = AnonymousClass001.A0m();

    public static void A00(@Nullable InterfaceC11782qK interfaceC11782qK, @Nullable C2q8 c2q8, Object obj) {
        List<String> list = c2q8.A03;
        if (list.isEmpty() || interfaceC11782qK == null) {
            return;
        }
        if (obj == null || c2q8.A02(obj)) {
            C2q7 c2q7 = (C2q7) interfaceC11782qK;
            synchronized (c2q7.A01) {
                InterfaceC11482pL interfaceC11482pL = c2q7.A00;
                if (interfaceC11482pL != null) {
                    interfaceC11482pL.A5o(list);
                }
            }
            return;
        }
        C2q7 c2q72 = (C2q7) interfaceC11782qK;
        synchronized (c2q72.A01) {
            ArrayList A0m = AnonymousClass001.A0m();
            Iterator<String> it = list.iterator();
            while (it.hasNext()) {
                String A0d = AnonymousClass001.A0d(it);
                if (c2q72.A02(A0d)) {
                    AbstractC11092nF.A00();
                    A0m.add(A0d);
                }
            }
            InterfaceC11482pL interfaceC11482pL2 = c2q72.A00;
            if (interfaceC11482pL2 != null) {
                interfaceC11482pL2.A5n(A0m);
            }
        }
    }

    public boolean A01(@NonNull C10612lN workSpec) {
        EnumC10552lH enumC10552lH;
        EnumC10552lH enumC10552lH2;
        if (this instanceof C11722qD) {
            return workSpec.A08.A07;
        }
        if (this instanceof C11712qB) {
            enumC10552lH = workSpec.A08.A03;
            enumC10552lH2 = EnumC10552lH.NOT_ROAMING;
        } else if (this instanceof C11702qA) {
            enumC10552lH = workSpec.A08.A03;
            enumC10552lH2 = EnumC10552lH.METERED;
        } else {
            if (!(this instanceof C2qC)) {
                return this instanceof C11732qE ? workSpec.A08.A04 : workSpec.A08.A05;
            }
            enumC10552lH = workSpec.A08.A03;
            enumC10552lH2 = EnumC10552lH.CONNECTED;
        }
        return AnonymousClass001.A1Z(enumC10552lH, enumC10552lH2);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final boolean A02(@NonNull T currentValue) {
        boolean z;
        boolean z2;
        if (!(this instanceof C11722qD)) {
            if (this instanceof C11692q9) {
                C11762qI c11762qI = (C11762qI) currentValue;
                return !c11762qI.A00 || c11762qI.A01;
            }
            if (this instanceof C11712qB) {
                C11762qI c11762qI2 = (C11762qI) currentValue;
                z = true;
                if (!c11762qI2.A00) {
                    return true;
                }
                z2 = c11762qI2.A02;
            } else if (this instanceof C11702qA) {
                C11762qI c11762qI3 = (C11762qI) currentValue;
                z = true;
                if (!c11762qI3.A00) {
                    return true;
                }
                z2 = c11762qI3.A01;
            } else if (this instanceof C2qC) {
                C11762qI c11762qI4 = (C11762qI) currentValue;
                z = true;
                if (!c11762qI4.A00) {
                    return true;
                }
                z2 = c11762qI4.A03;
            }
            if (z2) {
                return false;
            }
            return z;
        }
        return !AnonymousClass001.A1Y(currentValue);
    }

    public C2q8(C2q6<T> tracker) {
        this.A01 = tracker;
    }
}
