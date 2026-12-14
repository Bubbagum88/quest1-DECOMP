package com.facebook.redex;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C01460En;
import X.C03690Tf;
import X.C0C6;
import X.C0C7;
import X.C0CF;
import X.C0CM;
import X.C0Dm;
import android.os.Bundle;
import android.os.Parcelable;
import androidx.activity.ComponentActivity;
import androidx.fragment.app.FragmentActivity;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public class IDxSProviderShape9S0100000 implements C0Dm {
    public Object A00;
    public final int A01;

    public IDxSProviderShape9S0100000(Object obj, int i) {
        this.A01 = i;
        this.A00 = obj;
    }

    @Override // X.C0Dm
    public final Bundle A7G() {
        C01460En A00;
        switch (this.A01) {
            case 0:
                ComponentActivity componentActivity = (ComponentActivity) this.A00;
                Bundle bundle = new Bundle();
                C03690Tf c03690Tf = componentActivity.A03;
                Map map = c03690Tf.A04;
                bundle.putIntegerArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_RCS", new ArrayList<>(map.values()));
                bundle.putStringArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_KEYS", new ArrayList<>(map.keySet()));
                bundle.putStringArrayList("KEY_COMPONENT_ACTIVITY_LAUNCHED_KEYS", new ArrayList<>(c03690Tf.A00));
                bundle.putBundle("KEY_COMPONENT_ACTIVITY_PENDING_RESULT", (Bundle) c03690Tf.A02.clone());
                bundle.putSerializable("KEY_COMPONENT_ACTIVITY_RANDOM_OBJECT", c03690Tf.A01);
                return bundle;
            case 1:
                Bundle bundle2 = new Bundle();
                FragmentActivity fragmentActivity = (FragmentActivity) this.A00;
                do {
                    A00 = FragmentActivity.A00(fragmentActivity);
                } while (FragmentActivity.A01(A00, C0C7.CREATED));
                fragmentActivity.A04.A06(C0C6.ON_STOP);
                Parcelable A0F = A00.A0F();
                if (A0F == null) {
                    return bundle2;
                }
                bundle2.putParcelable("android:support:fragments", A0F);
                return bundle2;
            default:
                C0CM c0cm = (C0CM) this.A00;
                Iterator A0m = AnonymousClass000.A0m(new HashMap(c0cm.A03));
                while (A0m.hasNext()) {
                    Map.Entry A0p = AnonymousClass000.A0p(A0m);
                    Bundle A7G = ((C0Dm) A0p.getValue()).A7G();
                    Object key = A0p.getKey();
                    if (A7G != null) {
                        for (Class cls : C0CM.A04) {
                            if (!cls.isInstance(A7G)) {
                            }
                        }
                        StringBuilder A0h = AnonymousClass000.A0h("Can't put value with type ");
                        A0h.append(A7G.getClass());
                        throw AnonymousClass000.A0E(AnonymousClass000.A0P(" into saved state", A0h));
                    }
                    C0CF c0cf = (C0CF) c0cm.A01.get(key);
                    if (c0cf != null) {
                        c0cf.A00(A7G);
                    } else {
                        c0cm.A02.put(key, A7G);
                    }
                }
                Map map2 = c0cm.A02;
                Set keySet = map2.keySet();
                ArrayList<? extends Parcelable> A0Q = AnonymousClass001.A0Q(keySet.size());
                ArrayList<? extends Parcelable> A0Q2 = AnonymousClass001.A0Q(A0Q.size());
                for (Object obj : keySet) {
                    A0Q.add(obj);
                    A0Q2.add(map2.get(obj));
                }
                Bundle bundle3 = new Bundle();
                bundle3.putParcelableArrayList("keys", A0Q);
                bundle3.putParcelableArrayList(ConfigStorageCache.VALUES_JSON_KEY, A0Q2);
                return bundle3;
        }
    }
}
