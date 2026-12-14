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

/* renamed from: X.0er, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05750er {
    public final Map A01 = new LinkedHashMap<String, C06310gO>() { // from class: X.0hN
        @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ boolean containsKey(Object obj) {
            if (obj == null || (obj instanceof String)) {
                return super.containsKey(obj);
            }
            return false;
        }

        @Override // java.util.LinkedHashMap, java.util.HashMap, java.util.AbstractMap, java.util.Map
        public final /* bridge */ boolean containsValue(Object obj) {
            if (obj == null || (obj instanceof C06310gO)) {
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
            if ((obj == null ? true : obj instanceof String) && (obj2 == null || (obj2 instanceof C06310gO))) {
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
        public final boolean removeEldestEntry(Map.Entry<String, C06310gO> entry) {
            C06310gO value;
            boolean z = false;
            if (size() > 20) {
                z = true;
                if (entry != null && (value = entry.getValue()) != null) {
                    LinkedHashSet linkedHashSet = value.A00;
                    C05750er c05750er = C05750er.this;
                    ArrayList A0S = AnonymousClass000.A0S(C006004d.A0E(linkedHashSet));
                    Iterator it = linkedHashSet.iterator();
                    while (it.hasNext()) {
                        A0S.add(c05750er.A00.remove(it.next()));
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
    public final HashMap A00 = AnonymousClass000.A0T();

    public final synchronized C05820f2 A00(String str) {
        C06310gO c06310gO;
        C02940Rv.A07(str, 0);
        c06310gO = (C06310gO) this.A01.get(A02(str));
        return c06310gO != null ? c06310gO.A02 : null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0016, code lost:
    
        if (r2.isEmpty() != false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized java.lang.String A01(java.lang.String r4) {
        /*
            r3 = this;
            monitor-enter(r3)
            java.util.Map r0 = r3.A01     // Catch: java.lang.Throwable -> L26
            java.lang.Object r0 = r0.get(r4)     // Catch: java.lang.Throwable -> L26
            X.0gO r0 = (X.C06310gO) r0     // Catch: java.lang.Throwable -> L26
            if (r0 == 0) goto Le
            java.util.LinkedHashSet r2 = r0.A00     // Catch: java.lang.Throwable -> L26
            goto Lf
        Le:
            r2 = 0
        Lf:
            if (r2 == 0) goto L18
            boolean r1 = r2.isEmpty()     // Catch: java.lang.Throwable -> L26
            r0 = 0
            if (r1 == 0) goto L19
        L18:
            r0 = 1
        L19:
            if (r0 == 0) goto L1e
            java.lang.String r0 = ""
            goto L24
        L1e:
            java.lang.Object r0 = X.AnonymousClass003.A01(r2)     // Catch: java.lang.Throwable -> L26
            java.lang.String r0 = (java.lang.String) r0     // Catch: java.lang.Throwable -> L26
        L24:
            monitor-exit(r3)
            return r0
        L26:
            r0 = move-exception
            monitor-exit(r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05750er.A01(java.lang.String):java.lang.String");
    }

    public final synchronized String A02(String str) {
        String str2;
        str2 = (String) this.A00.get(str);
        if (str2 == null) {
            str2 = OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        return str2;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x007d A[Catch: all -> 0x019b, TryCatch #2 {, blocks: (B:3:0x0001, B:5:0x000b, B:7:0x001d, B:9:0x002c, B:10:0x003c, B:20:0x006f, B:32:0x0093, B:24:0x0076, B:26:0x007d, B:27:0x007f, B:29:0x0087, B:30:0x008b, B:31:0x008e, B:33:0x0095, B:35:0x009c, B:36:0x009e, B:38:0x00b2, B:39:0x00b4, B:41:0x00ba, B:42:0x00bc, B:49:0x0109, B:51:0x0131, B:52:0x0139, B:54:0x0144, B:55:0x014c, B:56:0x0191, B:59:0x0105, B:62:0x005a, B:66:0x0033, B:67:0x017b, B:44:0x00e7, B:46:0x00f7, B:48:0x00fd), top: B:2:0x0001, inners: #0, #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0087 A[Catch: all -> 0x019b, TryCatch #2 {, blocks: (B:3:0x0001, B:5:0x000b, B:7:0x001d, B:9:0x002c, B:10:0x003c, B:20:0x006f, B:32:0x0093, B:24:0x0076, B:26:0x007d, B:27:0x007f, B:29:0x0087, B:30:0x008b, B:31:0x008e, B:33:0x0095, B:35:0x009c, B:36:0x009e, B:38:0x00b2, B:39:0x00b4, B:41:0x00ba, B:42:0x00bc, B:49:0x0109, B:51:0x0131, B:52:0x0139, B:54:0x0144, B:55:0x014c, B:56:0x0191, B:59:0x0105, B:62:0x005a, B:66:0x0033, B:67:0x017b, B:44:0x00e7, B:46:0x00f7, B:48:0x00fd), top: B:2:0x0001, inners: #0, #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:35:0x009c A[Catch: all -> 0x019b, TryCatch #2 {, blocks: (B:3:0x0001, B:5:0x000b, B:7:0x001d, B:9:0x002c, B:10:0x003c, B:20:0x006f, B:32:0x0093, B:24:0x0076, B:26:0x007d, B:27:0x007f, B:29:0x0087, B:30:0x008b, B:31:0x008e, B:33:0x0095, B:35:0x009c, B:36:0x009e, B:38:0x00b2, B:39:0x00b4, B:41:0x00ba, B:42:0x00bc, B:49:0x0109, B:51:0x0131, B:52:0x0139, B:54:0x0144, B:55:0x014c, B:56:0x0191, B:59:0x0105, B:62:0x005a, B:66:0x0033, B:67:0x017b, B:44:0x00e7, B:46:0x00f7, B:48:0x00fd), top: B:2:0x0001, inners: #0, #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00b2 A[Catch: all -> 0x019b, TryCatch #2 {, blocks: (B:3:0x0001, B:5:0x000b, B:7:0x001d, B:9:0x002c, B:10:0x003c, B:20:0x006f, B:32:0x0093, B:24:0x0076, B:26:0x007d, B:27:0x007f, B:29:0x0087, B:30:0x008b, B:31:0x008e, B:33:0x0095, B:35:0x009c, B:36:0x009e, B:38:0x00b2, B:39:0x00b4, B:41:0x00ba, B:42:0x00bc, B:49:0x0109, B:51:0x0131, B:52:0x0139, B:54:0x0144, B:55:0x014c, B:56:0x0191, B:59:0x0105, B:62:0x005a, B:66:0x0033, B:67:0x017b, B:44:0x00e7, B:46:0x00f7, B:48:0x00fd), top: B:2:0x0001, inners: #0, #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:41:0x00ba A[Catch: all -> 0x019b, TryCatch #2 {, blocks: (B:3:0x0001, B:5:0x000b, B:7:0x001d, B:9:0x002c, B:10:0x003c, B:20:0x006f, B:32:0x0093, B:24:0x0076, B:26:0x007d, B:27:0x007f, B:29:0x0087, B:30:0x008b, B:31:0x008e, B:33:0x0095, B:35:0x009c, B:36:0x009e, B:38:0x00b2, B:39:0x00b4, B:41:0x00ba, B:42:0x00bc, B:49:0x0109, B:51:0x0131, B:52:0x0139, B:54:0x0144, B:55:0x014c, B:56:0x0191, B:59:0x0105, B:62:0x005a, B:66:0x0033, B:67:0x017b, B:44:0x00e7, B:46:0x00f7, B:48:0x00fd), top: B:2:0x0001, inners: #0, #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00f7 A[Catch: all -> 0x0104, LOOP:0: B:45:0x00f5->B:46:0x00f7, LOOP_END, TryCatch #0 {all -> 0x0104, blocks: (B:44:0x00e7, B:46:0x00f7, B:48:0x00fd), top: B:43:0x00e7, outer: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0131 A[Catch: all -> 0x019b, TryCatch #2 {, blocks: (B:3:0x0001, B:5:0x000b, B:7:0x001d, B:9:0x002c, B:10:0x003c, B:20:0x006f, B:32:0x0093, B:24:0x0076, B:26:0x007d, B:27:0x007f, B:29:0x0087, B:30:0x008b, B:31:0x008e, B:33:0x0095, B:35:0x009c, B:36:0x009e, B:38:0x00b2, B:39:0x00b4, B:41:0x00ba, B:42:0x00bc, B:49:0x0109, B:51:0x0131, B:52:0x0139, B:54:0x0144, B:55:0x014c, B:56:0x0191, B:59:0x0105, B:62:0x005a, B:66:0x0033, B:67:0x017b, B:44:0x00e7, B:46:0x00f7, B:48:0x00fd), top: B:2:0x0001, inners: #0, #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:54:0x0144 A[Catch: all -> 0x019b, TryCatch #2 {, blocks: (B:3:0x0001, B:5:0x000b, B:7:0x001d, B:9:0x002c, B:10:0x003c, B:20:0x006f, B:32:0x0093, B:24:0x0076, B:26:0x007d, B:27:0x007f, B:29:0x0087, B:30:0x008b, B:31:0x008e, B:33:0x0095, B:35:0x009c, B:36:0x009e, B:38:0x00b2, B:39:0x00b4, B:41:0x00ba, B:42:0x00bc, B:49:0x0109, B:51:0x0131, B:52:0x0139, B:54:0x0144, B:55:0x014c, B:56:0x0191, B:59:0x0105, B:62:0x005a, B:66:0x0033, B:67:0x017b, B:44:0x00e7, B:46:0x00f7, B:48:0x00fd), top: B:2:0x0001, inners: #0, #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:56:0x0191 A[Catch: all -> 0x019b, TRY_LEAVE, TryCatch #2 {, blocks: (B:3:0x0001, B:5:0x000b, B:7:0x001d, B:9:0x002c, B:10:0x003c, B:20:0x006f, B:32:0x0093, B:24:0x0076, B:26:0x007d, B:27:0x007f, B:29:0x0087, B:30:0x008b, B:31:0x008e, B:33:0x0095, B:35:0x009c, B:36:0x009e, B:38:0x00b2, B:39:0x00b4, B:41:0x00ba, B:42:0x00bc, B:49:0x0109, B:51:0x0131, B:52:0x0139, B:54:0x0144, B:55:0x014c, B:56:0x0191, B:59:0x0105, B:62:0x005a, B:66:0x0033, B:67:0x017b, B:44:0x00e7, B:46:0x00f7, B:48:0x00fd), top: B:2:0x0001, inners: #0, #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:62:0x005a A[Catch: all -> 0x019b, TryCatch #2 {, blocks: (B:3:0x0001, B:5:0x000b, B:7:0x001d, B:9:0x002c, B:10:0x003c, B:20:0x006f, B:32:0x0093, B:24:0x0076, B:26:0x007d, B:27:0x007f, B:29:0x0087, B:30:0x008b, B:31:0x008e, B:33:0x0095, B:35:0x009c, B:36:0x009e, B:38:0x00b2, B:39:0x00b4, B:41:0x00ba, B:42:0x00bc, B:49:0x0109, B:51:0x0131, B:52:0x0139, B:54:0x0144, B:55:0x014c, B:56:0x0191, B:59:0x0105, B:62:0x005a, B:66:0x0033, B:67:0x017b, B:44:0x00e7, B:46:0x00f7, B:48:0x00fd), top: B:2:0x0001, inners: #0, #1 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized X.C013009p A03(X.C06330gQ r12, java.lang.String r13, java.lang.String r14, java.lang.String r15, java.lang.String r16) {
        /*
            Method dump skipped, instructions count: 424
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C05750er.A03(X.0gQ, java.lang.String, java.lang.String, java.lang.String, java.lang.String):X.09p");
    }
}
