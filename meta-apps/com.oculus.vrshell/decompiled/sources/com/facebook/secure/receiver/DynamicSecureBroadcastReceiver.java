package com.facebook.secure.receiver;

import androidx.collection.SimpleArrayMap;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collection;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Deprecated
/* loaded from: classes.dex */
public class DynamicSecureBroadcastReceiver extends SecureBroadcastReceiver {
    private final SimpleArrayMap<String, ActionReceiver> mActionMap = new SimpleArrayMap<>(1);
    private Collection<String> mActionRemoved;

    public DynamicSecureBroadcastReceiver(String str, ActionReceiver actionReceiver) {
        this.mActionMap.put((String) checkNotNull(str), (ActionReceiver) checkNotNull(actionReceiver));
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0010  */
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
            if (r0 == 0) goto L10
            java.util.Collection<java.lang.String> r0 = r1.mActionRemoved     // Catch: java.lang.Throwable -> L12
            boolean r2 = r0.contains(r2)     // Catch: java.lang.Throwable -> L12
            if (r2 == 0) goto L10
            r2 = 1
        Le:
            monitor-exit(r1)
            return r2
        L10:
            r2 = 0
            goto Le
        L12:
            r2 = move-exception
            monitor-exit(r1)
            goto L16
        L15:
            throw r2
        L16:
            goto L15
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.secure.receiver.DynamicSecureBroadcastReceiver.isActionRemoved(java.lang.String):boolean");
    }

    @Override // com.facebook.secure.receiver.SecureBroadcastReceiver
    protected final synchronized ActionReceiver findReceiverForIntent$44efa3e6(String str) {
        return this.mActionMap.get(str);
    }
}
