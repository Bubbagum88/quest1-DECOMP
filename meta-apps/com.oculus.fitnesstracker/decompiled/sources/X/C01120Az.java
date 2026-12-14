package X;

import android.content.Context;
import android.content.IntentFilter;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

@Deprecated
/* renamed from: X.0Az, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C01120Az extends AbstractC02580Ms {
    public final AnonymousClass025 mActionMap;
    public Collection mActionRemoved;
    public IntentFilter mCachedIntentFilter;

    @Override // X.AbstractC02580Ms
    public final synchronized C0BT findReceiverForIntent(Context context, String str) {
        return (C0BT) this.mActionMap.get(str);
    }

    @Override // X.AbstractC02580Ms
    public final synchronized IntentFilter getIntentFilter() {
        if (this.mCachedIntentFilter == null) {
            this.mCachedIntentFilter = new IntentFilter();
            int size = this.mActionMap.size();
            for (int i = 0; i < size; i++) {
                this.mCachedIntentFilter.addAction((String) this.mActionMap.A02[i << 1]);
            }
        }
        return this.mCachedIntentFilter;
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x000a, code lost:
    
        if (r1 == false) goto L7;
     */
    @Override // X.AbstractC02580Ms
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean isActionRemoved(java.lang.String r3) {
        /*
            r2 = this;
            monitor-enter(r2)
            java.util.Collection r0 = r2.mActionRemoved     // Catch: java.lang.Throwable -> Lf
            if (r0 == 0) goto Lc
            boolean r1 = r0.contains(r3)     // Catch: java.lang.Throwable -> Lf
            r0 = 1
            if (r1 != 0) goto Ld
        Lc:
            r0 = 0
        Ld:
            monitor-exit(r2)
            return r0
        Lf:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C01120Az.isActionRemoved(java.lang.String):boolean");
    }

    public final synchronized boolean removeActionAndCheckEmpty(String str) {
        this.mActionMap.remove(str);
        Collection collection = this.mActionRemoved;
        if (collection == null) {
            collection = AnonymousClass000.A0i();
            this.mActionRemoved = collection;
        }
        if (!collection.contains(str)) {
            this.mActionRemoved.add(str);
        }
        this.mCachedIntentFilter = null;
        return this.mActionMap.isEmpty();
    }

    public C01120Az(String str, C0BT c0bt, String str2, C0BT c0bt2) {
        AnonymousClass025 anonymousClass025 = new AnonymousClass025(2);
        this.mActionMap = anonymousClass025;
        A00(anonymousClass025, str, c0bt, str2, c0bt2);
    }

    public static void A00(AnonymousClass025 anonymousClass025, Object obj, Object obj2, Object obj3, Object obj4) {
        AbstractC02580Ms.checkNotNull(obj);
        AbstractC02580Ms.checkNotNull(obj2);
        anonymousClass025.put(obj, obj2);
        AbstractC02580Ms.checkNotNull(obj3);
        AbstractC02580Ms.checkNotNull(obj4);
        anonymousClass025.put(obj3, obj4);
    }

    public C01120Az(String str, C0BT c0bt) {
        AnonymousClass025 anonymousClass025 = new AnonymousClass025(1);
        this.mActionMap = anonymousClass025;
        AbstractC02580Ms.checkNotNull(str);
        AbstractC02580Ms.checkNotNull(c0bt);
        anonymousClass025.put(str, c0bt);
    }

    public C01120Az(String str, C0BT c0bt, String str2, C0BT c0bt2, String str3, C0BT c0bt3) {
        AnonymousClass025 anonymousClass025 = new AnonymousClass025(3);
        this.mActionMap = anonymousClass025;
        A00(anonymousClass025, str, c0bt, str2, c0bt2);
        AbstractC02580Ms.checkNotNull(str3);
        AbstractC02580Ms.checkNotNull(c0bt3);
        anonymousClass025.put(str3, c0bt3);
    }

    public C01120Az(String str, C0BT c0bt, String str2, C0BT c0bt2, String str3, C0BT c0bt3, String str4, C0BT c0bt4, String str5, C0BT c0bt5) {
        AnonymousClass025 anonymousClass025 = new AnonymousClass025(5);
        this.mActionMap = anonymousClass025;
        A00(anonymousClass025, str, c0bt, str2, c0bt2);
        A00(anonymousClass025, str3, c0bt3, str4, c0bt4);
        AbstractC02580Ms.checkNotNull(str5);
        AbstractC02580Ms.checkNotNull(c0bt5);
        anonymousClass025.put(str5, c0bt5);
    }

    public C01120Az(String str, C0BT c0bt, String str2, C0BT c0bt2, String str3, C0BT c0bt3, String str4, C0BT c0bt4) {
        AnonymousClass025 anonymousClass025 = new AnonymousClass025(4);
        this.mActionMap = anonymousClass025;
        A00(anonymousClass025, str, c0bt, str2, c0bt2);
        A00(anonymousClass025, str3, c0bt3, str4, c0bt4);
    }

    public C01120Az(Iterator it) {
        String str;
        AbstractC02580Ms.checkNotNull(it);
        this.mActionMap = new AnonymousClass025();
        while (true) {
            if (it.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(it);
                if (this.mActionMap.put(A0p.getKey(), A0p.getValue()) != null) {
                    str = String.format("action '%s' found more than once in action map", A0p.getKey());
                    break;
                }
            } else if (!this.mActionMap.isEmpty()) {
                return;
            } else {
                str = "Must include an entry for at least one action";
            }
        }
        throw AnonymousClass000.A0E(str);
    }
}
