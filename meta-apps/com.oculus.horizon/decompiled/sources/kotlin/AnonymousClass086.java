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
/* renamed from: X.086, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass086 extends AbstractC02480Qh {
    public final C03I<String, InterfaceC06570lz> mActionMap;

    @Nullable
    public Collection<String> mActionRemoved;

    @Nullable
    public IntentFilter mCachedIntentFilter;

    @Override // kotlin.AbstractC02480Qh
    @Nullable
    public final synchronized InterfaceC06570lz findReceiverForIntent(Context context, String str) {
        return this.mActionMap.get(str);
    }

    @Override // kotlin.AbstractC02480Qh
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

    /* JADX WARN: Removed duplicated region for block: B:7:0x000c  */
    @Override // kotlin.AbstractC02480Qh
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass086.isActionRemoved(java.lang.String):boolean");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public AnonymousClass086(Iterator<? extends Map.Entry<String, ? extends InterfaceC06570lz>> it) {
        String str;
        AbstractC02480Qh.checkNotNull(it);
        this.mActionMap = new C03I<>();
        while (true) {
            if (it.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(it);
                if (this.mActionMap.put(entryA0p.getKey(), entryA0p.getValue()) != null) {
                    Object[] objArrA08 = AnonymousClass001.A08();
                    objArrA08[0] = entryA0p.getKey();
                    str = String.format("action '%s' found more than once in action map", objArrA08);
                    break;
                }
            } else if (!this.mActionMap.isEmpty()) {
                return;
            } else {
                str = "Must include an entry for at least one action";
            }
        }
        throw AnonymousClass000.A0H(str);
    }

    public AnonymousClass086(InterfaceC06570lz interfaceC06570lz, String str) {
        C03I<String, InterfaceC06570lz> c03i = new C03I<>(1);
        this.mActionMap = c03i;
        AbstractC02480Qh.checkNotNull(str);
        AbstractC02480Qh.checkNotNull(interfaceC06570lz);
        c03i.put(str, interfaceC06570lz);
    }
}
