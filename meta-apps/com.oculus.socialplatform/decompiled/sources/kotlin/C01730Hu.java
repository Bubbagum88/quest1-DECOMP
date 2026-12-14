package kotlin;

import android.content.Context;
import android.content.IntentFilter;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@java.lang.Deprecated
/* renamed from: X.0Hu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C01730Hu extends AbstractC05470qv {
    public final C03d<String, C15J> mActionMap;

    @Nullable
    public Collection<String> mActionRemoved;

    @Nullable
    public IntentFilter mCachedIntentFilter;

    @Override // kotlin.AbstractC05470qv
    @Nullable
    public final synchronized C15J findReceiverForIntent(Context context, String str) {
        return this.mActionMap.get(str);
    }

    @Override // kotlin.AbstractC05470qv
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
    @Override // kotlin.AbstractC05470qv
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean isActionRemoved(java.lang.String r3) {
        /*
            r2 = this;
            monitor-enter(r2)
            java.util.Collection<java.lang.String> r0 = r2.mActionRemoved     // Catch: java.lang.Throwable -> Lf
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C01730Hu.isActionRemoved(java.lang.String):boolean");
    }

    public final synchronized boolean removeActionAndCheckEmpty(String str) {
        this.mActionMap.remove(str);
        Collection collection = this.mActionRemoved;
        if (collection == null) {
            collection = AnonymousClass001.A0m();
            this.mActionRemoved = collection;
        }
        if (!collection.contains(str)) {
            this.mActionRemoved.add(str);
        }
        this.mCachedIntentFilter = null;
        return this.mActionMap.isEmpty();
    }

    public C01730Hu(String str, C15J c15j, String str2, C15J c15j2) {
        C03d<String, C15J> c03d = new C03d<>(2);
        this.mActionMap = c03d;
        A00(c03d, str, c15j, str2, c15j2);
    }

    public static void A00(C03d c03d, Object obj, Object obj2, Object obj3, Object obj4) {
        AbstractC05470qv.checkNotNull(obj);
        AbstractC05470qv.checkNotNull(obj2);
        c03d.put(obj, obj2);
        AbstractC05470qv.checkNotNull(obj3);
        AbstractC05470qv.checkNotNull(obj4);
        c03d.put(obj3, obj4);
    }

    public C01730Hu(String str, C15J c15j, String str2, C15J c15j2, String str3, C15J c15j3) {
        C03d<String, C15J> c03d = new C03d<>(3);
        this.mActionMap = c03d;
        A00(c03d, str, c15j, str2, c15j2);
        AbstractC05470qv.checkNotNull(str3);
        AbstractC05470qv.checkNotNull(c15j3);
        c03d.put(str3, c15j3);
    }

    public C01730Hu(String str, C15J c15j) {
        C03d<String, C15J> c03d = new C03d<>(1);
        this.mActionMap = c03d;
        AbstractC05470qv.checkNotNull(str);
        AbstractC05470qv.checkNotNull(c15j);
        c03d.put(str, c15j);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public C01730Hu(Iterator<? extends Map.Entry<String, ? extends C15J>> it) {
        String str;
        AbstractC05470qv.checkNotNull(it);
        this.mActionMap = new C03d<>();
        while (true) {
            if (it.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(it);
                if (this.mActionMap.put(A0w.getKey(), A0w.getValue()) != null) {
                    str = String.format("action '%s' found more than once in action map", A0w.getKey());
                    break;
                }
            } else if (!this.mActionMap.isEmpty()) {
                return;
            } else {
                str = "Must include an entry for at least one action";
            }
        }
        throw AnonymousClass001.A0M(str);
    }

    public C01730Hu(String str, C15J c15j, String str2, C15J c15j2, String str3, C15J c15j3, String str4, C15J c15j4, String str5, C15J c15j5) {
        C03d<String, C15J> c03d = new C03d<>(5);
        this.mActionMap = c03d;
        A00(c03d, str, c15j, str2, c15j2);
        A00(c03d, str3, c15j3, str4, c15j4);
        AbstractC05470qv.checkNotNull(str5);
        AbstractC05470qv.checkNotNull(c15j5);
        c03d.put(str5, c15j5);
    }

    public C01730Hu(String str, C15J c15j, String str2, C15J c15j2, String str3, C15J c15j3, String str4, C15J c15j4) {
        C03d<String, C15J> c03d = new C03d<>(4);
        this.mActionMap = c03d;
        A00(c03d, str, c15j, str2, c15j2);
        A00(c03d, str3, c15j3, str4, c15j4);
    }
}
