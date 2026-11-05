package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1bu, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1bu implements InterfaceC08761bz {
    public final Iterable<InterfaceC08761bz> A00;
    public final AtomicBoolean A01 = C08540qd.A0y();

    public final void A00(long j) {
        for (InterfaceC08761bz interfaceC08761bz : this.A00) {
            if (interfaceC08761bz instanceof C1bu) {
                ((C1bu) interfaceC08761bz).A00(j);
            }
        }
    }

    public final void A01(long j, boolean z) {
        for (InterfaceC08761bz interfaceC08761bz : this.A00) {
            if (interfaceC08761bz instanceof C1bu) {
                ((C1bu) interfaceC08761bz).A01(j, z);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (JLjava/lang/String;Ljava/lang/Exception;ZLjava/lang/String;ILjava/util/Map<Ljava/lang/String;Ljava/lang/String;>;)V */
    public final void A02(Exception exc, String str, String str2, Map map, int i, long j, boolean z) {
        for (InterfaceC08761bz interfaceC08761bz : this.A00) {
            if (interfaceC08761bz instanceof C1bu) {
                ((C1bu) interfaceC08761bz).A02(exc, str, str2, map, i, j, z);
            }
        }
    }

    public final void A03(String str, Map<String, String> map) {
        for (InterfaceC08761bz interfaceC08761bz : this.A00) {
            if (interfaceC08761bz instanceof C1bu) {
                ((C1bu) interfaceC08761bz).A03(str, map);
            }
        }
    }

    public final void A04(String str, Map<String, String> map) {
        for (InterfaceC08761bz interfaceC08761bz : this.A00) {
            if (interfaceC08761bz instanceof C1bu) {
                ((C1bu) interfaceC08761bz).A04(str, map);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;ZLjava/util/Map<Ljava/lang/String;Ljava/lang/String;>;)V */
    public final void A05(String str, Map map, boolean z) {
        for (InterfaceC08761bz interfaceC08761bz : this.A00) {
            if (interfaceC08761bz instanceof C1bu) {
                ((C1bu) interfaceC08761bz).A05(str, map, z);
            }
        }
    }

    @Override // kotlin.InterfaceC08761bz
    public final void A5B(C1bk c1bk) {
        if (this.A01.getAndSet(true)) {
            return;
        }
        Iterator<InterfaceC08761bz> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().A5B(c1bk);
        }
    }

    @Override // kotlin.InterfaceC08761bz
    public final void A5P(C1J5 c1j5) {
        if (this.A01.getAndSet(true)) {
            return;
        }
        Iterator<InterfaceC08761bz> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().A5P(c1j5);
        }
    }

    @Override // kotlin.InterfaceC08761bz
    public final void A5g(float f) {
        Iterator<InterfaceC08761bz> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().A5g(f);
        }
    }

    @Override // kotlin.InterfaceC08761bz
    public final void onStart() {
        this.A01.set(false);
        Iterator<InterfaceC08761bz> it = this.A00.iterator();
        while (it.hasNext()) {
            it.next().onStart();
        }
    }

    public C1bu(Iterable<InterfaceC08761bz> iterable) {
        this.A00 = iterable;
    }
}
