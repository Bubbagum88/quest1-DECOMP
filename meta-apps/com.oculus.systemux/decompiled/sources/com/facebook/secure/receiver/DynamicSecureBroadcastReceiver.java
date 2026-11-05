package com.facebook.secure.receiver;

import android.content.Context;
import android.content.IntentFilter;
import androidx.collection.SimpleArrayMap;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Deprecated
/* loaded from: classes.dex */
public class DynamicSecureBroadcastReceiver extends SecureBroadcastReceiver {
    private final SimpleArrayMap<String, ActionReceiver> mActionMap;

    @Nullable
    private Collection<String> mActionRemoved;

    @Nullable
    private IntentFilter mCachedIntentFilter;

    public DynamicSecureBroadcastReceiver(Iterator<? extends Map.Entry<String, ? extends ActionReceiver>> it) {
        checkNotNull(it);
        this.mActionMap = new SimpleArrayMap<>();
        while (it.hasNext()) {
            Map.Entry<String, ? extends ActionReceiver> next = it.next();
            if (this.mActionMap.put(next.getKey(), next.getValue()) != null) {
                throw new IllegalArgumentException(String.format("action '%s' found more than once in action map", next.getKey()));
            }
        }
        if (this.mActionMap.isEmpty()) {
            throw new IllegalArgumentException("Must include an entry for at least one action");
        }
    }

    public DynamicSecureBroadcastReceiver(String str, ActionReceiver actionReceiver) {
        this.mActionMap = new SimpleArrayMap<>(1);
        this.mActionMap.put((String) checkNotNull(str), (ActionReceiver) checkNotNull(actionReceiver));
    }

    public DynamicSecureBroadcastReceiver(String str, ActionReceiver actionReceiver, String str2, ActionReceiver actionReceiver2) {
        this.mActionMap = new SimpleArrayMap<>(2);
        this.mActionMap.put((String) checkNotNull(str), (ActionReceiver) checkNotNull(actionReceiver));
        this.mActionMap.put((String) checkNotNull(str2), (ActionReceiver) checkNotNull(actionReceiver2));
    }

    public DynamicSecureBroadcastReceiver(String str, ActionReceiver actionReceiver, String str2, ActionReceiver actionReceiver2, String str3, ActionReceiver actionReceiver3) {
        this.mActionMap = new SimpleArrayMap<>(3);
        this.mActionMap.put((String) checkNotNull(str), (ActionReceiver) checkNotNull(actionReceiver));
        this.mActionMap.put((String) checkNotNull(str2), (ActionReceiver) checkNotNull(actionReceiver2));
        this.mActionMap.put((String) checkNotNull(str3), (ActionReceiver) checkNotNull(actionReceiver3));
    }

    public DynamicSecureBroadcastReceiver(String str, ActionReceiver actionReceiver, String str2, ActionReceiver actionReceiver2, String str3, ActionReceiver actionReceiver3, String str4, ActionReceiver actionReceiver4) {
        this.mActionMap = new SimpleArrayMap<>(4);
        this.mActionMap.put((String) checkNotNull(str), (ActionReceiver) checkNotNull(actionReceiver));
        this.mActionMap.put((String) checkNotNull(str2), (ActionReceiver) checkNotNull(actionReceiver2));
        this.mActionMap.put((String) checkNotNull(str3), (ActionReceiver) checkNotNull(actionReceiver3));
        this.mActionMap.put((String) checkNotNull(str4), (ActionReceiver) checkNotNull(actionReceiver4));
    }

    public DynamicSecureBroadcastReceiver(String str, ActionReceiver actionReceiver, String str2, ActionReceiver actionReceiver2, String str3, ActionReceiver actionReceiver3, String str4, ActionReceiver actionReceiver4, String str5, ActionReceiver actionReceiver5) {
        this.mActionMap = new SimpleArrayMap<>(5);
        this.mActionMap.put((String) checkNotNull(str), (ActionReceiver) checkNotNull(actionReceiver));
        this.mActionMap.put((String) checkNotNull(str2), (ActionReceiver) checkNotNull(actionReceiver2));
        this.mActionMap.put((String) checkNotNull(str3), (ActionReceiver) checkNotNull(actionReceiver3));
        this.mActionMap.put((String) checkNotNull(str4), (ActionReceiver) checkNotNull(actionReceiver4));
        this.mActionMap.put((String) checkNotNull(str5), (ActionReceiver) checkNotNull(actionReceiver5));
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiver
    public final synchronized IntentFilter getIntentFilter() {
        if (this.mCachedIntentFilter == null) {
            this.mCachedIntentFilter = new IntentFilter();
            int size = this.mActionMap.size();
            for (int i = 0; i < size; i++) {
                this.mCachedIntentFilter.addAction(this.mActionMap.keyAt(i));
            }
        }
        return this.mCachedIntentFilter;
    }

    public final synchronized boolean removeActionAndCheckEmpty(String str) {
        this.mActionMap.remove(str);
        if (this.mActionRemoved == null) {
            this.mActionRemoved = new ArrayList();
        }
        if (!this.mActionRemoved.contains(str)) {
            this.mActionRemoved.add(str);
        }
        this.mCachedIntentFilter = null;
        return this.mActionMap.isEmpty();
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x000f  */
    @Override // com.facebook.secure.receiver.SecureBroadcastReceiver
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean isActionRemoved(java.lang.String r2) {
        /*
            r1 = this;
            monitor-enter(r1)
            java.util.Collection<java.lang.String> r0 = r1.mActionRemoved     // Catch: java.lang.Throwable -> L12
            if (r0 == 0) goto Lf
            java.util.Collection<java.lang.String> r0 = r1.mActionRemoved     // Catch: java.lang.Throwable -> L12
            boolean r2 = r0.contains(r2)     // Catch: java.lang.Throwable -> L12
            if (r2 == 0) goto Lf
            r2 = 1
            goto L10
        Lf:
            r2 = 0
        L10:
            monitor-exit(r1)
            return r2
        L12:
            r2 = move-exception
            monitor-exit(r1)
            throw r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.receiver.DynamicSecureBroadcastReceiver.isActionRemoved(java.lang.String):boolean");
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiver
    @Nullable
    protected final synchronized ActionReceiver findReceiverForIntent(Context context, String str) {
        return this.mActionMap.get(str);
    }
}
