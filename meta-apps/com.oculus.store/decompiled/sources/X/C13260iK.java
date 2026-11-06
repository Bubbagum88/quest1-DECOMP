package X;

import com.google.common.base.Predicate;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0iK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13260iK extends AbstractC13270iL<String, List<String>> {
    public final Map<String, List<String>> A00;

    public C13260iK(Map<String, List<String>> map) {
        this.A00 = map;
    }

    @Override // X.AbstractC13270iL, java.util.Map
    public final boolean containsKey(Object obj) {
        return obj != null && super.containsKey(obj);
    }

    @Override // X.AbstractC13270iL, java.util.Map
    public final Set<Map.Entry<String, List<String>>> entrySet() {
        return AbstractC13420ia.A01(new Predicate() { // from class: X.0iM
            @Override // com.google.common.base.Predicate
            public final boolean apply(Object obj) {
                return ((Map.Entry) obj).getKey() != null;
            }
        }, super.entrySet());
    }

    @Override // java.util.Map
    public final boolean equals(Object obj) {
        if (obj == null) {
            return false;
        }
        if (this != obj) {
            return (obj instanceof Map) && entrySet().equals(((Map) obj).entrySet());
        }
        return true;
    }

    @Override // X.AbstractC13270iL, java.util.Map
    public final /* bridge */ /* synthetic */ Object get(Object obj) {
        if (obj == null) {
            return null;
        }
        return super.get(obj);
    }

    @Override // java.util.Map
    public final int hashCode() {
        return AbstractC13420ia.A00(entrySet());
    }

    @Override // X.AbstractC13270iL, java.util.Map
    public final boolean isEmpty() {
        return super.isEmpty() || (super.size() == 1 && super.containsKey(null));
    }

    @Override // X.AbstractC13270iL, java.util.Map
    public final Set<String> keySet() {
        return AbstractC13420ia.A01(new Predicate() { // from class: X.0iN
            @Override // com.google.common.base.Predicate
            public final boolean apply(Object obj) {
                return AnonymousClass000.A1V(obj);
            }
        }, super.keySet());
    }

    @Override // X.AbstractC13270iL, java.util.Map
    public final int size() {
        return super.size() - (super.containsKey(null) ? 1 : 0);
    }
}
