package kotlin;

import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0D7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0D7 {
    public C02770Ve A00;
    public final ArrayList<Fragment> A01 = AnonymousClass000.A0c();
    public final HashMap<String, C0D5> A02 = AnonymousClass000.A0e();

    public static Iterator A00(AbstractC02780Vg abstractC02780Vg) {
        return abstractC02780Vg.A0T.A03().iterator();
    }

    @Nullable
    public final Fragment A01(@NonNull String str) {
        Fragment fragmentA02;
        Iterator itA0f = AnonymousClass000.A0f(this.A02);
        while (itA0f.hasNext()) {
            C0D5 c0d5 = (C0D5) itA0f.next();
            if (c0d5 != null && (fragmentA02 = c0d5.A02.A02(str)) != null) {
                return fragmentA02;
            }
        }
        return null;
    }

    @NonNull
    public final List<Fragment> A03() {
        ArrayList arrayList;
        ArrayList<Fragment> arrayList2 = this.A01;
        if (arrayList2.isEmpty()) {
            return Collections.emptyList();
        }
        synchronized (arrayList2) {
            arrayList = new ArrayList(arrayList2);
        }
        return arrayList;
    }

    public final void A04(@NonNull Fragment fragment) {
        ArrayList<Fragment> arrayList = this.A01;
        if (arrayList.contains(fragment)) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0P("Fragment already added: ", fragment));
        }
        synchronized (arrayList) {
            arrayList.add(fragment);
        }
        fragment.A0R = true;
    }

    public final void A05(@NonNull C0D5 c0d5) {
        Fragment fragment = c0d5.A02;
        String str = fragment.A0Q;
        HashMap<String, C0D5> map = this.A02;
        if (map.get(str) == null) {
            map.put(fragment.A0Q, c0d5);
            if (AbstractC02780Vg.A0E()) {
                Log.v("FragmentManager", AnonymousClass000.A0P("Added fragment to active set ", fragment));
            }
        }
    }

    public final void A06(@NonNull C0D5 c0d5) {
        Fragment fragment = c0d5.A02;
        if (fragment.A0d) {
            this.A00.A02(fragment);
        }
        if (this.A02.put(fragment.A0Q, null) == null || !AbstractC02780Vg.A0E()) {
            return;
        }
        Log.v("FragmentManager", AnonymousClass000.A0P("Removed fragment from active set ", fragment));
    }

    @NonNull
    public final List<C0D5> A02() {
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        Iterator itA0f = AnonymousClass000.A0f(this.A02);
        while (itA0f.hasNext()) {
            Object next = itA0f.next();
            if (next != null) {
                arrayListA0c.add(next);
            }
        }
        return arrayListA0c;
    }
}
