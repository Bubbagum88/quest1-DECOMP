package X;

import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.13P, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13P implements InterfaceC144913a {
    public final List A00;

    @Override // X.C13T
    public final void A5s(String str, String str2, String str3) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                ((C13T) list.get(i)).A5s(str, str2, str3);
            } catch (Exception e) {
                C0GF.A07("ForwardingRequestListener", "InternalListener exception in onIntermediateChunkStart", e);
            }
        }
    }

    @Override // X.C13T
    public final void A5u(String str, String str2, Map map) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                ((C13T) list.get(i)).A5u(str, str2, map);
            } catch (Exception e) {
                C0GF.A07("ForwardingRequestListener", "InternalListener exception in onProducerFinishWithCancellation", e);
            }
        }
    }

    @Override // X.C13T
    public final void A5w(String str, String str2, Throwable th, Map map) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                ((C13T) list.get(i)).A5w(str, str2, th, map);
            } catch (Exception e) {
                C0GF.A07("ForwardingRequestListener", "InternalListener exception in onProducerFinishWithFailure", e);
            }
        }
    }

    @Override // X.C13T
    public final void A5y(String str, String str2, Map map) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                ((C13T) list.get(i)).A5y(str, str2, map);
            } catch (Exception e) {
                C0GF.A07("ForwardingRequestListener", "InternalListener exception in onProducerFinishWithSuccess", e);
            }
        }
    }

    @Override // X.C13T
    public final void A60(String str, String str2) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                ((C13T) list.get(i)).A60(str, str2);
            } catch (Exception e) {
                C0GF.A07("ForwardingRequestListener", "InternalListener exception in onProducerStart", e);
            }
        }
    }

    @Override // X.InterfaceC144913a
    public final void A69(String str) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                ((InterfaceC144913a) list.get(i)).A69(str);
            } catch (Exception e) {
                C0GF.A07("ForwardingRequestListener", "InternalListener exception in onRequestCancellation", e);
            }
        }
    }

    @Override // X.InterfaceC144913a
    public final void A6B(C143512l c143512l, String str, Throwable th, boolean z) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                ((InterfaceC144913a) list.get(i)).A6B(c143512l, str, th, z);
            } catch (Exception e) {
                C0GF.A07("ForwardingRequestListener", "InternalListener exception in onRequestFailure", e);
            }
        }
    }

    @Override // X.InterfaceC144913a
    public final void A6D(C143512l c143512l, Object obj, String str, boolean z) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                ((InterfaceC144913a) list.get(i)).A6D(c143512l, obj, str, z);
            } catch (Exception e) {
                C0GF.A07("ForwardingRequestListener", "InternalListener exception in onRequestStart", e);
            }
        }
    }

    @Override // X.InterfaceC144913a
    public final void A6F(C143512l c143512l, String str, boolean z) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                ((InterfaceC144913a) list.get(i)).A6F(c143512l, str, z);
            } catch (Exception e) {
                C0GF.A07("ForwardingRequestListener", "InternalListener exception in onRequestSuccess", e);
            }
        }
    }

    @Override // X.C13T
    public final void A6a(String str, String str2, boolean z) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                ((C13T) list.get(i)).A6a(str, str2, z);
            } catch (Exception e) {
                C0GF.A07("ForwardingRequestListener", "InternalListener exception in onProducerFinishWithSuccess", e);
            }
        }
    }

    @Override // X.C13T
    public final boolean A7A(String str) {
        List list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (((C13T) list.get(i)).A7A(str)) {
                return true;
            }
        }
        return false;
    }

    public C13P(Set set) {
        this.A00 = AnonymousClass001.A0Q(set.size());
        for (Object obj : set) {
            if (obj != null) {
                this.A00.add(obj);
            }
        }
    }

    public C13P(InterfaceC144913a... interfaceC144913aArr) {
        this.A00 = AnonymousClass001.A0Q(interfaceC144913aArr.length);
        for (InterfaceC144913a interfaceC144913a : interfaceC144913aArr) {
            if (interfaceC144913a != null) {
                this.A00.add(interfaceC144913a);
            }
        }
    }
}
