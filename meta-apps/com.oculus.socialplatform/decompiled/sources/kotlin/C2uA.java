package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2uA, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2uA implements C2vE {
    public final List<C2vE> A00;

    @Override // kotlin.InterfaceC13402uv
    public final void A6c(String str, String str2, String str3) {
        List<C2vE> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).A6c(str, str2, str3);
            } catch (Exception e) {
                C0Ny.A04("ForwardingRequestListener", "InternalListener exception in onIntermediateChunkStart", e);
            }
        }
    }

    @Override // kotlin.InterfaceC13402uv
    public final void A6e(String str, String str2, @Nullable Map<String, String> map) {
        List<C2vE> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).A6e(str, str2, map);
            } catch (Exception e) {
                C0Ny.A04("ForwardingRequestListener", "InternalListener exception in onProducerFinishWithCancellation", e);
            }
        }
    }

    @Override // kotlin.InterfaceC13402uv
    public final void A6g(String str, String str2, Throwable th, @Nullable Map<String, String> map) {
        List<C2vE> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).A6g(str, str2, th, map);
            } catch (Exception e) {
                C0Ny.A04("ForwardingRequestListener", "InternalListener exception in onProducerFinishWithFailure", e);
            }
        }
    }

    @Override // kotlin.InterfaceC13402uv
    public final void A6i(String str, String str2, @Nullable Map<String, String> map) {
        List<C2vE> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).A6i(str, str2, map);
            } catch (Exception e) {
                C0Ny.A04("ForwardingRequestListener", "InternalListener exception in onProducerFinishWithSuccess", e);
            }
        }
    }

    @Override // kotlin.InterfaceC13402uv
    public final void A6k(String str, String str2) {
        List<C2vE> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).A6k(str, str2);
            } catch (Exception e) {
                C0Ny.A04("ForwardingRequestListener", "InternalListener exception in onProducerStart", e);
            }
        }
    }

    @Override // kotlin.C2vE
    public final void A6u(String str) {
        List<C2vE> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).A6u(str);
            } catch (Exception e) {
                C0Ny.A04("ForwardingRequestListener", "InternalListener exception in onRequestCancellation", e);
            }
        }
    }

    @Override // kotlin.C2vE
    public final void A6x(C12842th c12842th, String str, Throwable th, boolean z) {
        List<C2vE> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).A6x(c12842th, str, th, z);
            } catch (Exception e) {
                C0Ny.A04("ForwardingRequestListener", "InternalListener exception in onRequestFailure", e);
            }
        }
    }

    @Override // kotlin.C2vE
    public final void A6z(C12842th c12842th, Object obj, String str, boolean z) {
        List<C2vE> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).A6z(c12842th, obj, str, z);
            } catch (Exception e) {
                C0Ny.A04("ForwardingRequestListener", "InternalListener exception in onRequestStart", e);
            }
        }
    }

    @Override // kotlin.C2vE
    public final void A72(C12842th c12842th, String str, boolean z) {
        List<C2vE> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).A72(c12842th, str, z);
            } catch (Exception e) {
                C0Ny.A04("ForwardingRequestListener", "InternalListener exception in onRequestSuccess", e);
            }
        }
    }

    @Override // kotlin.InterfaceC13402uv
    public final void A7D(String str, String str2, boolean z) {
        List<C2vE> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).A7D(str, str2, z);
            } catch (Exception e) {
                C0Ny.A04("ForwardingRequestListener", "InternalListener exception in onProducerFinishWithSuccess", e);
            }
        }
    }

    @Override // kotlin.InterfaceC13402uv
    public final boolean A84(String str) {
        List<C2vE> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (list.get(i).A84(str)) {
                return true;
            }
        }
        return false;
    }

    public C2uA(Set<C2vE> set) {
        this.A00 = AnonymousClass001.A0n(set.size());
        for (C2vE c2vE : set) {
            if (c2vE != null) {
                this.A00.add(c2vE);
            }
        }
    }

    public C2uA(C2vE... c2vEArr) {
        this.A00 = AnonymousClass001.A0n(c2vEArr.length);
        for (C2vE c2vE : c2vEArr) {
            if (c2vE != null) {
                this.A00.add(c2vE);
            }
        }
    }
}
