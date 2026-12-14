package kotlin;

import android.os.Bundle;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public class KZ implements InterfaceC0086Fh {
    public final /* synthetic */ ED A00;

    public KZ(ED ed) {
        this.A00 = ed;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.InterfaceC0086Fh
    @NonNull
    public final Bundle A2g() {
        ED ed = this.A00;
        Iterator A0S = AnonymousClass00.A0S(new HashMap(ed.A00));
        while (A0S.hasNext()) {
            Map.Entry A0T = AnonymousClass00.A0T(A0S);
            Bundle A2g = ((InterfaceC0086Fh) A0T.getValue()).A2g();
            Object key = A0T.getKey();
            if (A2g != null) {
                for (Class cls : ED.A04) {
                    if (!cls.isInstance(A2g)) {
                    }
                }
                StringBuilder A0N = AnonymousClass00.A0N("Can't put value with type ");
                A0N.append(A2g.getClass());
                throw AnonymousClass00.A08(AnonymousClass00.A0G(" into saved state", A0N));
            }
            E6 e6 = ed.A02.get(key);
            if (e6 != null) {
                e6.A00(A2g);
            } else {
                ed.A03.put(key, A2g);
            }
        }
        Map<String, Object> map = ed.A03;
        Set<String> keySet = map.keySet();
        ArrayList<? extends Parcelable> arrayList = new ArrayList<>(keySet.size());
        ArrayList<? extends Parcelable> arrayList2 = new ArrayList<>(arrayList.size());
        for (String str : keySet) {
            arrayList.add(str);
            arrayList2.add(map.get(str));
        }
        Bundle bundle = new Bundle();
        bundle.putParcelableArrayList("keys", arrayList);
        bundle.putParcelableArrayList("values", arrayList2);
        return bundle;
    }
}
