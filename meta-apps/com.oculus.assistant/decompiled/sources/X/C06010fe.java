package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0fe, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06010fe {
    public InterfaceC06850hz A00;
    public InterfaceC08970nx A01;
    public final Map A03 = new LinkedHashMap<String, C06320gP>() { // from class: X.0hO
        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ boolean containsKey(Object obj) {
            if (obj == null || (obj instanceof String)) {
                return super.containsKey(obj);
            }
            return false;
        }

        @Override // java.util.LinkedHashMap, java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ boolean containsValue(Object obj) {
            if (obj == null || (obj instanceof C06320gP)) {
                return super.containsValue(obj);
            }
            return false;
        }

        @Override // java.util.LinkedHashMap, java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ /* synthetic */ Object get(Object obj) {
            if (obj == null || (obj instanceof String)) {
                return super.get(obj);
            }
            return null;
        }

        @Override // java.util.LinkedHashMap, java.util.HashMap, java.util.Map
        public final /* bridge */ /* synthetic */ Object getOrDefault(Object obj, Object obj2) {
            return (obj == null || (obj instanceof String)) ? super.getOrDefault(obj, obj2) : obj2;
        }

        @Override // java.util.HashMap, java.util.Map
        public final /* bridge */ boolean remove(Object obj, Object obj2) {
            if ((obj == null ? true : obj instanceof String) && (obj2 == null || (obj2 instanceof C06320gP))) {
                return super.remove(obj, obj2);
            }
            return false;
        }

        @Override // java.util.LinkedHashMap, java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Set entrySet() {
            return super.entrySet();
        }

        @Override // java.util.LinkedHashMap, java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Set keySet() {
            return super.keySet();
        }

        @Override // java.util.LinkedHashMap
        public final boolean removeEldestEntry(Map.Entry<String, C06320gP> entry) {
            C06320gP value;
            boolean z = false;
            if (size() > 20) {
                z = true;
                if (entry != null && (value = entry.getValue()) != null) {
                    LinkedHashSet linkedHashSet = value.A00;
                    C06010fe c06010fe = C06010fe.this;
                    ArrayList A0S = AnonymousClass000.A0S(C006004d.A0E(linkedHashSet));
                    Iterator it = linkedHashSet.iterator();
                    while (it.hasNext()) {
                        A0S.add(c06010fe.A02.remove(it.next()));
                    }
                }
            }
            return z;
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ int size() {
            return super.size();
        }

        @Override // java.util.LinkedHashMap, java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ Collection values() {
            return super.values();
        }

        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ /* synthetic */ Object remove(Object obj) {
            if (obj != null && !(obj instanceof String)) {
                return null;
            }
            return super.remove(obj);
        }
    };
    public final HashMap A02 = AnonymousClass000.A0T();

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0013, code lost:
    
        if (r0 == null) goto L7;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized java.lang.String A00(java.lang.String r2) {
        /*
            r1 = this;
            monitor-enter(r1)
            java.util.Map r0 = r1.A03     // Catch: java.lang.Throwable -> L19
            java.lang.Object r0 = r0.get(r2)     // Catch: java.lang.Throwable -> L19
            X.0gP r0 = (X.C06320gP) r0     // Catch: java.lang.Throwable -> L19
            if (r0 == 0) goto L15
            java.util.LinkedHashSet r0 = r0.A00     // Catch: java.lang.Throwable -> L19
            java.lang.Object r0 = X.AnonymousClass003.A01(r0)     // Catch: java.lang.Throwable -> L19
            java.lang.String r0 = (java.lang.String) r0     // Catch: java.lang.Throwable -> L19
            if (r0 != 0) goto L17
        L15:
            java.lang.String r0 = ""
        L17:
            monitor-exit(r1)
            return r0
        L19:
            r0 = move-exception
            monitor-exit(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06010fe.A00(java.lang.String):java.lang.String");
    }

    public final synchronized String A01(String str) {
        String str2;
        str2 = (String) this.A02.get(str);
        if (str2 == null) {
            str2 = OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        return str2;
    }
}
