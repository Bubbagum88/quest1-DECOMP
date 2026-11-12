package X;

import java.util.AbstractCollection;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.285, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass285 implements InterfaceC44562Bb {
    public final List<InterfaceC44562Bb> A00;

    public AnonymousClass285(Set<? extends InterfaceC44562Bb> set) {
        this.A00 = new ArrayList(set.size());
        for (InterfaceC44562Bb interfaceC44562Bb : set) {
            if (interfaceC44562Bb != null) {
                ((AbstractCollection) this.A00).add(interfaceC44562Bb);
            }
        }
    }

    @Override // X.AnonymousClass292
    public final void AGE(String str, String str2, String str3) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(str2, 1);
        C12060fs.A0P(str3, 2);
        List<InterfaceC44562Bb> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).AGE(str, str2, str3);
            } catch (Exception e) {
                AbstractC25841Lg.A07("ForwardingRequestListener", "InternalListener exception in onIntermediateChunkStart", e);
            }
        }
    }

    @Override // X.AnonymousClass292
    public final void AGG(String str, String str2, Map<String, String> map) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(str2, 1);
        List<InterfaceC44562Bb> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).AGG(str, str2, map);
            } catch (Exception e) {
                AbstractC25841Lg.A07("ForwardingRequestListener", "InternalListener exception in onProducerFinishWithCancellation", e);
            }
        }
    }

    @Override // X.AnonymousClass292
    public final void AGI(String str, String str2, Throwable th, Map<String, String> map) {
        C12060fs.A0W(str, str2, th);
        List<InterfaceC44562Bb> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).AGI(str, str2, th, map);
            } catch (Exception e) {
                AbstractC25841Lg.A07("ForwardingRequestListener", "InternalListener exception in onProducerFinishWithFailure", e);
            }
        }
    }

    @Override // X.AnonymousClass292
    public final void AGK(String str, String str2, Map<String, String> map) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(str2, 1);
        List<InterfaceC44562Bb> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).AGK(str, str2, map);
            } catch (Exception e) {
                AbstractC25841Lg.A07("ForwardingRequestListener", "InternalListener exception in onProducerFinishWithSuccess", e);
            }
        }
    }

    @Override // X.AnonymousClass292
    public final void AGM(String str, String str2) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(str2, 1);
        List<InterfaceC44562Bb> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).AGM(str, str2);
            } catch (Exception e) {
                AbstractC25841Lg.A07("ForwardingRequestListener", "InternalListener exception in onProducerStart", e);
            }
        }
    }

    @Override // X.InterfaceC44562Bb
    public final void AGe(String str) {
        C12060fs.A0P(str, 0);
        List<InterfaceC44562Bb> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).AGe(str);
            } catch (Exception e) {
                AbstractC25841Lg.A07("ForwardingRequestListener", "InternalListener exception in onRequestCancellation", e);
            }
        }
    }

    @Override // X.InterfaceC44562Bb
    public final void AGg(C437627t c437627t, String str, Throwable th, boolean z) {
        C12060fs.A0W(c437627t, str, th);
        List<InterfaceC44562Bb> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).AGg(c437627t, str, th, z);
            } catch (Exception e) {
                AbstractC25841Lg.A07("ForwardingRequestListener", "InternalListener exception in onRequestFailure", e);
            }
        }
    }

    @Override // X.InterfaceC44562Bb
    public final void AGj(C437627t c437627t, Object obj, String str, boolean z) {
        C12060fs.A0P(c437627t, 0);
        C12060fs.A0P(obj, 1);
        C12060fs.A0P(str, 2);
        List<InterfaceC44562Bb> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).AGj(c437627t, obj, str, z);
            } catch (Exception e) {
                AbstractC25841Lg.A07("ForwardingRequestListener", "InternalListener exception in onRequestStart", e);
            }
        }
    }

    @Override // X.InterfaceC44562Bb
    public final void AGl(C437627t c437627t, String str, boolean z) {
        C12060fs.A0P(c437627t, 0);
        C12060fs.A0P(str, 1);
        List<InterfaceC44562Bb> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).AGl(c437627t, str, z);
            } catch (Exception e) {
                AbstractC25841Lg.A07("ForwardingRequestListener", "InternalListener exception in onRequestSuccess", e);
            }
        }
    }

    @Override // X.AnonymousClass292
    public final void AHp(String str, String str2, boolean z) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(str2, 1);
        List<InterfaceC44562Bb> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            try {
                list.get(i).AHp(str, str2, z);
            } catch (Exception e) {
                AbstractC25841Lg.A07("ForwardingRequestListener", "InternalListener exception in onProducerFinishWithSuccess", e);
            }
        }
    }

    @Override // X.AnonymousClass292
    public final boolean AKm(String str) {
        C12060fs.A0P(str, 0);
        List<InterfaceC44562Bb> list = this.A00;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (list.get(i).AKm(str)) {
                return true;
            }
        }
        return false;
    }

    public AnonymousClass285(InterfaceC44562Bb... interfaceC44562BbArr) {
        ArrayList arrayList = new ArrayList(interfaceC44562BbArr.length);
        this.A00 = arrayList;
        for (InterfaceC44562Bb interfaceC44562Bb : interfaceC44562BbArr) {
            if (interfaceC44562Bb != null) {
                arrayList.add(interfaceC44562Bb);
            }
        }
    }
}
