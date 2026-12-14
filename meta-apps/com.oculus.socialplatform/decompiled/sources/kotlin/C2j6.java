package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.socialsettings.views.SocialSettingsSideNavAdapter;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2j6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2j6<K, V> {
    public final C2j8<V> A01;

    @GuardedBy("this")
    public final LinkedHashMap<K, V> A02 = C1Gf.A0S();

    @GuardedBy("this")
    public int A00 = 0;

    public final synchronized int A00() {
        return this.A02.size();
    }

    public final synchronized int A01() {
        return this.A00;
    }

    @Nullable
    public final synchronized V A02(K k) {
        V remove;
        remove = this.A02.remove(k);
        this.A00 -= remove == null ? 0 : this.A01.A4M(remove);
        return remove;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final synchronized ArrayList<V> A03(@Nullable C0Np<K> c0Np) {
        SocialSettingsSideNavAdapter.AnonymousClass1 anonymousClass1;
        anonymousClass1 = (ArrayList<V>) AnonymousClass001.A0m();
        Iterator<Map.Entry<K, V>> it = this.A02.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(it);
            if (c0Np != null) {
                A0w.getKey();
            }
            anonymousClass1.add(A0w.getValue());
            int i = this.A00;
            Object value = A0w.getValue();
            this.A00 = i - (value == null ? 0 : this.A01.A4M(value));
            it.remove();
        }
        return anonymousClass1;
    }

    /* JADX WARN: Incorrect return type in method signature: (TK;TV;)TV; */
    @Nullable
    public final synchronized void A04(Object obj, Object obj2) {
        LinkedHashMap<K, V> linkedHashMap = this.A02;
        V remove = linkedHashMap.remove(obj);
        this.A00 -= remove == null ? 0 : this.A01.A4M(remove);
        linkedHashMap.put(obj, obj2);
        this.A00 += this.A01.A4M(obj2);
    }

    public C2j6(C2j8<V> c2j8) {
        this.A01 = c2j8;
    }
}
