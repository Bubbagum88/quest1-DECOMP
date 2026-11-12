package X;

import android.content.Context;
import com.oculus.deviceconfigclient.shared.StorageInternalRepresentation;
import com.oculus.deviceconfigclient.shared.StorageParam;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.function.Predicate;

/* renamed from: X.1WP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1WP extends AbstractRunnableC27641Vc {
    public static final String __redex_internal_original_name = "DeviceConfigClient$StorageCacheWriter";
    public List A00;
    public boolean A01;
    public final Object A02;
    public final /* synthetic */ C1WJ A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1WP(C1WJ c1wj) {
        super(c1wj.A04);
        this.A03 = c1wj;
        this.A02 = new Object();
        this.A01 = false;
        this.A00 = new ArrayList();
    }

    @Override // X.AbstractRunnableC27641Vc
    public final void A00() {
        boolean z;
        List list;
        synchronized (this.A02) {
            try {
                z = this.A01;
                this.A01 = false;
                list = this.A00;
                this.A00 = new ArrayList();
            } catch (Throwable th) {
                throw th;
            }
        }
        if (z) {
            C1WJ c1wj = this.A03;
            Context context = c1wj.A04;
            C1WR c1wr = c1wj.A00;
            StorageInternalRepresentation storageInternalRepresentation = new StorageInternalRepresentation();
            storageInternalRepresentation.ParamsMapVersion = c1wr.A01;
            List<StorageParam> list2 = storageInternalRepresentation.Params;
            Map<String, C1WW<Boolean>> map = c1wr.A0E;
            Object obj = c1wr.A0A;
            ArrayList arrayList = new ArrayList();
            synchronized (obj) {
                try {
                    for (Map.Entry<String, C1WW<Boolean>> entry : map.entrySet()) {
                        String key = entry.getKey();
                        C1WW<Boolean> value = entry.getValue();
                        C27851Wh<Boolean> c27851Wh = value.A00;
                        arrayList.add(new StorageParam(key, "boolean", String.valueOf(c27851Wh.A04), c27851Wh.A06, value.A03, c27851Wh.A00, c27851Wh.A01, c27851Wh.A03));
                    }
                } finally {
                }
            }
            list2.addAll(arrayList);
            List<StorageParam> list3 = storageInternalRepresentation.Params;
            Map<String, C1WW<Double>> map2 = c1wr.A0F;
            Object obj2 = c1wr.A0B;
            ArrayList arrayList2 = new ArrayList();
            synchronized (obj2) {
                try {
                    for (Map.Entry<String, C1WW<Double>> entry2 : map2.entrySet()) {
                        String key2 = entry2.getKey();
                        C1WW<Double> value2 = entry2.getValue();
                        C27851Wh<Double> c27851Wh2 = value2.A00;
                        arrayList2.add(new StorageParam(key2, "double", String.valueOf(c27851Wh2.A04), c27851Wh2.A06, value2.A03, c27851Wh2.A00, c27851Wh2.A01, c27851Wh2.A03));
                    }
                } finally {
                }
            }
            list3.addAll(arrayList2);
            List<StorageParam> list4 = storageInternalRepresentation.Params;
            Map<String, C1WW<Long>> map3 = c1wr.A0G;
            Object obj3 = c1wr.A0C;
            ArrayList arrayList3 = new ArrayList();
            synchronized (obj3) {
                try {
                    for (Map.Entry<String, C1WW<Long>> entry3 : map3.entrySet()) {
                        String key3 = entry3.getKey();
                        C1WW<Long> value3 = entry3.getValue();
                        C27851Wh<Long> c27851Wh3 = value3.A00;
                        arrayList3.add(new StorageParam(key3, "long", String.valueOf(c27851Wh3.A04), c27851Wh3.A06, value3.A03, c27851Wh3.A00, c27851Wh3.A01, c27851Wh3.A03));
                    }
                } finally {
                }
            }
            list4.addAll(arrayList3);
            List<StorageParam> list5 = storageInternalRepresentation.Params;
            Map<String, C1WW<String>> map4 = c1wr.A0H;
            Object obj4 = c1wr.A0D;
            ArrayList arrayList4 = new ArrayList();
            synchronized (obj4) {
                try {
                    for (Map.Entry<String, C1WW<String>> entry4 : map4.entrySet()) {
                        String key4 = entry4.getKey();
                        C1WW<String> value4 = entry4.getValue();
                        C27851Wh<String> c27851Wh4 = value4.A00;
                        arrayList4.add(new StorageParam(key4, "string", c27851Wh4.A04, c27851Wh4.A06, value4.A03, c27851Wh4.A00, c27851Wh4.A01, c27851Wh4.A03));
                    }
                } finally {
                }
            }
            list5.addAll(arrayList4);
            storageInternalRepresentation.Params.removeIf(new Predicate() { // from class: X.1XE
                @Override // java.util.function.Predicate
                public final boolean test(Object obj5) {
                    return obj5 == null;
                }
            });
            C1WL.A02(context, storageInternalRepresentation, 1, false);
            try {
                context.deleteSharedPreferences("DeviceConfigCache");
            } catch (Exception e) {
                StringBuilder sb = new StringBuilder("Exception while deleting shared preferences. ");
                sb.append(e);
                String string = sb.toString();
                C12060fs.A0P(context, 0);
                C1WM.A08(context, string, null);
            }
        } else {
            list.size();
        }
        if (list.isEmpty()) {
            return;
        }
        list.size();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            C1WJ c1wj2 = ((C1XB) it.next()).A00;
            c1wj2.A0O.getAndSet(true);
            c1wj2.A02.complete(true);
        }
    }
}
