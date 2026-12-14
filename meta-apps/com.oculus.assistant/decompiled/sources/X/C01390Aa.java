package X;

import android.util.Log;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Aa, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01390Aa {
    public C0QQ A00;
    public final ArrayList A01 = AnonymousClass000.A0R();
    public final HashMap A02 = AnonymousClass000.A0T();

    public final ComponentCallbacksC008306r A00(String str) {
        ComponentCallbacksC008306r A02;
        Iterator A0U = AnonymousClass000.A0U(this.A02);
        while (A0U.hasNext()) {
            C0AZ c0az = (C0AZ) A0U.next();
            if (c0az != null && (A02 = c0az.A02.A02(str)) != null) {
                return A02;
            }
        }
        return null;
    }

    public final List A02() {
        ArrayList arrayList;
        ArrayList arrayList2 = this.A01;
        if (arrayList2.isEmpty()) {
            return Collections.emptyList();
        }
        synchronized (arrayList2) {
            arrayList = new ArrayList(arrayList2);
        }
        return arrayList;
    }

    public final void A03(ComponentCallbacksC008306r componentCallbacksC008306r) {
        ArrayList arrayList = this.A01;
        if (arrayList.contains(componentCallbacksC008306r)) {
            throw AnonymousClass000.A0A(AnonymousClass000.A0F("Fragment already added: ", componentCallbacksC008306r));
        }
        synchronized (arrayList) {
            arrayList.add(componentCallbacksC008306r);
        }
        componentCallbacksC008306r.A0R = true;
    }

    public final void A04(C0AZ c0az) {
        ComponentCallbacksC008306r componentCallbacksC008306r = c0az.A02;
        String str = componentCallbacksC008306r.A0Q;
        HashMap hashMap = this.A02;
        if (hashMap.get(str) == null) {
            hashMap.put(componentCallbacksC008306r.A0Q, c0az);
            if (C008106n.A0G()) {
                Log.v("FragmentManager", AnonymousClass000.A0F("Added fragment to active set ", componentCallbacksC008306r));
            }
        }
    }

    public final void A05(C0AZ c0az) {
        ComponentCallbacksC008306r componentCallbacksC008306r = c0az.A02;
        if (componentCallbacksC008306r.A0d) {
            this.A00.A01(componentCallbacksC008306r);
        }
        if (this.A02.put(componentCallbacksC008306r.A0Q, null) == null || !C008106n.A0G()) {
            return;
        }
        Log.v("FragmentManager", AnonymousClass000.A0F("Removed fragment from active set ", componentCallbacksC008306r));
    }

    public final List A01() {
        ArrayList A0R = AnonymousClass000.A0R();
        Iterator A0U = AnonymousClass000.A0U(this.A02);
        while (A0U.hasNext()) {
            Object next = A0U.next();
            if (next != null) {
                A0R.add(next);
            }
        }
        return A0R;
    }
}
